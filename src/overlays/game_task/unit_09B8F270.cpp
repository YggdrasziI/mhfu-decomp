/* unit_09B8F270: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8F270_game_task.
 */
#include "unk_monsters.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;
typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
struct C { void m(); };
typedef void (C::*PMF)();

struct V24 {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
};

extern "C" {

extern Unk09C121B0 *D_09C121B0_game_task;
extern char D_09C07200_game_task[];
extern s32 D_09C06DF8_game_task[];
extern F2 D_09C07208_game_task;
extern f32 D_09C07210_game_task;
extern s32 __ptmf_test(f32 *);
extern s32 func_09B67638_game_task(V24 *, s32);
extern void func_09B674C0_game_task(V24 *, UnkObj_A *, s32, char *);
extern void func_09B671B8_game_task(V24 *);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 abs_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vabs.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void set_pmf(char *o) {
    F3 sp14;

    sp14.a = D_09C07208_game_task.a;
    sp14.b = D_09C07208_game_task.b;
    sp14.c = D_09C07210_game_task;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        *(PMF *)(o + 0x78) = *(PMF *)&sp14;
    }
}

void func_09B8F270_game_task(V24 *arg0) {
    char *o = (char *)arg0;
    UnkObj_A *e;
    s32 a;
    s32 b;

    e = (UnkObj_A *)get_entry(D_09C121B0_game_task, *(u8 *)(o + 0x15));
    func_09B67638_game_task(arg0, 0x20);
    func_09B674C0_game_task(arg0, (UnkObj_A *)e, *(u8 *)(o + 0xD), D_09C07200_game_task);
    *(s32 *)(o + 0x34) = D_09C06DF8_game_task[*(u8 *)(o + 0x26)];
    *(s32 *)(o + 0x38) = 0;
    *(u16 *)(o + 0x18) = e->unk29A;
    switch (*(u8 *)(o + 0xD)) {
    default:
        vec_copy((Vec *)&e->unk200, (Vec *)(o + 0x40));
        break;
    case 0xB:
        vec_copy((Vec *)&e->unk200, (Vec *)(o + 0x40));
        *(f32 *)(o + 0x44) = e->unk2CC;
        break;
    }
    switch (*(u8 *)(o + 0x26)) {
    case 5:
        *(f32 *)(o + 0xD4) = e->unk220;
        break;
    default:
        *(f32 *)(o + 0xD4) = 1.0f;
        break;
    }
    if (*(u8 *)(o + 0x1C) != 0) {
        a = abs_vfpu(e->unk334 % 100);
        b = abs_vfpu((f32)(u32)e->unk32C);
        *(u8 *)(o + 0x1C) += (u8)(a - b - 1);
        if (*(s8 *)(o + 0x1C) < 0) {
            *(u8 *)(o + 0x1C) = 0;
        }
    }
    func_09B671B8_game_task(arg0);
    arg0->vfunc_24();
    set_pmf(o);
}

}
