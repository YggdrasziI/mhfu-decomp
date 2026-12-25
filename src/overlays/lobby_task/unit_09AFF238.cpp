/* unit_09AFF238: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFF238_lobby_task.
 */
#include "unk_stage.h"
#include "unk_main.h"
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

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk09A4F060 *D_09A4F060;
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_088C60FC(Unk09A4F060 *, s32, char *, s32, char *, char *);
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

template <class T> static inline void set_pm(T *o) {
    PMF pm = &C::v4;
    if (pm) {
        *(PMF *)(o + 0x1C) = pm;
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern "C" {
void func_09AFF238_lobby_task(char *o) {
    *(s16 *)(o + 0x5E) = 0;
    *(s16 *)(o + 0x5C) = -1;
    *(u8 *)(o + 0x5B) = 0xFF;
    switch (*(u8 *)(o + 0x54)) {
    case 0:
        *(f32 *)(o + 0x64) = (f32)(u32)*(u8 *)(o + 0x56) / 100.0f;
        break;
    case 1:
        *(s16 *)(o + 0x5C) = 0x12;
        *(f32 *)(o + 0x64) = 0.0f;
        *(f32 *)(o + 0x80) -= 1.5707964f;
        *(u8 *)(o + 0x55) = 0;
        *(u8 *)(o + 0x57) = 0;
        break;
    case 2: {
        *(s16 *)(o + 0x5C) = 0x13;
        *(u8 *)(o + 0x55) = 0;
        *(u8 *)(o + 0x58) = 0;
        *(u8 *)(o + 0x5A) = 0;
        *(s16 *)(o + 0x60) = 0;
        f32 tbl[4] = { 1.0f, 0.5f, 0.3f, 0.1f };
        vec_set((Vec *)(o + 0x90), tbl[*(u8 *)(o + 0x56)], 1.0f, tbl[*(u8 *)(o + 0x56)], 0.0f);
        *(f32 *)(o + 0x64) = 250.0f;
        *(u8 *)(o + 0x57) = 150;
        vec_set((Vec *)(o + 0x70), 1.0f, 1.0f, 1.0f, 0.0f);
        vec_set((Vec *)(o + 0x80), 0.0f, 0.0f, 0.0f, 0.0f);
        func_088C60FC(D_09A4F060, 3, o, *(u8 *)(o + 0x56), 0, 0);
        break;
    }
    case 3:
        *(u8 *)(o + 0x57) = 1;
        break;
    case 4:
        *(u8 *)(o + 0x55) = 0;
        *(f32 *)(o + 0x64) = ANG(func_088900C4(D_08A631A0, 1));
        vec_set((Vec *)(o + 0x70), 9000.0f, -50.0f, 11000.0f, 0.0f);
        vec_set((Vec *)(o + 0x80), 0.0f, 0.0f, 0.0f, 0.0f);
        break;
    }
    ((C *)o)->v4();
    set_pm(o);
}
}
