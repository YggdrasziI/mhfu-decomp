/* unit_09D32078: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D32078_em75.
 */
#include "unk_game.h"

/* State machine on the byte at +0x1D5 (cases 0-6, jump table), skipped when
 * func_09AD7EA8 resets the position. C++ for the virtual call at vtable +0x88. */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0xBC - 0x4];
    u16 hBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    u8 count; /* 0x1D6 */
    char pad1D7[0x1F4 - 0x1D7];
    s32 yaw; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    f32 x; /* 0x200 */
    f32 y; /* 0x204 */
    f32 z; /* 0x208 */
    char pad20C[0x280 - 0x20C];
    u8 b280; /* 0x280 */
    char pad281[0x35E - 0x281];
    u16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x4B4 - 0x418];
    u8 b4B4; /* 0x4B4 */
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u8 func_09AD7EA8(Obj *);
extern void func_09AC8EE0(Obj *, s32, s32, s32);
extern void func_09AC5228(Obj *, s32, s32, s32);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_09D23210_em75(Obj *);
extern void func_09D26158_em75(Obj *, s16, s32);
}

extern "C" void func_09D32078_em75(Obj *p) {
    u8 st;

    p->b4B4 = 5;
    p->h35E = 5;
    if (func_09AD7EA8(p) == 1) {
        p->x = 9264.21f;
        p->y = 3.0f;
        p->z = 9992.87f;
        p->yaw = 0xFA5;
        p->b280 = 0;
        func_09AC8EE0(p, 0x33, 0, 0);
        p->vfunc_88(6, 0x99, 4);
        return;
    }
    st = p->state;
    switch (st) {
    case 0:
        p->state = st + 1;
        p->flags410 &= ~2;
        p->b280 = 0;
        p->flags410 &= ~1;
        p->x = 13150.0f;
        p->y = 0.0f;
        p->z = 10200.0f;
        p->yaw = 0x8E39;
        func_09AC8EE0(p, 0x5C, 0, 0);
        p->timer = 0xB4;
        break;
    case 1:
        if (--p->timer <= 0) {
            p->state++;
            func_09AC5228(p, 0x54, 0, 0);
            p->x = 13500.0f;
            p->y = 0.0f;
            p->z = 11000.0f;
            p->yaw = 0x8E39;
            func_09D23210_em75(p);
        }
        break;
    case 2:
        if ((s32)((p->hBC & 1) != 0) == 0) {
            p->state = st + 1;
            p->count = 5;
            func_09AC8EE0(p, 0x57, 0, 0);
            p->timer = 0xC6;
        }
        break;
    case 3:
        switch (p->count) {
        case 1:
            p->yaw += 36.0f;
            break;
        case 2:
            p->yaw += 103.5f;
            break;
        case 3:
            p->yaw += 175.5f;
            break;
        case 4:
            p->yaw += 216.0f;
            break;
        case 5:
            p->yaw += 196.5f;
            break;
        }
        if ((s32)((p->hBC & 1) != 0) == 0) {
            if (p->count > 0) {
                p->count--;
            }
        }
        if (--p->timer <= 0) {
            p->state++;
            func_09AC8EE0(p, 0x5A, 0, 0);
            p->timer = 0x5A;
            p->x = 8400.0f;
            p->y = 0.0f;
            p->z = 7700.0f;
            p->yaw = 0xFA5;
        }
        break;
    case 4:
        if ((s32)((p->hBC & 1) != 0) == 0) {
            p->state = st + 1;
            func_09AC5228(p, 0x63, 6, 0);
        }
        break;
    case 5:
        if ((s32)((p->hBC & 1) != 0) == 0) {
            p->state = st + 1;
            func_09AC5228(p, 0x33, 0, 0);
        }
        break;
    case 6:
        if (func_0884FB38(D_089CC438, 0x163) == 1) {
            p->state++;
            p->b4B4 = 0;
            p->h35E = 0;
            p->flags410 |= 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
