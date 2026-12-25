/* unit_09B5B570: 0x09B5B570-0x09B5CD40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B5B570_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B5B570_game_task: refreshes the state copy at +0x790+0x16 from
 * +0x324 and dispatches func_09ACB520_game_task calls per state (copy of
 * func_09AE3EF8_game_task with mode 2 for func_0888080C and an extra
 * 0x3FA/0x3FB case). Offsets are raw. */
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
}

void Unk089BD034::func_09B5B570_game_task() {
    Unk089BD034_790 *s = &this->unk790;

    if ((u8)func_08865BAC(this) == 1) {
        this->unk40C = func_0888080C(D_08A62D8C, this->unk29A, 2);
    }
    if (this->unk324 != s->unk16) {
        s->unk16 = this->unk324;
    }
    switch (s->unk16) {
    case 0x3E9:
        func_09ACB520_game_task(this, 0x10, func_0888553C(D_08A62D8C, 0, 2, 1, 2), 0);
        func_09ACB520_game_task(this, 0x4C, func_0888553C(D_08A62D8C, 1, 2, 2, 2), 0);
        break;
    case 0x3EA:
        switch (this->unk1E8) {
        case 0x20:
        case 4:
        case 5:
            func_09ACB520_game_task(this, 0xC, func_0888553C(D_08A62D8C, 0, 2, 1, 2), 0);
            func_09ACB520_game_task(this, 0x2A, func_0888553C(D_08A62D8C, 1, 2, 2, 2), 0);
            func_09ACB520_game_task(this, 6, 0x13, 0);
            break;
        case 0x44:
            func_09ACB520_game_task(this, 0xC, func_0888553C(D_08A62D8C, 0, 1, 1, 1), 0);
            func_09ACB520_game_task(this, 0x2A, func_0888553C(D_08A62D8C, 1, 1, 2, 1), 0);
            func_09ACB520_game_task(this, 2, 0x13, 0);
            func_09ACB520_game_task(this, 0x2A, 0x12, 0);
            break;
        }
        func_09ACB520_game_task(this, 0x10, 0x12, 0);
        func_09ACB520_game_task(this, 0x24, 0x13, 0);
        break;
    case 0x3EB:
        func_09ACB520_game_task(this, 0xC, func_0888553C(D_08A62D8C, 0, 2, 1, 2), 0);
        func_09ACB520_game_task(this, 0x26, func_0888553C(D_08A62D8C, 1, 2, 2, 2), 0);
        func_09ACB520_game_task(this, 6, 0x12, 0);
        func_09ACB520_game_task(this, 0x1E, 0x13, 0);
        func_09ACB520_game_task(this, 0x2C, 0x13, 0);
        break;
    case 0x3EC:
    case 0x3ED:
        func_09ACB520_game_task(this, 6, func_0888553C(D_08A62D8C, 0, 2, 1, 2), 0);
        func_09ACB520_game_task(this, 0x46, func_0888553C(D_08A62D8C, 1, 2, 2, 2), 0);
        func_09ACB520_game_task(this, 0x16, 0x13, 0);
        func_09ACB520_game_task(this, 0x38, 0x12, 0);
        func_09ACB520_game_task(this, 0x64, 0x13, 0);
        break;
    case 0x3EE:
        func_09ACB520_game_task(this, 0x28, func_0888553C(D_08A62D8C, 0, 4, 1, 4), 0);
        func_09ACB520_game_task(this, 0x3C, func_0888553C(D_08A62D8C, 1, 4, 2, 4), 0);
        func_09ACB520_game_task(this, 0x50, func_0888553C(D_08A62D8C, 0, 4, 1, 4), 0);
        func_09ACB520_game_task(this, 0x64, func_0888553C(D_08A62D8C, 1, 4, 2, 4), 0);
        func_09ACB520_game_task(this, 0x9A, 0xF, 0);
        func_09ACB520_game_task(this, 0x14, 0x12, 0);
        func_09ACB520_game_task(this, 0x28, 0x12, 0);
        func_09ACB520_game_task(this, 0xA4, 0x12, 0);
        break;
    case 0x3EF:
        func_09ACB520_game_task(this, 0x26, func_0888553C(D_08A62D8C, 3, 4, 4, 4), 0);
        func_09ACB520_game_task(this, 0x3A, func_0888553C(D_08A62D8C, 5, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 0x5C, func_0888553C(D_08A62D8C, 4, 4, 5, 4), 0);
        func_09ACB520_game_task(this, 0x72, func_0888553C(D_08A62D8C, 3, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 0xA4, func_0888553C(D_08A62D8C, 3, 4, 4, 4), 0);
        func_09ACB520_game_task(this, 0xB4, func_0888553C(D_08A62D8C, 5, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 0xD2, func_0888553C(D_08A62D8C, 4, 4, 5, 4), 0);
        func_09ACB520_game_task(this, 0xE8, func_0888553C(D_08A62D8C, 3, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 0x18, 0x12, 0);
        func_09ACB520_game_task(this, 0x28, 0x12, 0);
        func_09ACB520_game_task(this, 0x82, 0x12, 0);
        func_09ACB520_game_task(this, 0xA4, 0x12, 0);
        func_09ACB520_game_task(this, 0xF6, 0x12, 0);
        break;
    case 0x3F0:
        func_09ACB520_game_task(this, 4, func_0888553C(D_08A62D8C, 0, 4, 1, 4), 0);
        func_09ACB520_game_task(this, 0x24, func_0888553C(D_08A62D8C, 0, 4, 1, 4), 0);
        func_09ACB520_game_task(this, 4, 0x13, 0);
        func_09ACB520_game_task(this, 0x2A, 0x13, 0);
        func_09ACB520_game_task(this, 0x34, 0x12, 0);
        break;
    case 0x3F1:
        func_09ACB520_game_task(this, 6, func_0888553C(D_08A62D8C, 0, 4, 1, 4), 0);
        func_09ACB520_game_task(this, 0x46, func_0888553C(D_08A62D8C, 0, 2, 1, 2), 0);
        func_09ACB520_game_task(this, 0x26, 0x13, 0);
        func_09ACB520_game_task(this, 0x4C, 0x13, 0);
        break;
    case 0x3F2:
        func_09ACB520_game_task(this, 0x24, func_0888553C(D_08A62D8C, 5, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 0x3A, func_0888553C(D_08A62D8C, 3, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 0x80, func_0888553C(D_08A62D8C, 5, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 0x96, func_0888553C(D_08A62D8C, 3, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 0x16, 0x12, 0);
        func_09ACB520_game_task(this, 0x74, 0x13, 0);
        break;
    case 0x3F3:
        func_09ACB520_game_task(this, 0x16, 0xF, 0);
        func_09ACB520_game_task(this, 0xA, 0x12, 0);
        func_09ACB520_game_task(this, 0x52, 0x12, 0);
        break;
    case 0x3F4:
        func_09ACB520_game_task(this, 4, 0xE, 0);
        func_09ACB520_game_task(this, 0x44, 0xF, 0);
        func_09ACB520_game_task(this, 0xC, 0x12, 0);
        func_09ACB520_game_task(this, 0x46, 0x13, 0);
        func_09ACB520_game_task(this, 0x5E, 0x13, 0);
        break;
    case 0x3F5:
        func_09ACB520_game_task(this, 0x18, func_0888553C(D_08A62D8C, 3, 4, 4, 4), 0);
        func_09ACB520_game_task(this, 0x28, 0x12, 0);
        break;
    case 0x3F6:
        func_09ACB520_game_task(this, 0x44, 0xD, 0);
        func_09ACB520_game_task(this, 0x24, 0x14, 0);
        func_09ACB520_game_task(this, 0x4A, 0x10, 0);
        break;
    case 0x3F7:
        switch (this->unk1E8) {
        case 0x20:
            func_09ACB520_game_task(this, 0x14, 8, 0);
            func_09ACB520_game_task(this, 0x18, 0x13, 0);
            break;
        case 4:
        case 5:
            func_09ACB520_game_task(this, 0xA, 0xE, 0);
            func_09ACB520_game_task(this, 0x18, 0x13, 0);
            break;
        case 0x44:
            func_09ACB520_game_task(this, 0x22, func_0888553C(D_08A62D8C, 3, 2, 4, 2), 0);
            func_09ACB520_game_task(this, 0xA, 0xE, 0);
            func_09ACB520_game_task(this, 0x20, 0x19, 0);
            break;
        }
        func_09ACB520_game_task(this, 0x24, 0x13, 0);
        break;
    case 0x3F8:
        func_09ACB520_game_task(this, 0x14, func_0888553C(D_08A62D8C, 3, 4, 4, 4), 0);
        func_09ACB520_game_task(this, 8, 0x13, 0);
        func_09ACB520_game_task(this, 0xE, 0x13, 0);
        func_09ACB520_game_task(this, 0xC, 0xD, 0);
        func_09ACB520_game_task(this, 0x62, 0x12, 0);
        break;
    case 0x3F9:
        func_09ACB520_game_task(this, 0x20, func_0888553C(D_08A62D8C, 3, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 0x46, 0xF, 0);
        func_09ACB520_game_task(this, 0xC8, func_0888553C(D_08A62D8C, 4, 4, 5, 4), 0);
        func_09ACB520_game_task(this, 0x1C, 0x14, 0);
        func_09ACB520_game_task(this, 0x2E, 0x13, 0);
        break;
    case 0x3FA:
    case 0x3FB:
        func_09ACB520_game_task(this, 0xE, 0x16, 0);
        func_09ACB520_game_task(this, 0x64, func_0888553C(D_08A62D8C, 1, 4, 2, 4), 0);
        func_09ACB520_game_task(this, 0x74, func_0888553C(D_08A62D8C, 0, 4, 1, 4), 0);
        func_09ACB520_game_task(this, 0x40, 0xD, 0);
        func_09ACB520_game_task(this, 0x86, 0xE, 0);
        func_09ACB520_game_task(this, 0xE6, 0xF, 0);
        func_09ACB520_game_task(this, 0x32, 0x19, 0);
        func_09ACB520_game_task(this, 0x36, 0x14, 0);
        func_09ACB520_game_task(this, 0xA2, 0x19, 0);
        func_09ACB520_game_task(this, 0xA8, 0x14, 0);
        func_09ACB520_game_task(this, 0x11C, 0x13, 0);
        func_09ACB520_game_task(this, 0x13E, 0x12, 0);
        break;
    case 0x3FD:
        func_09ACB520_game_task(this, 0x1E, func_0888553C(D_08A62D8C, 0, 4, 1, 4), 0);
        func_09ACB520_game_task(this, 0x68, func_0888553C(D_08A62D8C, 5, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 0x14, 0x12, 0);
        func_09ACB520_game_task(this, 0x1E, 0x12, 0);
        func_09ACB520_game_task(this, 0x32, 0x12, 0);
        func_09ACB520_game_task(this, 0x48, 0x12, 0);
        func_09ACB520_game_task(this, 0x5C, 0x12, 0);
        func_09ACB520_game_task(this, 0x68, 0x12, 0);
        break;
    case 0x3FE:
        func_09ACB520_game_task(this, 0x1C, func_0888553C(D_08A62D8C, 0, 4, 1, 4), 0);
        func_09ACB520_game_task(this, 0x52, func_0888553C(D_08A62D8C, 5, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 8, 0x10, 0);
        func_09ACB520_game_task(this, 6, 0x15, 0);
        func_09ACB520_game_task(this, 0x36, 0x10, 0);
        func_09ACB520_game_task(this, 0x34, 0x15, 0);
        func_09ACB520_game_task(this, 0x54, 0x10, 0);
        func_09ACB520_game_task(this, 0x52, 0x15, 0);
        func_09ACB520_game_task(this, 0x72, 0x10, 0);
        func_09ACB520_game_task(this, 0x70, 0x15, 0);
        func_09ACB520_game_task(this, 0x8C, 0x10, 0);
        func_09ACB520_game_task(this, 0xAA, 0x10, 0);
        func_09ACB520_game_task(this, 0xC8, 0x18, 0);
        break;
    case 0x3FF:
        func_09ACB520_game_task(this, 4, 0x17, 0);
        func_09ACB520_game_task(this, 8, 0x18, 0);
        func_09ACB520_game_task(this, 0xC, 0x16, 0);
        func_09ACB520_game_task(this, 0x2C, 0x14, 0);
        func_09ACB520_game_task(this, 0x34, 0x14, 0);
        func_09ACB520_game_task(this, 0x56, 0x13, 0);
        func_09ACB520_game_task(this, 0x64, 0x13, 0);
        func_09ACB520_game_task(this, 0x66, func_0888553C(D_08A62D8C, 5, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 0x80, 0x12, 0);
        func_09ACB520_game_task(this, 0x86, 0x13, 0);
        func_09ACB520_game_task(this, 0x94, 0x13, 0);
        func_09ACB520_game_task(this, 0x9C, 0x13, 0);
        break;
    case 0x3FC:
        func_09ACB520_game_task(this, 8, func_0888553C(D_08A62D8C, 7, 4, 8, 4), 0);
        func_09ACB520_game_task(this, 0x1A, 0x15, 0);
        func_09ACB520_game_task(this, 0x3C, 0x12, 0);
        break;
    case 0x424:
    case 0x425:
        func_09ACB520_game_task(this, 0xC, func_0888553C(D_08A62D8C, 7, 4, 8, 4), 0);
        func_09ACB520_game_task(this, 0x60, func_0888553C(D_08A62D8C, 5, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 0x26, 0x14, 0);
        func_09ACB520_game_task(this, 0x2A, 0x14, 0);
        func_09ACB520_game_task(this, 0x54, 0x12, 0);
        func_09ACB520_game_task(this, 0x6C, 0x12, 0);
        break;
    case 0x426:
    case 0x42B:
        func_09ACB520_game_task(this, 0xC, func_0888553C(D_08A62D8C, 9, 4, 0xA, 4), 0);
        break;
    case 0x427:
        switch (this->unk1E8) {
        case 0x20:
            func_09ACB520_game_task(this, 0xE, 0x11, 0);
            func_09ACB520_game_task(this, 0x40, 0x10, 0);
            func_09ACB520_game_task(this, 0x46, func_0888553C(D_08A62D8C, 7, 4, 8, 4), 0);
            break;
        case 4:
        case 5:
            func_09ACB520_game_task(this, 0xE, 0x11, 0);
            func_09ACB520_game_task(this, 0x40, 0x10, 0);
            func_09ACB520_game_task(this, 0x46, func_0888553C(D_08A62D8C, 7, 4, 8, 4), 0);
            break;
        case 0x44:
            func_09ACB520_game_task(this, 0x10, 9, 0);
            func_09ACB520_game_task(this, 0xE, 0x11, 0);
            func_09ACB520_game_task(this, 0x40, 0x10, 0);
            func_09ACB520_game_task(this, 0x46, func_0888553C(D_08A62D8C, 7, 4, 8, 4), 0);
            break;
        }
        break;
    case 0x428:
        func_09ACB520_game_task(this, 8, 0xB, 0);
        func_09ACB520_game_task(this, 8, 0x10, 0);
        func_09ACB520_game_task(this, 0x1E, 0x10, 0);
        break;
    case 0x42A:
    case 0x431:
        func_09ACB520_game_task(this, 0x12, func_0888553C(D_08A62D8C, 3, 4, 4, 4), 0);
        func_09ACB520_game_task(this, 0x50, 0x10, 0);
        func_09ACB520_game_task(this, 0x1E, 0x12, 0);
        func_09ACB520_game_task(this, 0x3C, 0x13, 0);
        func_09ACB520_game_task(this, 0x58, 0x12, 0);
        func_09ACB520_game_task(this, 0x68, 0x12, 0);
        func_09ACB520_game_task(this, 0x80, 0xD, 0);
        break;
    case 0x430:
        func_09ACB520_game_task(this, 0x12, func_0888553C(D_08A62D8C, 3, 4, 4, 4), 0);
        func_09ACB520_game_task(this, 0x16, 0x10, 0);
        func_09ACB520_game_task(this, 0x1E, 0x12, 0);
        func_09ACB520_game_task(this, 0x3C, 0x13, 0);
        func_09ACB520_game_task(this, 0x58, 0x12, 0);
        func_09ACB520_game_task(this, 0x68, 0x12, 0);
        func_09ACB520_game_task(this, 0x80, 0xD, 0);
        break;
    case 0x42F:
        func_09ACB520_game_task(this, 6, func_0888553C(D_08A62D8C, 9, 4, 0xA, 4), 0);
        func_09ACB520_game_task(this, 0x24, 0x11, 0);
        func_09ACB520_game_task(this, 0x42, func_0888553C(D_08A62D8C, 3, 4, 4, 4), 0);
        func_09ACB520_game_task(this, 0x60, func_0888553C(D_08A62D8C, 3, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 0x7C, func_0888553C(D_08A62D8C, 5, 4, 6, 4), 0);
        func_09ACB520_game_task(this, 0xB4, func_0888553C(D_08A62D8C, 0, 4, 1, 4), 0);
        break;
    case 0x42E:
        func_09ACB520_game_task(this, 4, 0xC, 0);
        func_09ACB520_game_task(this, 0x14, 0x12, 0);
        func_09ACB520_game_task(this, 0x34, 0x12, 0);
        func_09ACB520_game_task(this, 0x3E, 0x12, 0);
        func_09ACB520_game_task(this, 0x78, 0x10, 0);
        func_09ACB520_game_task(this, 0x118, func_0888553C(D_08A62D8C, 1, 4, 2, 4), 0);
        break;
    }
}
