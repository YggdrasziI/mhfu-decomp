/* unit_09D1E218: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E218_em83.
 */
/* func_09D1E218_em83 (em83.ovl, ULES01213)
 *
 * Action request filter (meaning is a hypothesis): sets the float at +0x4B0
 * to 1.0, then dispatches on the action id. Ids 3 and 4 call func_09AD9508
 * first; with ids 8 to 10 they may start the virtual method at vtable +0x88
 * when the byte at +0x6DB is set and func_09D28EA0_em83 returns 0. Ids 1, 2,
 * 11 and 12 set the byte at +0x7A3. Every id up to 12 not handled this way
 * ends in func_09AC8690(o, 3, id, arg); larger ids do nothing.
 * C++ for the virtual call.
 */

#include "unk_objects.h"

#pragma exceptions off

typedef int s32;
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;

struct Sub {
    char pad00[0x13];
    u8 flag13; /* 0x13 */
};

extern "C" {
void func_09AD9508(Unk09AC46B0 *o);
void func_09AC8690(Unk09AC46B0 *o, s32 a1, s32 a2, u8 a3);
s32 func_09D28EA0_em83(Unk09AC46B0 *o, u8 flag);

void func_09D1E218_em83(Unk09AC46B0 *o, s32 id, u8 arg) {
    Sub *sub = (Sub *)o->unk790;

    o->unk4B0 = 1.0f;
    switch ((u16)id) {
    case 3:
    case 4:
        func_09AD9508(o);
    case 8:
    case 9:
    case 10:
        if (o->unk6DB && (u8)func_09D28EA0_em83(o, 0) == 0) {
            o->vfunc_88(0, 1, 1);
            return;
        }
        break;
    case 1:
    case 2:
    case 11:
    case 12:
        sub->flag13 = 1;
        func_09AD9508(o);
        break;
    default:
        return;
    case 0:
    case 5:
    case 6:
    case 7:
        break;
    }
    func_09AC8690(o, 3, id, arg);
}
}
