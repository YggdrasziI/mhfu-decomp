/* unit_09BB3938: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB3938_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define B(p, k) (*(u8 *)((char *)(p) + (k)))

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Obj {
    char pad0[0x10];
    Vec mtx[4];
    char pad50[0x30];
    char anim[4];
    char pad84[0x38];
    u16 hBC;
    char padBE[0x117];
    u8 b1D5;
    u8 b1D6;
    char pad1D7[0xF];
    u16 h1E6;
    char pad1E8[0xC];
    s32 w1F4;
    char pad1F8[0x8];
    f32 f200;
    char pad204[0x4];
    f32 f208;
    char pad20C[0x114];
    s16 h320;
    char pad322[0xF2];
    s32 w414;
    char pad418[0x50];
    s16 h468;
    char pad46A[0x208];
    s16 h672;
    char pad674[0xA];
    s8 b67E;
} Obj;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A6F4C0_game_task(Obj *, s32, s16, s16);
extern void func_088D5C74(Obj *, s32, s32, s32);
extern void func_09A8B328_game_task(Obj *, u16, u16);
extern u8 func_08864408(f32, char *, s32);
extern u8 func_08864348(f32, char *, s32);
extern void func_09CA8190(Obj *);
extern void func_09A8B2F0_game_task(Obj *);
extern s32 func_09A8B690_game_task(Obj *, u32);
extern void func_088D5EF0(Obj *, s32);
extern void func_09A677F8_game_task(Obj *, s32, s32, s32);
extern void func_09C85BB0(Obj *, s16);
extern void func_09CA7F28(Obj *, s32);
extern void func_09B65EA0_game_task(Unk09C18FD0 *, Obj *, s32);
extern void func_09A67E68_game_task(Obj *, s16, s32);
extern void func_08812F90(Unk089CBBE4 *, s32, Obj *);
extern u8 func_088D6A1C(Obj *, u8);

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

static inline void vec_xform(Vec *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void func_09BB3938_game_task(Obj *p) {
    Vec v;
    s32 ang;

    switch (p->b1D5) {
    case 0:
        p->b1D5++;
        p->b1D6 = 0;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        func_088D5C74(p, 0x57F, 4, 0);
        p->w414 = 0;
        p->h468 = 2;
        break;
    case 1:
        p->h468 = 2;
        if (!(p->hBC & 1)) {
            p->b1D5++;
            func_09A8B328_game_task(p, 0x58B, 0x58C);
            func_088D5C74(p, 0x58A, 0, 0);
        } else if (func_08864408(42.0f, p->anim, 0) != 0) {
            if (p->b1D6 == 0) {
                p->b1D6++;
                func_09CA8190(p);
            }
        }
        break;
    case 2:
        p->h468 = 2;
        p->w414++;
        if (p->w414 >= 0x32) {
            p->b1D5++;
            ang = p->w1F4 + (u16)(s32)(0.5f + 65536.0f * (-0.45f * (f32)p->b67E) / 360.0f);
            p->w1F4 = ang;
            p->h320 = ang;
            func_09A8B2F0_game_task(p);
            func_088D5C74(p, 0x580, 0, 0);
            p->h468 = 10;
        } else {
            if ((s32)(p->h1E6 == D_089CC438->unk28) == 1) {
                if ((u8)func_09A8B690_game_task(p, 0x800000) == 1) {
                    func_088D5EF0(p, -5);
                } else if ((u8)func_09A8B690_game_task(p, 0x200000) == 1) {
                    func_088D5EF0(p, 5);
                }
            }
            func_09A8B328_game_task(p, 0x58B, 0x58C);
        }
        break;
    case 3:
    default:
        if (!(p->hBC & 1)) {
            func_09A677F8_game_task(p, 0, 6, 0);
        } else {
            if (func_08864348(2.0f, p->anim, 0) != 0) {
                func_09C85BB0(p, 3);
                func_09CA7F28(p, 3);
                func_09B65EA0_game_task(D_09C18FD0_game_task, p, 4);
                func_09A67E68_game_task(p, -0x14, 0);
                func_08812F90(D_089CBBE4, 2, p);
                if (func_088D6A1C(p, 0xB9) == 1) {
                    p->h672 = 0xA8C;
                } else {
                    p->h672 = 0xE10;
                }
            }
            if (func_08864408(120.0f, p->anim, 0) == 0) {
                vec_set(&v, 0.0f, 0.0f, -5.0f, 0.0f);
                vec_xform(p->mtx, &v, &v);
                p->f200 += v.x;
                p->f208 += v.z;
            }
        }
        break;
    }
}
