/* unit_09B02FE8: 0x09B02FE8-0x09B03100, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B02FE8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09B02FE8_game_task: sets the halfword at +0x2BA to 5, calls
 * func_09B04AD0_game_task(obj, 0.6f) when the low two bits of the halfword at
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

extern "C" {
extern Unk089CC438 *D_089CC438;
void func_09B04AD0_game_task(Unk09AC46B0 *, f32);
void func_09AC5228_game_task(Unk09AC46B0 *o, s32 idx, s32 a2, s32 a3);

void func_09B02FE8_game_task(Unk09AC46B0 *obj) {
    Unk09AC46B0 *b = (Unk09AC46B0 *)obj;
    char *p;
    u8 k;

    b->unk2BA = 5;
    if ((D_089CC438->unk1C & 3) == 0) {
        func_09B04AD0_game_task(obj, 0.6f);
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
