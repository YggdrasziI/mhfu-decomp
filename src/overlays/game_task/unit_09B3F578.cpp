/* unit_09B3F578: 0x09B3F578-0x09B3F668, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B3F578_game_task.
 */
#include "unk_game.h"

/* func_09B3F578_game_task: sets the byte at +0x4B4 and the halfword at
 * +0x35E to 5, then steps the byte state at +0x1D5 (states 0 to 2); state 2
 * waits for flag 0x156 of D_089CC438 and calls the virtual method at vtable
 * +0x88 with (0, 0x2A, 0). C++ for the virtual call. */

#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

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
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x35E - 0x1D6];
    u16 h35E; /* 0x35E */
    char pad360[0x414 - 0x360];
    s32 timer; /* 0x414 */
    char pad418[0x4B4 - 0x418];
    u8 b4B4; /* 0x4B4 */
    char pad4B5[0x523 - 0x4B5];
    u8 b523; /* 0x523 */
    char pad524[0x638 - 0x524];
    s32 w638; /* 0x638 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;

u8 func_0884FB38(Unk089CC438 *, s32);

void func_09B3F578_game_task(Obj *o) {
    o->b4B4 = 5;
    o->h35E = 5;
    switch (o->state) {
    case 0:
        o->w638 &= ~0x8000;
        o->state++;
        o->timer = 0x31E;
        break;
    case 1:
        o->timer--;
        if (o->timer < 0) {
            o->w638 |= 0x8000;
            o->state++;
        }
        break;
    case 2:
        if (func_0884FB38(D_089CC438, 0x156) == 1) {
            o->w638 |= 0x8000;
            o->b523 = 1;
            o->vfunc_88(0, 0x2A, 0);
        }
        break;
    }
}

}
