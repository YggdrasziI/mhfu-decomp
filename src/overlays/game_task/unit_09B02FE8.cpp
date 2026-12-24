/* unit_09B02FE8: 0x09B02FE8-0x09B03100, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B02FE8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09B02FE8_game_task: sets the halfword at +0x2BA to 5, calls
 * func_09B04AD0_game_task(0.6f) when the low two bits of the halfword at
 * +0x1C of D_089CC438 are clear, then steps the byte state at +0x1D5: state 0
 * advances, calls func_09AC5228_game_task(obj, 0x40, 0, 0) unless the
 * halfword at +0x324 is 0x428, and sets the byte at +0x523; state 1 reads the
 * object at +0x5C8 and, when its byte at +0x1E8 is one of 1, 0x2A, 0x25, 0xB,
 * 0x29, 0x31 and its byte at +0x298 is not 6, calls the virtual method at
 * vtable +0x88 with (6, 3, 0). C++ for the virtual call. */

#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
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
};

extern "C" {
extern Unk089CC438 *D_089CC438;
void func_09B04AD0_game_task(f32 a);
void func_09AC5228_game_task(Obj *o, s32 idx, s32 a2, s32 a3);

void func_09B02FE8_game_task(Obj *obj) {
    UnkObj_A *b = (UnkObj_A *)obj;
    char *p;
    u8 k;

    *(u16 *)((char *)b + 0x2BA) = 5;
    if ((D_089CC438->unk1C & 3) == 0) {
        func_09B04AD0_game_task(0.6f);
    }
    switch (b->unk1D5) {
    case 0:
        b->unk1D5 = b->unk1D5 + 1;
        if (b->unk324 != 0x428) {
            func_09AC5228_game_task(obj, 0x40, 0, 0);
        }
        b->unk523 = 1;
        break;
    case 1:
        p = *(char * *)((char *)b + 0x5C8);
        if (p != 0) {
            k = *(u8 *)(p + 0x1E8);
            if (k == 1 || k == 0x2A || k == 0x25 || k == 0xB || k == 0x29 || k == 0x31) {
                if (*(u8 *)(p + 0x298) != 6) {
                    obj->vfunc_88(6, 3, 0);
                }
            }
        }
        break;
    }
}
}
