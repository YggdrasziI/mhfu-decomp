/* unit_09AF83C0: 0x09AF83C0-0x09AF9B10, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF83C0_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AF83C0_game_task: refreshes the state copy at +0x790+0x46 from
 * +0x324 and dispatches func_09ACB520_game_task calls per state (same shape
 * as func_09AE3EF8_game_task). Offsets are raw. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern void func_09C6F220(Unk09AC46B0 *, s32, s32);
extern void func_09C8A430(float, UnkObj_A *, s32, s32);
extern s32 func_09ACB520_game_task(Unk09AC46B0 *p, s32 n, s32 a, s32 b);
extern void func_09AF7FA8_game_task(Unk09AC46B0 *);
}

void Unk089BC368::func_09AF83C0_game_task() {
    Unk089BC368_790 *s = &this->unk790;

    if ((u8)func_08865BAC(this) == 1) {
        this->unk40C = func_0888080C(D_08A62D8C, this->unk29A, 1);
    }
    if (this->unk324 != s->unk46) {
        s->unk46 = this->unk324;
    }
    switch (s->unk46) {
    case 0x3E9:
        func_09ACB520_game_task(this, 4, func_0888553C(D_08A62D8C, 0x12, 1, 0x12, 1), 0);
        break;
    case 0x3EA:
        func_09ACB520_game_task(this, 0x12, 1, 0);
        func_09ACB520_game_task(this, 0x26, 1, 0);
        func_09ACB520_game_task(this, 0x72, 1, 0);
        func_09ACB520_game_task(this, 0x7E, 1, 0);
        func_09ACB520_game_task(this, 0x98, 1, 0);
        func_09ACB520_game_task(this, 0xCC, 0xC, 0);
        func_09ACB520_game_task(this, 8, 0x1E, 0);
        func_09ACB520_game_task(this, 0x58, 0x1E, 0);
        func_09ACB520_game_task(this, 0xD0, 0x1E, 0);
        break;
    case 0x3EB:
        func_09ACB520_game_task(this, 0x26, 0x12, 0);
        func_09ACB520_game_task(this, 6, 0x1E, 0);
        func_09ACB520_game_task(this, 0x16, 0x1E, 0);
        func_09ACB520_game_task(this, 0x9A, 0x1E, 0);
        func_09ACB520_game_task(this, 0xA4, 0x1E, 0);
        break;
    case 0x3EC:
        func_09ACB520_game_task(this, 0xE, func_0888553C(D_08A62D8C, 9, 2, 9, 2), 0);
        func_09ACB520_game_task(this, 0x4C, func_0888553C(D_08A62D8C, 0xC, 2, 0xC, 2), 0);
        func_09ACB520_game_task(this, 0xA0, func_0888553C(D_08A62D8C, 9, 2, 9, 2), 0);
        func_09ACB520_game_task(this, 0xC8, func_0888553C(D_08A62D8C, 0xA, 2, 0xA, 2), 0);
        func_09ACB520_game_task(this, 8, 0x1E, 0);
        func_09ACB520_game_task(this, 0x50, 0x1E, 0);
        func_09ACB520_game_task(this, 0x8C, 0x1E, 0);
        func_09ACB520_game_task(this, 0xC8, 0x1E, 0);
        break;
    case 0x3ED:
        func_09ACB520_game_task(this, 4, 0x17, 0);
        func_09ACB520_game_task(this, 0xE, 3, 0);
        break;
    case 0x3F3:
        func_09ACB520_game_task(this, 0x50, func_0888553C(D_08A62D8C, 0x12, 2, 0x12, 2), 0);
        func_09ACB520_game_task(this, 0xC, 0x1E, 0);
        func_09ACB520_game_task(this, 0x1E, 0x1E, 0);
        func_09ACB520_game_task(this, 0x2E, 0x1E, 0);
        func_09ACB520_game_task(this, 0x42, 0x1E, 0);
        func_09ACB520_game_task(this, 0x58, 0x1E, 0);
        func_09ACB520_game_task(this, 0x76, 0x1E, 0);
        func_09ACB520_game_task(this, 0x8C, 0x1E, 0);
        func_09ACB520_game_task(this, 0x98, 0x1E, 0);
        func_09ACB520_game_task(this, 0xA2, 0x1E, 0);
        func_09ACB520_game_task(this, 0xAE, 0x1E, 0);
        func_09ACB520_game_task(this, 0xB8, 0x1E, 0);
        func_09ACB520_game_task(this, 0xC2, 0x1E, 0);
        break;
    case 0x3F4:
        func_09ACB520_game_task(this, 8, func_0888553C(D_08A62D8C, 0xE, 2, 0xE, 2), 0);
        func_09ACB520_game_task(this, 0xA, 0x1E, 0);
        func_09ACB520_game_task(this, 0x16, 0x1E, 0);
        func_09ACB520_game_task(this, 0x20, 0x1E, 0);
        func_09ACB520_game_task(this, 0x2E, 0x1E, 0);
        func_09ACB520_game_task(this, 0x38, 0x1E, 0);
        func_09ACB520_game_task(this, 0x44, 0x1E, 0);
        func_09ACB520_game_task(this, 0x4E, 0x1E, 0);
        func_09ACB520_game_task(this, 0x58, 0x1E, 0);
        func_09ACB520_game_task(this, 0x64, 0x1E, 0);
        func_09ACB520_game_task(this, 0x70, 0x1E, 0);
        break;
    case 0x3F5:
        func_09ACB520_game_task(this, 8, func_0888553C(D_08A62D8C, 0xD, 2, 0xD, 2), 0);
        func_09ACB520_game_task(this, 0xC, 0x21, 0);
        func_09ACB520_game_task(this, 0xC, 0x19, 0);
        func_09ACB520_game_task(this, 0x2A, 0x17, 0);
        func_09ACB520_game_task(this, 0x2E, 0x18, 0);
        break;
    case 0x3F6:
        func_09ACB520_game_task(this, 8, 0x1E, 0);
        func_09ACB520_game_task(this, 0x18, 0x1E, 0);
        func_09ACB520_game_task(this, 0x28, 0x1E, 0);
        break;
    case 0x3F7:
        func_09ACB520_game_task(this, 8, func_0888553C(D_08A62D8C, 0, 2, 0, 2), 0);
        func_09ACB520_game_task(this, 0xC, 0x18, 0);
        func_09ACB520_game_task(this, 0x12, 0x22, 0);
        func_09ACB520_game_task(this, 0x22, 0x18, 0);
        func_09ACB520_game_task(this, 0x28, 0x22, 0);
        break;
    case 0x3F8:
        func_09ACB520_game_task(this, 0x2E, func_0888553C(D_08A62D8C, 0x11, 1, 0x11, 1), 0);
        func_09ACB520_game_task(this, 0xA, 0x17, 0);
        func_09ACB520_game_task(this, 0x18, 0x17, 0);
        func_09ACB520_game_task(this, 0x26, 0x17, 0);
        func_09ACB520_game_task(this, 0x32, 0x17, 0);
        break;
    case 0x3F9:
        func_09ACB520_game_task(this, 0x10, 0x1A, 0);
        func_09ACB520_game_task(this, 0x24, 0x1A, 0);
        func_09ACB520_game_task(this, 0x3A, 0x1A, 0);
        func_09ACB520_game_task(this, 0x4E, 0x1A, 0);
        func_09ACB520_game_task(this, 0x7E, 0x14, 0);
        func_09ACB520_game_task(this, 0x80, 0x19, 0);
        func_09ACB520_game_task(this, 0x78, 6, 0);
        func_09ACB520_game_task(this, 0x9C, 0x1B, 0);
        if (func_08864348(&this->unk80, 0, 18.0f)) {
            func_09C8A430(0.5f, this, 3, 4);
        }
        if (func_08864348(&this->unk80, 0, 58.0f)) {
            func_09C8A430(0.5f, this, 3, 4);
        }
        if (func_08864348(&this->unk80, 0, 38.0f)) {
            func_09C8A430(0.5f, this, 2, 4);
        }
        if (func_08864348(&this->unk80, 0, 126.0f)) {
            func_09C6F220(this, 2, 7);
        }
        if (func_08864348(&this->unk80, 0, 158.0f)) {
            func_09C6F220(this, 2, 3);
        }
        if (func_08864348(&this->unk80, 0, 166.0f)) {
            func_09C6F220(this, 2, 3);
        }
        if (func_08864348(&this->unk80, 0, 176.0f)) {
            func_09C6F220(this, 2, 3);
        }
        break;
    case 0x3FD:
        func_09ACB520_game_task(this, 2, 0x16, 0);
        func_09ACB520_game_task(this, 0xE, 0x17, 0);
        func_09ACB520_game_task(this, 0x18, 3, 0);
        func_09ACB520_game_task(this, 0x48, 0x17, 0);
        break;
    case 0x3FE:
        func_09ACB520_game_task(this, 2, 0x18, 0);
        func_09ACB520_game_task(this, 6, 0x21, 0);
        func_09ACB520_game_task(this, 0x10, 4, 0);
        break;
    case 0x3FF:
        func_09ACB520_game_task(this, 0x12, 0x18, 0);
        func_09ACB520_game_task(this, 0x22, 0x17, 0);
        func_09ACB520_game_task(this, 0x2A, 0xB, 0);
        func_09ACB520_game_task(this, 0x70, 0xF, 0);
        func_09ACB520_game_task(this, 0xAA, 0xF, 0);
        func_09ACB520_game_task(this, 0xF0, 0xD, 0);
        func_09ACB520_game_task(this, 0x68, 0x16, 0);
        func_09ACB520_game_task(this, 0x82, 0x17, 0);
        func_09ACB520_game_task(this, 0x8A, 0x16, 0);
        func_09ACB520_game_task(this, 0xA2, 0x17, 0);
        func_09ACB520_game_task(this, 0xA8, 0x16, 0);
        func_09ACB520_game_task(this, 0xBE, 0x17, 0);
        func_09ACB520_game_task(this, 0xC8, 0x16, 0);
        func_09ACB520_game_task(this, 0xE0, 0x17, 0);
        func_09ACB520_game_task(this, 0xE6, 0x20, 0);
        func_09ACB520_game_task(this, 0x124, 0x17, 0);
        break;
    case 0x400:
        func_09ACB520_game_task(this, 0x10, 0x1E, 0);
        func_09ACB520_game_task(this, 0x1A, 0x1E, 0);
        func_09ACB520_game_task(this, 0x24, 0x1E, 0);
        func_09ACB520_game_task(this, 0x30, 0x1E, 0);
        func_09ACB520_game_task(this, 0x3A, 0x1E, 0);
        func_09ACB520_game_task(this, 0x46, 0x1E, 0);
        func_09ACB520_game_task(this, 0x52, 0x1E, 0);
        func_09ACB520_game_task(this, 0x92, 0x1E, 0);
        break;
    case 0x407:
        func_09ACB520_game_task(this, 0xE, 0xB, 0);
        func_09ACB520_game_task(this, 0x44, 0x13, 0);
        func_09ACB520_game_task(this, 0x52, 0x13, 0);
        func_09ACB520_game_task(this, 0x5E, 0x13, 0);
        func_09ACB520_game_task(this, 0x44, 0x16, 0);
        func_09ACB520_game_task(this, 0x52, 0x16, 0);
        func_09ACB520_game_task(this, 0x5E, 0x16, 0);
        func_09ACB520_game_task(this, 0x70, 0x1C, 0);
        func_09ACB520_game_task(this, 0x72, 6, 0);
        break;
    case 0x408:
        func_09ACB520_game_task(this, 4, 0x15, 0);
        func_09ACB520_game_task(this, 0xC, 0x18, 0);
        func_09ACB520_game_task(this, 8, func_0888553C(D_08A62D8C, 5, 4, 7, 4), 0);
        func_09ACB520_game_task(this, 0x1E, 0x15, 0);
        func_09ACB520_game_task(this, 0x36, 0x1A, 0);
        break;
    case 0x409:
        func_09ACB520_game_task(this, 8, 0x15, 0);
        func_09ACB520_game_task(this, 6, 0x19, 0);
        func_09ACB520_game_task(this, 0x26, 0x21, 0);
        func_09ACB520_game_task(this, 0x26, 0x1A, 0);
        break;
    case 0x40A:
        func_09ACB520_game_task(this, 8, 0x17, 0);
        func_09ACB520_game_task(this, 0xC, 0x21, 0);
        func_09ACB520_game_task(this, 0x26, 0x21, 0);
        break;
    case 0x40B:
        func_09ACB520_game_task(this, 0xA, 0x17, 0);
        func_09ACB520_game_task(this, 0xE, 0x21, 0);
        func_09ACB520_game_task(this, 0xE, func_0888553C(D_08A62D8C, 5, 4, 7, 4), 0);
        func_09ACB520_game_task(this, 0x16, 0x15, 0);
        func_09ACB520_game_task(this, 0x1E, 0x15, 0);
        func_09ACB520_game_task(this, 0x26, 0x15, 0);
        func_09ACB520_game_task(this, 0x2E, 0x15, 0);
        func_09ACB520_game_task(this, 0x34, 0x15, 0);
        func_09ACB520_game_task(this, 0x3C, 0x15, 0);
        func_09ACB520_game_task(this, 0x44, 0x15, 0);
        func_09ACB520_game_task(this, 0x52, 0x17, 0);
        func_09ACB520_game_task(this, 0x6C, 0x1E, 0);
        break;
    case 0x40C:
        func_09ACB520_game_task(this, 4, 0x11, 0);
        func_09ACB520_game_task(this, 0x54, 0x19, 0);
        func_09ACB520_game_task(this, 0x5E, 0x19, 0);
        func_09ACB520_game_task(this, 0x78, 0x18, 0);
        if (this->unk298 == 0 && this->unk299 == 0xF) {
            func_09ACB520_game_task(this, 0x3E, 0x24, 0);
        } else {
            func_09ACB520_game_task(this, 0x46, 0x23, 0);
        }
        break;
    case 0x40D:
        func_09ACB520_game_task(this, 8, 0x18, 0);
        func_09ACB520_game_task(this, 0xE, 0x15, 0);
        func_09ACB520_game_task(this, 0x16, 0x15, 0);
        func_09ACB520_game_task(this, 0x1E, 0x15, 0);
        func_09ACB520_game_task(this, 0x26, 0x15, 0);
        func_09ACB520_game_task(this, 0x2E, 0x15, 0);
        func_09ACB520_game_task(this, 0x34, 0x15, 0);
        func_09ACB520_game_task(this, 0x44, 0x1F, 0);
        func_09ACB520_game_task(this, 0x54, 0x1F, 0);
        func_09ACB520_game_task(this, 0x72, 0x1E, 0);
        break;
    case 0x40E:
        func_09ACB520_game_task(this, 0x12, func_0888553C(D_08A62D8C, 8, 4, 0xA, 4), 0);
        func_09ACB520_game_task(this, 0x3C, func_0888553C(D_08A62D8C, 9, 4, 0xC, 4), 0);
        func_09ACB520_game_task(this, 0x10, 0x15, 0);
        func_09ACB520_game_task(this, 0x40, 0x15, 0);
        func_09ACB520_game_task(this, 0x10, 0x18, 0);
        func_09ACB520_game_task(this, 0x40, 0x18, 0);
        break;
    case 0x424:
        func_09ACB520_game_task(this, 4, func_0888553C(D_08A62D8C, 5, 4, 7, 4), 0);
        func_09ACB520_game_task(this, 0x32, 0x10, 0);
        func_09ACB520_game_task(this, 0xC, 0x1E, 0);
        func_09ACB520_game_task(this, 0x16, 0x1E, 0);
        func_09ACB520_game_task(this, 0x16, 0x1E, 0);
        func_09ACB520_game_task(this, 0x20, 0x1E, 0);
        func_09ACB520_game_task(this, 0x2E, 0x1E, 0);
        func_09ACB520_game_task(this, 0x46, 0x1E, 0);
        func_09ACB520_game_task(this, 0xD2, 0x1C, 0);
        break;
    case 0x425:
        func_09ACB520_game_task(this, 4, func_0888553C(D_08A62D8C, 5, 4, 7, 4), 0);
        break;
    case 0x426:
        func_09ACB520_game_task(this, 4, func_0888553C(D_08A62D8C, 4, 2, 4, 2), 0);
        func_09ACB520_game_task(this, 4, 0x1C, 0);
        func_09ACB520_game_task(this, 0x2E, 0x1D, 0);
        func_09ACB520_game_task(this, 4, func_0888553C(D_08A62D8C, 6, 3, 6, 3), 0);
        func_09ACB520_game_task(this, 0x64, 0x1C, 0);
        func_09ACB520_game_task(this, 0xA, 0x1A, 0);
        func_09ACB520_game_task(this, 0x34, 0x1A, 0);
        break;
    case 0x427:
        func_09ACB520_game_task(this, 0x1C, 0x15, 0);
        func_09ACB520_game_task(this, 0x28, 0x15, 0);
        func_09ACB520_game_task(this, 0x34, 0x15, 0);
        func_09ACB520_game_task(this, 0x40, 0x15, 0);
        func_09ACB520_game_task(this, 0x1C, 0x11, 0);
        func_09ACB520_game_task(this, 0x66, 4, 0);
        func_09ACB520_game_task(this, 0x68, 0x16, 0);
        func_09ACB520_game_task(this, 0x80, 0x17, 0);
        func_09ACB520_game_task(this, 0x84, 0x18, 0);
        break;
    case 0x428:
        func_09ACB520_game_task(this, 0x14, 0x1E, 0);
        func_09ACB520_game_task(this, 0x22, 0x1E, 0);
        func_09ACB520_game_task(this, 0x2A, 0x1E, 0);
        func_09ACB520_game_task(this, 0x46, 0x1E, 0);
        func_09ACB520_game_task(this, 0x54, 0x1E, 0);
        func_09ACB520_game_task(this, 0x6C, 0x1E, 0);
        func_09ACB520_game_task(this, 0x8C, 0x13, 0);
        break;
    case 0x429:
        func_09ACB520_game_task(this, 0x30, 0x13, 0);
        func_09ACB520_game_task(this, 4, 6, 0);
        break;
    case 0x42A:
        func_09ACB520_game_task(this, 4, 0x13, 0);
        func_09ACB520_game_task(this, 0x40, 0x1A, 0);
        func_09ACB520_game_task(this, 0x5A, 0x1D, 0);
        break;
    case 0x42B:
        func_09ACB520_game_task(this, 4, 0x12, 0);
        func_09ACB520_game_task(this, 0x9C, 0x1D, 0);
        break;
    case 0x42E:
        func_09ACB520_game_task(this, 4, 0xC, 0);
        func_09ACB520_game_task(this, 0x100, 1, 0);
        break;
    case 0x42F:
        func_09ACB520_game_task(this, 0x10, 0x18, 0);
        func_09ACB520_game_task(this, 0x12, 0x18, 0);
        func_09ACB520_game_task(this, 0x24, 0xC, 0);
        break;
    case 0x430:
        func_09ACB520_game_task(this, 0x30, 0xD, 0);
        func_09ACB520_game_task(this, 8, 0x1E, 0);
        break;
    case 0x431:
        func_09ACB520_game_task(this, 0xA, 0x12, 0);
        break;
    case 0x432:
        func_09ACB520_game_task(this, 8, 0xA, 0);
        func_09ACB520_game_task(this, 0x34, 4, 0);
        func_09ACB520_game_task(this, 0x36, 0x21, 0);
        func_09ACB520_game_task(this, 0x36, 0x20, 0);
        func_09ACB520_game_task(this, 0x16, 0x18, 0);
        func_09ACB520_game_task(this, 0x1E, 0x18, 0);
        func_09ACB520_game_task(this, 0x80, 0x18, 0);
        func_09ACB520_game_task(this, 0x94, 0x18, 0);
        break;
    case 0x433:
        func_09ACB520_game_task(this, 0xE, 0xB, 0);
        break;

    default:
        func_09AF7FA8_game_task(this);
        break;
    }
}
