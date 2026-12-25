/* unit_09AFD858: 0x09AFD858-0x09AFE228, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFD858_game_task, which owns the
 * jump table jtbl_09C0DA28_game_task (0x09C0DA28, 53 words + 1 pad word).
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AFD858_game_task: refreshes the state copy at +0x790+0x54 from
 * +0x324, refreshes +0x40C when func_08865BAC accepts the entity, then
 * dispatches func_09B1C898_game_task calls per state (same shape as
 * func_09AFD2F8_game_task). Offsets are raw. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern void func_09B1C898_game_task(Unk09AC46B0 *p, s32 n, s32 a, s32 b);
}

void Unk089BC950::func_09AFD858_game_task() {
    Unk089BC950_790 *s = &this->unk790;

    if (this->unk324 != s->unk54) {
        s->unk54 = this->unk324;
    }
    if ((u8)func_08865BAC(this) == 1) {
        this->unk40C = func_0888080C(D_08A62D8C, this->unk29A, 2);
    }
    switch (s->unk54) {
    case 0x3E9:
        if (this->unk1E8 == 0x1B && this->unk298 == 6 && this->unk299 == 2) {
            break;
        }
        func_09B1C898_game_task(this, 0xC8, func_0888553C(D_08A62D8C, 0xE, 2, 0xE, 2), 0);
        break;
    case 0x3EA:
        func_09B1C898_game_task(this, 0x8, 0x1F, 0);
        func_09B1C898_game_task(this, 0x20, 0x1F, 0);
        break;
    case 0x3EB:
        func_09B1C898_game_task(this, 0x14, 0x8, 0);
        func_09B1C898_game_task(this, 0x10, 0x1F, 0);
        func_09B1C898_game_task(this, 0x14, 0x3, 0);
        break;
    case 0x3EC:
        func_09B1C898_game_task(this, 0x16, 0x8, 0);
        func_09B1C898_game_task(this, 0x16, 0x1F, 0);
        func_09B1C898_game_task(this, 0x16, 0x3, 0);
        break;
    case 0x3ED:
        func_09B1C898_game_task(this, 0x4, 0x1F, 0);
        func_09B1C898_game_task(this, 0xA, 0x1E, 0);
        break;
    case 0x3EE:
    case 0x3EF:
        func_09B1C898_game_task(this, 0x6, func_0888553C(D_08A62D8C, 0x5, 2, 0x5, 2), 0);
        func_09B1C898_game_task(this, 0x1A, 0x1F, 0);
        func_09B1C898_game_task(this, 0x1A, 0x4, 0);
        func_09B1C898_game_task(this, 0x2A, 0x1F, 0);
        func_09B1C898_game_task(this, 0x30, 0x1E, 0);
        break;
    case 0x3F0:
        func_09B1C898_game_task(this, 0x8, 0x1F, 0);
        func_09B1C898_game_task(this, 0x8, 0x4, 0);
        func_09B1C898_game_task(this, 0x1A, 0x1F, 0);
        func_09B1C898_game_task(this, 0x20, 0x1E, 0);
        func_09B1C898_game_task(this, 0x40, 0x7, 0);
        break;
    case 0x3F1:
    case 0x3F2:
        func_09B1C898_game_task(this, 0xC, 0x1F, 0);
        func_09B1C898_game_task(this, 0xC, 0x4, 0);
        func_09B1C898_game_task(this, 0x1E, 0x1F, 0);
        func_09B1C898_game_task(this, 0x24, 0x1E, 0);
        func_09B1C898_game_task(this, 0x40, 0x7, 0);
        break;
    case 0x3F3:
        func_09B1C898_game_task(this, 0x44, 0x11, 0);
        func_09B1C898_game_task(this, 0xA4, 0x12, 0);
        func_09B1C898_game_task(this, 0x22, 0x20, 0);
        func_09B1C898_game_task(this, 0x104, 0x20, 0);
        func_09B1C898_game_task(this, 0x120, 0x20, 0);
        break;
    case 0x3F4:
        func_09B1C898_game_task(this, 0x76, 0xE, 0);
        break;
    case 0x3FC:
        func_09B1C898_game_task(this, 0x16, 0x1F, 0);
        func_09B1C898_game_task(this, 0x16, 0x3, 0);
        func_09B1C898_game_task(this, 0x16, 0x8, 0);
        break;
    case 0x3FD:
        func_09B1C898_game_task(this, 0x4, 0x1F, 0);
        func_09B1C898_game_task(this, 0x6, 0x1E, 0);
        func_09B1C898_game_task(this, 0x24, 0x1D, 0);
        break;
    case 0x3FE:
        func_09B1C898_game_task(this, 0x28, 0x1F, 0);
        func_09B1C898_game_task(this, 0x3C, 0x1F, 0);
        func_09B1C898_game_task(this, 0x76, 0x1F, 0);
        func_09B1C898_game_task(this, 0x1A, 0x10, 0);
        break;
    case 0x3FF:
        func_09B1C898_game_task(this, 0x16, 0x1F, 0);
        func_09B1C898_game_task(this, 0x16, 0x3, 0);
        func_09B1C898_game_task(this, 0x16, 0x8, 0);
        break;
    case 0x400:
        func_09B1C898_game_task(this, 0x4, 0x1F, 0);
        func_09B1C898_game_task(this, 0x6, 0x1E, 0);
        break;
    case 0x401:
        func_09B1C898_game_task(this, 0x12, 0x1F, 0);
        func_09B1C898_game_task(this, 0x32, 0x1F, 0);
        func_09B1C898_game_task(this, 0x4, 0x10, 0);
        break;
    case 0x402:
        func_09B1C898_game_task(this, 0x3C, 0x1D, 0);
        func_09B1C898_game_task(this, 0x80, 0x1F, 0);
        func_09B1C898_game_task(this, 0x48, 0x1C, 0);
        func_09B1C898_game_task(this, 0x3C, 0x8, 0);
        break;
    case 0x406:
        func_09B1C898_game_task(this, 0x4, 0x9, 0);
        func_09B1C898_game_task(this, 0x1E, 0x1F, 0);
        func_09B1C898_game_task(this, 0x1C, 0x1E, 0);
        func_09B1C898_game_task(this, 0x36, 0x8, 0);
        break;
    case 0x407:
    case 0x409:
    case 0x40B:
    case 0x40D:
        func_09B1C898_game_task(this, 0x4, 0xB, 0);
        break;
    case 0x408:
    case 0x40A:
    case 0x40C:
    case 0x40E:
        func_09B1C898_game_task(this, 0x4, 0xF, 0);
        break;
    case 0x40F:
        func_09B1C898_game_task(this, 0x18, 0x3, 0);
        func_09B1C898_game_task(this, 0x2C, 0x1E, 0);
        func_09B1C898_game_task(this, 0x36, 0x1F, 0);
        func_09B1C898_game_task(this, 0x58, 0x1D, 0);
        break;
    case 0x412:
        func_09B1C898_game_task(this, 0xB4, 0x9, 0);
        func_09B1C898_game_task(this, 0x84, 0xB, 0);
        func_09B1C898_game_task(this, 0x34, 0xA, 0);
        func_09B1C898_game_task(this, 0x44, 0x1E, 0);
        func_09B1C898_game_task(this, 0x56, 0x1D, 0);
        func_09B1C898_game_task(this, 0x84, 0x1E, 0);
        func_09B1C898_game_task(this, 0x8C, 0x1D, 0);
        break;
    case 0x413:
        func_09B1C898_game_task(this, 0x4, 0x11, 0);
        func_09B1C898_game_task(this, 0x42, 0x11, 0);
        func_09B1C898_game_task(this, 0x82, 0x12, 0);
        func_09B1C898_game_task(this, 0x30, 0x20, 0);
        func_09B1C898_game_task(this, 0x7A, 0x1D, 0);
        func_09B1C898_game_task(this, 0xA2, 0xF, 0);
        break;
    case 0x414:
        func_09B1C898_game_task(this, 0x4, 0xE, 0);
        break;
    case 0x416:
        func_09B1C898_game_task(this, 0xA, 0xD, 0);
        break;
    case 0x417:
        func_09B1C898_game_task(this, 0xE, 0x19, 0);
        break;
    case 0x41A:
        func_09B1C898_game_task(this, 0x20, 0x15, 0);
        func_09B1C898_game_task(this, 0x44, 0x15, 0);
        func_09B1C898_game_task(this, 0x68, 0x16, 0);
        func_09B1C898_game_task(this, 0x14, 0x1D, 0);
        func_09B1C898_game_task(this, 0xA0, 0x20, 0);
        break;
    case 0x41B:
        func_09B1C898_game_task(this, 0xA, 0x14, 0);
        func_09B1C898_game_task(this, 0x40, 0x14, 0);
        func_09B1C898_game_task(this, 0x6, 0x1E, 0);
        func_09B1C898_game_task(this, 0x7A, 0x1E, 0);
        func_09B1C898_game_task(this, 0x86, 0x1D, 0);
        break;
    case 0x41C:
        func_09B1C898_game_task(this, 0x8, 0x15, 0);
        func_09B1C898_game_task(this, 0x62, 0x16, 0);
        func_09B1C898_game_task(this, 0x16, 0x1E, 0);
        func_09B1C898_game_task(this, 0x3A, 0x1D, 0);
        func_09B1C898_game_task(this, 0x6A, 0x1E, 0);
        func_09B1C898_game_task(this, 0x9E, 0x1D, 0);
        break;
    case 0x41D:
        func_09B1C898_game_task(this, 0x54, 0x18, 0);
        func_09B1C898_game_task(this, 0x7E, 0x18, 0);
        func_09B1C898_game_task(this, 0x9C, 0xB, 0);
        func_09B1C898_game_task(this, 0xE, 0x1D, 0);
        func_09B1C898_game_task(this, 0x2E, 0x1F, 0);
        break;
    }
}
