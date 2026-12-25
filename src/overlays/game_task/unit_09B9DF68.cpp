/* unit_09B9DF68: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9DF68_game_task.
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned long long u64;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;
typedef struct IVec { s32 x, y, z, w; } __attribute__((aligned(16))) IVec;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern F2 D_09C0B6F8_game_task;
extern f32 D_09C0B700_game_task;
extern F2 D_09C0B708_game_task;
extern f32 D_09C0B710_game_task;
extern F2 D_09C0B718_game_task;
extern f32 D_09C0B720_game_task;
extern s32 __ptmf_test(f32 *);
extern s32 func_09A878E8_game_task(Unk09A652A0 *);
extern void func_09AB9D50_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9E00_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9EB0_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9F78_game_task(Vec *, IVec *);
extern void func_09B642D0_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16, u8);
extern void func_09B9DA48_game_task(char *, UnkObj_A *);
extern void func_09B9E338_game_task(Mtx *);
extern f32 func_09C3DA00(Unk09D1A060 *, Vec *);
extern void func_09C752D0(Vec *, s32, f32);

static inline void set_pmf1(char *o) {
    F3 f;

    f.a = D_09C0B6F8_game_task.a;
    f.b = D_09C0B6F8_game_task.b;
    f.c = D_09C0B700_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&f;
    }
}

static inline void set_pmf2(char *o) {
    F3 f;

    f.a = D_09C0B708_game_task.a;
    f.b = D_09C0B708_game_task.b;
    f.c = D_09C0B710_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&f;
    }
}

static inline void set_pmf3(char *o) {
    F3 f;

    f.a = D_09C0B718_game_task.a;
    f.b = D_09C0B718_game_task.b;
    f.c = D_09C0B720_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&f;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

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

void func_09B9DF68_game_task(char *o) {
    Vec v;
    Vec r;
    Mtx m;
    IVec rot;
    Vec ang;
    char *owner = *(char **)(o + 0x10);
    f32 ground;

    switch (*(u8 *)(o + 0x89)) {
    case 0:
        *(f32 *)(o + 0xA0) += 0.033333335f;
        if (--*(s16 *)(o + 0xC2) <= 0) {
            *(u8 *)(o + 0x89) += 1;
            *(f32 *)(o + 0xA0) = 1.0f;
        }
        if (func_09A878E8_game_task((Unk09A652A0 *)owner) != 1) {
            set_pmf1(o);
            return;
        }
        func_09B9DA48_game_task(o, (UnkObj_A *)owner);
        break;
    case 1:
        switch (func_09A878E8_game_task((Unk09A652A0 *)owner)) {
        case 0:
            *(u8 *)(o + 0x89) += 1;
            if (*(u8 *)(o + 0xD) == 2) {
                *(f32 *)(o + 0xA8) = 10.0f;
                *(f32 *)(o + 0xA4) = 20.0f;
            } else {
                *(f32 *)(o + 0xA8) = 15.0f;
                *(f32 *)(o + 0xA4) = 25.0f;
            }
            *(f32 *)(o + 0xB4) = -1.0f;
            *(s16 *)(o + 0xC2) = 0x78;
            break;
        default:
            set_pmf2(o);
            return;
        case 1:
            break;
        }
        func_09B9DA48_game_task(o, (UnkObj_A *)owner);
        break;
    case 2:
        rot.x = 0;
        rot.y = *(s32 *)(o + 0x94);
        rot.z = 0;
        func_09AB9F78_game_task(&ang, &rot);
        func_09B9E338_game_task(&m);
        func_09AB9EB0_game_task(&m, &m, ang.y);
        func_09AB9E00_game_task(&m, &m, ang.x);
        func_09AB9D50_game_task(&m, &m, ang.z);
        vec_set(&v, 0.0f, 0.0f, *(f32 *)(o + 0xA8), 0.0f);
        vec_xform(&m, &v, &r);
        *(f32 *)(o + 0x40) += r.x;
        *(f32 *)(o + 0x48) += r.z;
        *(f32 *)(o + 0x44) += *(f32 *)(o + 0xA4);
        *(f32 *)(o + 0xA4) += *(f32 *)(o + 0xB4);
        ground = func_09C3DA00(D_09D1A060, (Vec *)(o + 0x40));
        if (--*(s16 *)(o + 0xC2) <= 0 || *(f32 *)(o + 0x44) < ground) {
            if (*(u16 *)(o + 0x18) == cur_id(D_089CC438)) {
                func_09C752D0((Vec *)(o + 0x40), 0, 1.0f);
                func_09B642D0_game_task(D_09C18FD0_game_task, *(char **)(o + 0x10), (Vec *)(o + 0x40), 0x37,
                                        *(u16 *)(o + 0x18), *(u8 *)(o + 0xE0));
            }
            set_pmf3(o);
        }
        break;
    }
}

}
