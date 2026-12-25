/* unit_09AA9FE0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA9FE0_lobby_task.
 */
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;

    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

typedef struct Obj {
    char pad0[0x10];
    Mtx mtx; /* 0x10 */
    char pad50[0x30];
    char c80[0x174];
    u16 h1F4;
    char pad1F6[0xA];
    Vec pos; /* 0x200 */
    char pad210[0x474];
    u16 h684;
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F060 *D_09A4F060;
extern Unk09D19760 *D_09D19760;
extern f32 D_09B07BA0_lobby_task;
extern f32 D_09B07BA4_lobby_task;
extern f32 D_09B07BA8_lobby_task;
extern struct { f32 x, y; } D_09B07BB0_lobby_task;
extern f32 D_09B07BB8_lobby_task;
extern char D_09B07BC0_lobby_task[];
extern char D_09B07BE8_lobby_task[];
extern char D_09B07C20_lobby_task[];
extern char D_09B07C40_lobby_task[];
extern char D_09B07C50_lobby_task[];

extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088C6234(Unk09A4F060 *, s32, s32, f32, f32 *);
extern void func_088D1E40(Unk09A652A0 *);
extern void func_09C59258(Vec *, u8, u16);
extern void func_09C60CA0(f32, char *, s32, s32, s32, char *);
extern void func_09C6F068(f32, char *, s32, s32, s32, char *);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);

#define ANG(v) (6.2831855f * (360.0f * (v) / 65536.0f / 360.0f))

static inline f32 spread(f32 r) {
    return (f32)(func_088900C4(D_08A631A0, 1) % (s32)(8.0f * r)) - 4.0f * r;
}

void func_09AA9FE0_lobby_task(Obj *o) {
    Vec pos;
    Vec tmp;
    Vec ang;
    Vec rot;
    Vec scl;
    s32 i;
    s32 n;
    f32 s;

    switch (o->h684) {
    case 0x587:
        if (func_08864348(50.0f, (UnkObj_A_80 *)o->c80, 0) && func_08865BAC((UnkObj_A *)o) == 1) {
            vec_set(&pos, 0.0f, 0.0f, 120.0f, 0.0f);
            vec_xform(&o->mtx, &pos, &tmp);
            vec_add(&tmp, &o->pos, &pos);
            func_09C59258(&pos, 7, o->h1F4);
        }
        break;
    case 0x58A:
        if (func_08864348(36.0f, (UnkObj_A_80 *)o->c80, 0)) {
            func_09C6F068(0.3f, (char *)o, 0x12, 0x18, 0, 0);
        }
        break;
    case 0xFA:
        if (func_08864348(98.0f, (UnkObj_A_80 *)o->c80, 0) == 1 || func_08864348(198.0f, (UnkObj_A_80 *)o->c80, 0) == 1) {
            func_09C59258((Vec *)&D_09B07BA0_lobby_task, 7, o->h1F4);
            n = func_088900C4(D_08A631A0, 1) % 3 + 7;
            for (i = 0; i < n; i++) {
                func_088C6234(D_09A4F060, 4, 0, 0.6f, &D_09B07BA0_lobby_task);
            }
            n = func_088900C4(D_08A631A0, 1) % 2 + 5;
            for (i = 0; i < n; i++) {
                func_088900C4(D_08A631A0, 1);
                vec_set(&pos, D_09B07BA0_lobby_task + ((f32)(func_088900C4(D_08A631A0, 1) % (s32)(8.0f * D_09B07BB0_lobby_task.x)) - 4.0f * D_09B07BB0_lobby_task.x),
                        D_09B07BA4_lobby_task + ((f32)(func_088900C4(D_08A631A0, 1) % (s32)(8.0f * D_09B07BB0_lobby_task.y)) - 4.0f * D_09B07BB0_lobby_task.y),
                        D_09B07BA8_lobby_task + D_09B07BB8_lobby_task, 0.0f);
                vec_set(&ang, 0.0f, 0.0f, ANG((f32)func_088900C4(D_08A631A0, 1)), 0.0f);
                vec_set(&rot, 0.0f, 0.0f, ANG(0.1f * (f32)(func_088900C4(D_08A631A0, 1) % 24)), 0.0f);
                s = 1.0f + 0.01f * (f32)(func_088900C4(D_08A631A0, 1) % 50);
                vec_set(&scl, s, s, s, 0.0f);
                func_09CADE18(0x104D, &D_09D19760->unk19040[0], &D_09D19760->unk19460[0],
                              (s16)((func_088900C4(D_08A631A0, 1) & 1) ? 0x48 : 0x5E), 0xD, &pos, &ang, &scl,
                              D_09B07BC0_lobby_task, &rot, D_09B07BE8_lobby_task, D_09B07C20_lobby_task);
            }
        }
        if (func_08864348(446.0f, (UnkObj_A_80 *)o->c80, 0) == 1) {
            func_09C6F068(0.5f, (char *)o, 0x12, 0x15, 0, D_09B07C40_lobby_task);
        }
        if ((u8)func_08864408(360.0f, (UnkObj_A_80 *)o->c80, 0) == 1 && (D_089CC438->unk1C & 0x17) == 0) {
            func_09C60CA0(0.8f, (char *)o, 2, 0xF, 0x12, D_09B07C50_lobby_task);
        }
        break;
    }
    func_088D1E40((Unk09A652A0 *)o);
}
