/* unit_09B03290: 0x09B03290-0x09B03458, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B03290_game_task.
 */
#include "unk_game.h"

/* func_09B03290_game_task: sets the byte at +0x4B4 and the halfword at
 * +0x35E to 5, then steps the byte state at +0x1D5 (states 0 to 4; state 4
 * waits for flag 0x15C of D_089CC438 and calls the virtual method at
 * vtable +0x88 with (5, 0, 3)). C++ for the virtual call and the bool
 * flag test. */

#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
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
    u16 flagBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    f32 f200; /* 0x200 */
    f32 f204; /* 0x204 */
    f32 f208; /* 0x208 */
    char pad20C[0x280 - 0x20C];
    u8 b280; /* 0x280 */
    char pad281[0x2E4 - 0x281];
    u16 h2E4; /* 0x2E4 */
    char pad2E6[0x35E - 0x2E6];
    u16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x4B0 - 0x418];
    f32 f4B0; /* 0x4B0 */
    u8 b4B4; /* 0x4B4 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;

void func_09AD8638_game_task(Obj *o);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);
u8 func_0884FB38(Unk089CC438 *, s32);

void func_09B03290_game_task(Obj *o) {
    o->b4B4 = 5;
    o->h35E = 5;
    switch (o->state) {
    case 0:
        o->state++;
        func_09AD8638_game_task(o);
        o->w410 &= ~2;
        o->b280 = 0;
        func_09AC5228_game_task(o, 1, 0, 0);
        *(s32 *)&o->f200 = 0x4628C000;
        *(s32 *)&o->f204 = 0x43960000;
        *(s32 *)&o->f208 = 0x4626B800;
        o->w1F4 = 0x8E39;
        o->timer = 0x8C;
        break;
    case 1:
        if (--o->timer <= 0) {
            o->state++;
            func_09AC5228_game_task(o, 0x43, 0, 0);
        }
        break;
    case 2:
        if ((bool)(o->flagBC & 1) != 0) {
            break;
        }
        o->state++;
        func_09AC5228_game_task(o, 0x41, 0, 0x32);
        o->f4B0 = 0.0f;
        o->timer = 0x1F2;
        break;
    case 3:
        if (--o->timer <= 0) {
            o->state++;
            *(s32 *)&o->f200 = 0x46107800;
            *(s32 *)&o->f204 = 0x43888000;
            *(s32 *)&o->f208 = 0x46379C00;
        }
        break;
    case 4:
        if (func_0884FB38(D_089CC438, 0x15C) == 1) {
            o->state++;
            o->h2E4 = 0;
            o->vfunc_88(5, 0, 3);
        }
        break;
    }
}

}
