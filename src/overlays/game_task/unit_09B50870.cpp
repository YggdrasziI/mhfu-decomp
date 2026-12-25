/* unit_09B50870: 0x09B50870-0x09B51D70, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B50870_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B50870_game_task: refreshes +0x40C when func_08865BAC accepts the
 * entity, copies +0x324 into the state at +0x790 + 0x6, then dispatches
 * func_09ACB520_game_task (and related) calls on that state. Case bodies
 * were generated from the assembly. Offsets are raw. */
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
extern s32 func_09ACB888_game_task(Unk09AC46B0 *self, s32 n, s32 a, s32 b, s32 c);
}

#define PICK(a, b, c, d) func_0888553C(D_08A62D8C, a, b, c, d)

void Unk089BCE3C::func_09B50870_game_task() {
    Unk089BCE3C_790 *s = &this->unk790;

    if ((u8)func_08865BAC(this) == 1) {
        this->unk40C = func_0888080C(D_08A62D8C, this->unk29A, 1);
    }
    if (this->unk324 != s->unk6) {
        s->unk6 = this->unk324;
    }
    switch (s->unk6) {
    case 0x3E9:
        func_09ACB520_game_task(this, 0xC, PICK(0x24, 1, 0x24, 1), 0);
        break;
    case 0x3EA:
        func_09ACB520_game_task(this, 0x10, 3, 0);
        func_09ACB520_game_task(this, 0x16, 0x1D, 0);
        func_09ACB520_game_task(this, 0x28, 0x12, 0);
        break;
    case 0x3EB:
        func_09ACB520_game_task(this, 8, PICK(0x1C, 3, 0x1C, 2), 0);
        func_09ACB520_game_task(this, 0x40, PICK(0x24, 2, 0x24, 2), 0);
        func_09ACB520_game_task(this, 0x7A, PICK(0x1C, 2, 0x1C, 0), 0);
        func_09ACB520_game_task(this, 0x98, PICK(0x24, 1, 0x24, 1), 0);
        break;
    case 0x3EC:
        func_09ACB520_game_task(this, 8, 1, 0);
        func_09ACB520_game_task(this, 0x18, 2, 0);
        func_09ACB520_game_task(this, 0x28, 1, 0);
        func_09ACB520_game_task(this, 0x38, 2, 0);
        func_09ACB520_game_task(this, 0x46, 1, 0);
        func_09ACB520_game_task(this, 0x58, 2, 0);
        func_09ACB520_game_task(this, 0x64, 1, 0);
        func_09ACB520_game_task(this, 0x72, 2, 0);
        func_09ACB520_game_task(this, 0x2E, PICK(0x1A, 3, 0x1A, 2), 0);
        func_09ACB520_game_task(this, 0x58, PICK(0x27, 3, 0x27, 2), 0);
        break;
    case 0x3ED:
        func_09ACB520_game_task(this, 0xA, 1, 0);
        func_09ACB520_game_task(this, 0x24, 2, 0);
        func_09ACB520_game_task(this, 0x3A, 1, 0);
        func_09ACB520_game_task(this, 0x53, 2, 0);
        func_09ACB520_game_task(this, 0x10, PICK(0x1C, 2, 0x1C, 2), 0);
        func_09ACB520_game_task(this, 0x3C, PICK(0x24, 1, 0x24, 0), 0);
        break;
    case 0x3EE:
        func_09ACB520_game_task(this, 8, 0, 0);
        func_09ACB520_game_task(this, 0x1C, 0, 0);
        break;
    case 0x3EF:
        func_09ACB520_game_task(this, 8, 3, 0);
        func_09ACB520_game_task(this, 0x10, 0x26, 0);
        func_09ACB520_game_task(this, 0x1A, 1, 0);
        func_09ACB520_game_task(this, 0x1E, 2, 0);
        func_09ACB520_game_task(this, 0x2E, 1, 0);
        func_09ACB520_game_task(this, 0x3E, 2, 0);
        break;
    case 0x3F0:
        func_09ACB520_game_task(this, 8, 3, 0);
        func_09ACB520_game_task(this, 0xC, 0x26, 0);
        func_09ACB520_game_task(this, 0x1A, 1, 0);
        func_09ACB520_game_task(this, 0x1E, 2, 0);
        func_09ACB520_game_task(this, 0x2E, 1, 0);
        func_09ACB520_game_task(this, 0x3E, 2, 0);
        break;
    case 0x3F1:
        func_09ACB520_game_task(this, 0xE, 0x14, 0);
        func_09ACB520_game_task(this, 0x32, 0x15, 0);
        func_09ACB520_game_task(this, 0x58, 0x16, 0);
        func_09ACB520_game_task(this, 0x14, 2, 0);
        func_09ACB520_game_task(this, 0xA0, 1, 0);
        break;
    case 0x3F2:
        func_09ACB520_game_task(this, 4, 0x1F, 0);
        func_09ACB520_game_task(this, 0x28, 0x20, 0);
        func_09ACB520_game_task(this, 0x4E, 0x21, 0);
        func_09ACB520_game_task(this, 0xC, 2, 0);
        func_09ACB520_game_task(this, 0x14, 1, 0);
        break;
    case 0x3F3:
        func_09ACB520_game_task(this, 0x2E, 0x22, 0);
        func_09ACB520_game_task(this, 0x44, 0x23, 0);
        func_09ACB520_game_task(this, 0xE, 2, 0);
        func_09ACB520_game_task(this, 0x14, 1, 0);
        break;
    case 0x3F4:
        func_09ACB520_game_task(this, 0xA, 1, 0);
        func_09ACB520_game_task(this, 0x1E, 2, 0);
        break;
    case 0x3F5:
        func_09ACB520_game_task(this, 0xC, 1, 0);
        func_09ACB520_game_task(this, 0x1A, 2, 0);
        func_09ACB520_game_task(this, 0x2A, 1, 0);
        func_09ACB520_game_task(this, 0x38, 2, 0);
        func_09ACB520_game_task(this, 0x44, 1, 0);
        func_09ACB520_game_task(this, 0x52, 2, 0);
        func_09ACB520_game_task(this, 0x5E, 1, 0);
        func_09ACB520_game_task(this, 0x6A, 2, 0);
        func_09ACB520_game_task(this, 0x72, 1, 0);
        func_09ACB520_game_task(this, 0x7E, 2, 0);
        func_09ACB520_game_task(this, 0x12, 5, 0);
        func_09ACB520_game_task(this, 0x32, 6, 0);
        func_09ACB520_game_task(this, 0x52, 5, 0);
        func_09ACB520_game_task(this, 0x72, 6, 0);
        func_09ACB520_game_task(this, 8, PICK(0x2D, 2, 0x2D, 1), 0);
        func_09ACB520_game_task(this, 0x44, PICK(0x2D, 1, 0x2D, 2), 0);
        func_09ACB520_game_task(this, 0x82, PICK(0x2D, 1, 0x2D, 1), 0);
        break;
    case 0x3F6:
        func_09ACB520_game_task(this, 4, 0xB, 0);
        func_09ACB520_game_task(this, 0x20, 0x1E, 0);
        func_09ACB520_game_task(this, 0x24, 7, 0);
        func_09ACB520_game_task(this, 0x44, 0x12, 0);
        break;
    case 0x3FD:
        func_09ACB520_game_task(this, 8, 0x28, 0);
        func_09ACB520_game_task(this, 0x14, 1, 0);
        func_09ACB520_game_task(this, 0x18, 5, 0);
        func_09ACB520_game_task(this, 0x56, 2, 0);
        break;
    case 0x3FF:
        func_09ACB520_game_task(this, 0xA, 0x29, 0);
        func_09ACB520_game_task(this, 0x3A, PICK(0x2D, 3, 0x31, 2), 0);
        func_09ACB520_game_task(this, 0x18, 5, 0);
        func_09ACB520_game_task(this, 0x2C, 6, 0);
        break;
    case 0x400:
        func_09ACB520_game_task(this, 2, 0x1B, 0);
        func_09ACB520_game_task(this, 6, 9, 0);
        func_09ACB520_game_task(this, 0x1E, 0xA, 0);
        func_09ACB520_game_task(this, 0x6E, 0x11, 0);
        break;
    case 0x401:
        func_09ACB520_game_task(this, 6, 0x17, 0);
        func_09ACB520_game_task(this, 0x10, 0xF, 0);
        func_09ACB520_game_task(this, 0x26, 0xF, 0);
        func_09ACB520_game_task(this, 0x42, 0xF, 0);
        func_09ACB520_game_task(this, 0x5E, 0xF, 0);
        func_09ACB520_game_task(this, 0x7A, 0xF, 0);
        break;
    case 0x402:
        func_09ACB520_game_task(this, 0x2C, 0xE, 0);
        func_09ACB520_game_task(this, 0x2C, 0x27, 0);
        func_09ACB520_game_task(this, 0x56, 0x32, 0);
        func_09ACB520_game_task(this, 0x5A, 0xD, 0);
        func_09ACB520_game_task(this, 0x70, 0x12, 0);
        break;
    case 0x403:
        func_09ACB520_game_task(this, 2, 0x28, 0);
        func_09ACB520_game_task(this, 8, 5, 0);
        break;
    case 0x404:
        func_09ACB520_game_task(this, 2, 0x2A, 0);
        func_09ACB520_game_task(this, 4, 6, 0);
        break;
    case 0x405:
        func_09ACB520_game_task(this, 2, 8, 0);
        func_09ACB520_game_task(this, 4, 0x12, 0);
        func_09ACB520_game_task(this, 0x38, 0x17, 0);
        func_09ACB520_game_task(this, 0x62, 0x18, 0);
        func_09ACB520_game_task(this, 0x64, 7, 0);
        break;
    case 0x407:
        func_09ACB520_game_task(this, 6, 1, 0);
        func_09ACB520_game_task(this, 0x18, 2, 0);
        func_09ACB520_game_task(this, 0x28, 1, 0);
        func_09ACB520_game_task(this, 0x3A, 2, 0);
        func_09ACB520_game_task(this, 0x46, 1, 0);
        func_09ACB520_game_task(this, 0x58, 2, 0);
        func_09ACB520_game_task(this, 0x64, 1, 0);
        func_09ACB520_game_task(this, 0x72, 2, 0);
        func_09ACB520_game_task(this, 0x7E, 1, 0);
        func_09ACB520_game_task(this, 0x20, PICK(0x30, 3, 0x30, 2), 0);
        func_09ACB520_game_task(this, 0x56, PICK(0x1A, 1, 0x1A, 2), 0);
        break;
    case 0x424:
        func_09ACB520_game_task(this, 8, 0x1B, 0);
        func_09ACB520_game_task(this, 0x16, 1, 0);
        func_09ACB520_game_task(this, 0x22, 2, 0);
        func_09ACB520_game_task(this, 0x46, 0x24, 0);
        break;
    case 0x425:
        func_09ACB520_game_task(this, 2, 0x2F, 0);
        func_09ACB520_game_task(this, 0x12, 0x10, 0);
        func_09ACB520_game_task(this, 0x38, 4, 0);
        func_09ACB520_game_task(this, 0x58, 0x10, 0);
        func_09ACB520_game_task(this, 0x74, 0xA, 0);
        break;
    case 0x426:
        if (this->unk299 == 9 && this->unk299 == 9) {
            func_09ACB520_game_task(this, 8, 0x38, 0);
            func_09ACB520_game_task(this, 0x48, PICK(0x39, 2, 0x39, 2), 0);
        }
        break;
    case 0x427:
        func_09ACB520_game_task(this, 2, 4, 0);
        func_09ACB520_game_task(this, 0x1E, 0x17, 0);
        func_09ACB520_game_task(this, 0x26, 3, 0);
        func_09ACB520_game_task(this, 0x32, 0x12, 0);
        break;
    case 0x428:
        func_09ACB520_game_task(this, 0x1A, 0x13, 0);
        func_09ACB520_game_task(this, 0x24, 4, 0);
        func_09ACB520_game_task(this, 0x96, 0x24, 0);
        func_09ACB520_game_task(this, 0x50, 1, 0);
        func_09ACB520_game_task(this, 0x60, 2, 0);
        func_09ACB520_game_task(this, 0x76, 1, 0);
        func_09ACB520_game_task(this, 0x90, 2, 0);
        break;
    case 0x429:
        func_09ACB520_game_task(this, 4, 0x19, 0);
        func_09ACB520_game_task(this, 0x64, PICK(0x19, 2, 0x19, 2), 0);
        break;
    case 0x42A:
        func_09ACB520_game_task(this, 6, 0x1A, 0);
        func_09ACB520_game_task(this, 0xC, 0x13, 0);
        func_09ACB520_game_task(this, 0x2E, 0x11, 0);
        break;
    case 0x42B:
        func_09ACB520_game_task(this, 0xC, 0x1D, 0);
        func_09ACB520_game_task(this, 0x78, 0x1D, 0);
        func_09ACB520_game_task(this, 0xCA, 0x10, 0);
        func_09ACB520_game_task(this, 0xE6, 0x11, 0);
        break;
    case 0x42C:
        func_09ACB520_game_task(this, 0xA, 0, 0);
        func_09ACB520_game_task(this, 0x1C, 0, 0);
        func_09ACB520_game_task(this, 0x2A, 0, 0);
        func_09ACB520_game_task(this, 0x3E, 0, 0);
        func_09ACB520_game_task(this, 0x4A, 0, 0);
        func_09ACB520_game_task(this, 0x5C, 0, 0);
        func_09ACB520_game_task(this, 0x68, 0, 0);
        func_09ACB520_game_task(this, 0x76, 0, 0);
        func_09ACB520_game_task(this, 0x80, 0, 0);
        func_09ACB520_game_task(this, 0x8C, 0, 0);
        func_09ACB520_game_task(this, 0x96, 0, 0);
        func_09ACB520_game_task(this, 0xA2, 0, 0);
        func_09ACB520_game_task(this, 0xAE, 0, 0);
        func_09ACB520_game_task(this, 0xC0, 3, 0);
        func_09ACB520_game_task(this, 0xC8, 0x2B, 0);
        func_09ACB520_game_task(this, 0xD6, 0xC, 0);
        func_09ACB520_game_task(this, 0xDE, 0x2C, 0);
        break;
    case 0x42D:
        func_09ACB520_game_task(this, 4, 0x2E, 0);
        break;
    case 0x42E:
        func_09ACB520_game_task(this, 2, 0x10, 0);
        func_09ACB520_game_task(this, 0xE, 0x2F, 0);
        func_09ACB520_game_task(this, 0x18, 0xA, 0);
        break;
    case 0x42F:
        func_09ACB888_game_task(this, 0x12, 0x29, 0, 7);
        func_09ACB888_game_task(this, 0x32, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0x3B, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0x4D, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0x5F, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0x71, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0x83, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0x95, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0x9E, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0xA7, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0xB9, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0xC2, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0xD4, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0xE6, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0xEF, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0x101, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0x10A, 0x37, 0, 7);
        func_09ACB888_game_task(this, 0x11C, 0x37, 0, 7);
        break;
    case 0x430:
        func_09ACB520_game_task(this, 2, 0x2F, 0);
        func_09ACB520_game_task(this, 0x16, 1, 0);
        func_09ACB520_game_task(this, 0x22, 2, 0);
        func_09ACB520_game_task(this, 0x2C, 1, 0);
        func_09ACB520_game_task(this, 0x54, 2, 0);
        func_09ACB520_game_task(this, 0x5C, 1, 0);
        func_09ACB520_game_task(this, 0x74, 2, 0);
        func_09ACB520_game_task(this, 0xB4, 0x11, 0);
        func_09ACB520_game_task(this, 0xC4, 0x10, 0);
        func_09ACB520_game_task(this, 0xE6, 1, 0);
        func_09ACB520_game_task(this, 0x56, 0x1A, 0);
        func_09ACB520_game_task(this, 0x76, 0x1A, 0);
        func_09ACB520_game_task(this, 0xAC, 0x19, 0);
        break;
    case 0x431:
        func_09ACB520_game_task(this, 0xA, 0x1E, 0);
        func_09ACB520_game_task(this, 0xE, 1, 0);
        func_09ACB520_game_task(this, 0x1E, 2, 0);
        func_09ACB520_game_task(this, 0x2A, 1, 0);
        break;
    }
}
