/* unit_088303E8: 0x088303E8-0x08830550 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_equip.h"

/* func_088303E8 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern u16 func_08830550(Unk089CBBEC *arg0, Unk089CC438_4C0 *arg1, s32 arg2, Unk089CC438_4C0 *arg3);

u8 func_088303E8(Unk089CBBEC *arg0, Unk089CC438_4C0 *arg1, s32 arg2, Unk089CC438_4C0 *arg3) {
    s32 r;
    u16 hi;
    u16 lo;
    u16 t;

    if (arg1 != 0 && arg1->unk2 == 0) {
        arg1 = 0;
    }
    if (arg3 != 0 && arg3->unk2 == 0) {
        arg3 = 0;
    }
    r = func_08830550(arg0, arg1, arg2, arg3);
    if (arg1 != 0 && (arg2 & 0x100)) {
        return (u8)r;
    }
    hi = (u16)r & 0x8000;
    lo = r & 7;
    if (arg3 != 0) {
        r = func_08830550(arg0, arg3, arg2, arg1);
        if (arg2 & 0x100) {
            return (u8)r;
        }
        hi |= (u16)r & 0x8000;
        t = (u16)r & 7;
        if (lo < t) {
            lo = t;
        }
        if (hi != 0) {
            lo++;
        }
        return (u8)lo;
    }
    if ((arg2 & 0x10) || (hi != 0 && (arg2 & 0x20))) {
        lo++;
    }
    return (u8)lo;
}
