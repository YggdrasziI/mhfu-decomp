/* unit_09B7E638: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B7E638_game_task.
 */
#include "unk_ground.h"
#include "unk_main.h"
#include "unk_game.h"

/* End of life of the object by kind (+0xD): sets the next handler at +0x78,
 * with the hit effect or an explosion, or calls the virtual method +0x24. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D1A060 *D_09D1A060;
extern F2 D_09C01898_game_task;
extern f32 D_09C018A0_game_task;
extern F2 D_09C018A8_game_task;
extern f32 D_09C018B0_game_task;
extern F2 D_09C018B8_game_task;
extern f32 D_09C018C0_game_task;
extern s32 __ptmf_test(f32 *);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);
extern void func_09C7F4F0(Vec *, s32, s32, u16, f32, s32);
extern void func_09C7F568(Vec *, u8, u8, f32, u8);
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern void func_09B7F490_game_task(char *, s32, Vec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline u16 is_own(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

#define SET_PMF(D, E)                                  \
    {                                                  \
        F3 pm;                                         \
        pm.a = D.a;                                    \
        pm.b = D.b;                                    \
        pm.c = E;                                      \
        if (__ptmf_test((f32 *)&pm) != 0) {            \
            *(PMF *)(self + 0x78) = *(PMF *)&pm;       \
        }                                              \
    }
#define OWNER_B1E8 (*(u8 *)(*(char **)(self + 0x10) + 0x1E8))
#define RND() func_088900C4(D_08A631A0, 1)

void func_09B7E638_game_task(char *self) {
    Vec pos;
    Vec v;
    Vec at;
    f32 f;
    f32 scale;

    switch (*(u8 *)(self + 0xD)) {
    case 0:
    case 5:
    case 7:
    case 11:
    case 12:
    case 19:
        pos.x = *(f32 *)(self + 0x40);
        pos.y = *(f32 *)(self + 0x44);
        pos.z = *(f32 *)(self + 0x48);
        *(u8 *)(self + 0x1D) = 0;
        SET_PMF(D_09C01898_game_task, D_09C018A0_game_task)
        func_09B7F490_game_task(self, 1, &pos);
        break;
    case 2: case 3: case 9: case 13: case 14: case 16: case 17: case 20:
    case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29:
    case 31: case 33: case 35: case 39: case 40:
        *(u8 *)(self + 0x1D) = 0;
        SET_PMF(D_09C018A8_game_task, D_09C018B0_game_task)
        break;
    case 36:
    case 37:
    case 38:
        f = 1.0f;
        switch (*(u8 *)(self + 0xD)) {
        case 36:
            f *= 1.3f;
            break;
        case 38:
            f *= 1.2f;
            break;
        }
        if ((s32)(*(u16 *)(self + 0x18) == is_own((char *)D_089CC438)) == 1) {
            f32 y = func_09C3FB70(D_09D1A060, (Vec *)(self + 0x40), 0);
            v.x = *(f32 *)(self + 0x40);
            v.y = y;
            v.z = *(f32 *)(self + 0x48);
            func_09C7F4F0(&v, 0x18, OWNER_B1E8, *(u16 *)(self + 0x94), f, 0);
            func_09C7F568(&v, 0x19, OWNER_B1E8, f, 0);
            func_09C7F568(&v, 0x19, OWNER_B1E8, f, 3);
            func_09C7F568(&v, 0x19, OWNER_B1E8, f, 6);
            func_09C7F568(&v, 0x19, OWNER_B1E8, f, 9);
            func_09C7F4F0(&v, 0x1B, OWNER_B1E8, *(u16 *)(self + 0x94), f, 0);
            vec_copy(&v, &at);
            at.x += (f32)(RND() % 200) - 100.0f;
            at.z += (f32)(RND() % 200) - 100.0f;
            scale = 0.8f + 0.4f * ((f32)(RND() % 100) / 100.0f);
            func_09C670A8(&at, 9, 1, scale * (10.0f * f), 0);
        }
        *(u8 *)(self + 0x1D) = 0;
        SET_PMF(D_09C018B8_game_task, D_09C018C0_game_task)
        break;
    case 41:
    default:
        ((Obj *)self)->vfunc_24();
        break;
    }
}

}
