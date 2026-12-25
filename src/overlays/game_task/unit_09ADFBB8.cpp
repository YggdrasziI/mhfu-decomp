/* unit_09ADFBB8: 0x09ADFBB8-0x09AE0618, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADFBB8_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09ADFBB8_game_task: refreshes the state copy at +0x790+6 from +0x324
 * and dispatches func_09ACB520_game_task calls per state. Offsets are raw. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09ACB520_game_task(Unk09AC46B0 *p, s32 n, s32 a, s32 b);
extern void func_09ADF8A0_game_task(Unk09AC46B0 *);
}

void Unk089BC074::func_09ADFBB8_game_task() {
    Unk089BC074_790 *s = &this->unk790;

    if ((u8)func_08865BAC(this) == 1) {
        this->unk40C = func_0888080C(D_08A62D8C, this->unk29A, 1);
    }
    if (this->unk324 != s->unk6) {
        s->unk6 = this->unk324;
    }
    switch (s->unk6) {
    case 0x3E9:
        break;
    case 0x3EA:
        func_09ACB520_game_task(this, 0x5C, 0xD, 0x17);
        func_09ACB520_game_task(this, 0x7A, 0xD, 0x17);
        func_09ACB520_game_task(this, 0x92, 0xD, 0x17);
        func_09ACB520_game_task(this, 0xB6, 0xD, 0x17);
        func_09ACB520_game_task(this, 0xD2, 0xD, 0x17);
        func_09ACB520_game_task(this, 0xF0, 0xD, 0x17);
        func_09ACB520_game_task(this, 0x10E, 0xD, 0x17);
        break;
    case 0x3EB:
        func_09ACB520_game_task(this, 0xE, 0xB, 0x17);
        break;
    case 0x3EC:
        func_09ACB520_game_task(this, 0x6, 0x4, 0x17);
        func_09ACB520_game_task(this, 0x1A, 0x13, 0);
        func_09ACB520_game_task(this, 0x20, 0x13, 0);
        func_09ACB520_game_task(this, 0x32, 0, 0);
        break;
    case 0x3ED:
        func_09ACB520_game_task(this, 0x4, func_0888553C(D_08A62D8C, 0x10, 4, 0x11, 4), 0x17);
        func_09ACB520_game_task(this, 0x54, func_0888553C(D_08A62D8C, 0x11, 4, 0x12, 4), 0x17);
        func_09ACB520_game_task(this, 0xC8, func_0888553C(D_08A62D8C, 0x10, 4, 0x12, 4), 0x17);
        break;
    case 0x3EE:
        func_09ACB520_game_task(this, 0x16, 0xE, 0x17);
        func_09ACB520_game_task(this, 0x3A, 0xE, 0x17);
        break;
    case 0x3F1:
        func_09ACB520_game_task(this, 0xA, 0, 0);
        func_09ACB520_game_task(this, 0x1C, 0, 0);
        func_09ACB520_game_task(this, 0x3A, 0, 0);
        func_09ACB520_game_task(this, 0x40, 0, 0);
        break;
    case 0x3F2:
        func_09ACB520_game_task(this, 0x6, 0x13, 0);
        func_09ACB520_game_task(this, 0xE, 0x13, 0);
        func_09ACB520_game_task(this, 0x12, 0x13, 0);
        func_09ACB520_game_task(this, 0x1A, 0x13, 0);
        break;
    case 0x3F3:
        func_09ACB520_game_task(this, 0x10, 0x13, 0);
        func_09ACB520_game_task(this, 0x1A, 0x13, 0);
        func_09ACB520_game_task(this, 0xC, 0x13, 0);
        func_09ACB520_game_task(this, 0x14, 0x13, 0);
        if (this->unk1E8 == 0x45) {
            func_09ACB520_game_task(this, 0x2E, 0x13, 0);
            func_09ACB520_game_task(this, 0x32, 0x13, 0);
            func_09ACB520_game_task(this, 0x34, 0x13, 0);
            func_09ACB520_game_task(this, 0x3A, 0x13, 0);
        }
        break;
    case 0x3F4:
    case 0x3F5:
        func_09ACB520_game_task(this, 0xC, 1, 0);
        func_09ACB520_game_task(this, 0x20, 0x13, 0);
        func_09ACB520_game_task(this, 0x24, 0x13, 0);
        break;
    case 0x3F6:
        func_09ACB520_game_task(this, 0xC, 0x13, 0);
        func_09ACB520_game_task(this, 0x10, 0x13, 0);
        func_09ACB520_game_task(this, 0x2E, 0, 0);
        break;
    case 0x3F7:
    case 0x3FE:
        func_09ACB520_game_task(this, 0xC, 0, 0);
        func_09ACB520_game_task(this, 0x10, 0, 0);
        func_09ACB520_game_task(this, 0x16, 0x13, 0);
        func_09ACB520_game_task(this, 0x1E, 1, 0);
        func_09ACB520_game_task(this, 0x38, 0x13, 0);
        func_09ACB520_game_task(this, 0x3A, 0x13, 0);
        break;
    case 0x3F8:
        func_09ACB520_game_task(this, 0x4, 0x7, 0x17);
        func_09ACB520_game_task(this, 0x3E, 0x8, 0x17);
        func_09ACB520_game_task(this, 0x4C, 0x9, 0x17);
        func_09ACB520_game_task(this, 0x94, 0xA, 0x17);
        func_09ACB520_game_task(this, 0x12, 0, 0);
        func_09ACB520_game_task(this, 0x18, 0, 0);
        break;
    case 0x3F9:
        func_09ACB520_game_task(this, 0xE, 0x2, 0x17);
        func_09ACB520_game_task(this, 0x18, 1, 0);
        func_09ACB520_game_task(this, 0x2E, 0, 0);
        func_09ACB520_game_task(this, 0x30, 0, 0);
        break;
    case 0x3FA:
        func_09ACB520_game_task(this, 0x18, 1, 0);
        func_09ACB520_game_task(this, 0x1A, 0x13, 0);
        func_09ACB520_game_task(this, 0x2C, 0x13, 0);
        func_09ACB520_game_task(this, 0x2E, 0x13, 0);
        break;
    case 0x3FC:
        func_09ACB520_game_task(this, 0xC, 0x13, 0);
        func_09ACB520_game_task(this, 0xE, 0x13, 0);
        func_09ACB520_game_task(this, 0x18, 0x13, 0);
        break;
    case 0x400:
        func_09ACB520_game_task(this, 0xC, 0x3, 0x17);
        func_09ACB520_game_task(this, 0x36, 0, 0);
        func_09ACB520_game_task(this, 0x3A, 0, 0);
        break;
    case 0x40E:
        func_09ACB520_game_task(this, 0xC, 0, 0);
        func_09ACB520_game_task(this, 0x2E, 0, 0);
        func_09ACB520_game_task(this, 0x40, 1, 0);
        func_09ACB520_game_task(this, 0x4, 0x11, 0);
        break;
    case 0x424:
    case 0x425:
        func_09ACB520_game_task(this, 0x4, 0x5, 0x17);
        func_09ACB520_game_task(this, 0x14, 0, 0);
        func_09ACB520_game_task(this, 0x1C, 0, 0);
        func_09ACB520_game_task(this, 0x22, 0, 0);
        break;
    case 0x426:
        func_09ACB520_game_task(this, 0x4, 1, 0x17);
        func_09ACB520_game_task(this, 0x4, 5, 0);
        break;
    case 0x427:
        if (this->unk298 == 5 && this->unk299 == 0) {
            func_09ACB520_game_task(this, 0x3E, 0xC, 0);
        }
        func_09ACB520_game_task(this, 0x4, 6, 0);
        func_09ACB520_game_task(this, 0x2C, 0x14, 0);
        break;
    case 0x428:
        func_09ACB520_game_task(this, 0xE, 1, 0);
        func_09ACB520_game_task(this, 0x32, 1, 0);
        func_09ACB520_game_task(this, 0x18, 0, 0);
        func_09ACB520_game_task(this, 0x2C, 0, 0);
        func_09ACB520_game_task(this, 0x3A, 0, 0);
        func_09ACB520_game_task(this, 0x4C, 0, 0);
        break;
    case 0x429:
        func_09ACB520_game_task(this, 0xE, 0, 0);
        func_09ACB520_game_task(this, 0x26, 0, 0);
        func_09ACB520_game_task(this, 0x42, 0, 0);
        func_09ACB520_game_task(this, 0x7C, 0x14, 0);
        func_09ACB520_game_task(this, 0x62, 1, 0);
        func_09ACB520_game_task(this, 0x4, 4, 0);
        break;
    case 0x42B:
        break;
    case 0x42C:
        func_09ACB520_game_task(this, 0x4, 0xF, 0x17);
        func_09ACB520_game_task(this, 0x58, 0x13, 0);
        func_09ACB520_game_task(this, 0x8A, 0xF, 0x17);
        break;
    case 0x42D:
        func_09ACB520_game_task(this, 0x4, func_0888553C(D_08A62D8C, 0x10, 4, 0x11, 4), 0x17);
        func_09ACB520_game_task(this, 0xA, 0, 0);
        func_09ACB520_game_task(this, 0x14, 0, 0);
        break;
    default:
        func_09ADF8A0_game_task(this);
        break;
    }
}
