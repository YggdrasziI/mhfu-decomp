/* unit_09AF1C28: 0x09AF1C28-0x09AF3CB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF1C28_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AF1C28_game_task: refreshes the state copy at +0x790+4 from +0x324
 * and dispatches func_09AF10E8_game_task calls per state (same shape as
 * func_09AE3EF8_game_task, sparse switch as a compare chain). Offsets are
 * raw. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09ACB9C8_game_task(Unk09AC46B0 *p, s32 t0, s32 t1, s32 arg3, s32 arg4,
                                   s32 arg5, s32 arg6);
extern s32 func_09ACBBA8_game_task(Unk09AC46B0 *p, s32 x, s32 id, s32 arg3);
extern void func_09AF10E8_game_task(Unk09AC46B0 *p, s32 a, s32 b, s32 c, s32 d);
}

void Unk089BC26C::func_09AF1C28_game_task() {
    Unk089BC26C_790 *s = &this->unk790;

    if ((u8)func_08865BAC(this) == 1) {
        if (this->unk1E8 == 8) {
            this->unk40C = func_0888080C(D_08A62D8C, this->unk29A, 2);
        } else {
            this->unk40C = func_0888080C(D_08A62D8C, this->unk29A, 1);
        }
    }
    if (this->unk324 != s->unk4) {
        s->unk4 = this->unk324;
    }
    switch (s->unk4) {
    case 0x3E9:
        func_09AF10E8_game_task(this, 0x40, 0x20, 0x23, 0);
        func_09AF10E8_game_task(this, 0xC8, func_0888553C(D_08A62D8C, 0x2D, 2, 0x2D, 2), 0x23, 0);
        func_09AF10E8_game_task(this, 0x19A, func_0888553C(D_08A62D8C, 0x21, 4, 0x21, 4), 0x23, 0);
        break;
    case 0x3EB:
        func_09AF10E8_game_task(this, 0x34, 1, 0x14, 0);
        func_09AF10E8_game_task(this, 0x74, 1, 0x1A, 0);
        break;
    case 0x3EC:
        func_09AF10E8_game_task(this, 0xA, 0x56, 0x23, 0);
        func_09AF10E8_game_task(this, 0x1C, 6, 0x14, 0);
        func_09AF10E8_game_task(this, 0x34, 6, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x4C, 6, 0x14, 0);
        func_09AF10E8_game_task(this, 0x64, 6, 0x1A, 0);
        break;
    case 0x3ED:
        func_09AF10E8_game_task(this, 4, 0x21, 0x23, 0);
        func_09AF10E8_game_task(this, 0x1A, 1, 0x14, 0);
        func_09AF10E8_game_task(this, 0x38, 1, 0x1A, 0);
        break;
    case 0x3EE:
        func_09AF10E8_game_task(this, 4, 0x21, 0x23, 0);
        func_09AF10E8_game_task(this, 0x1A, 1, 0x14, 0);
        func_09AF10E8_game_task(this, 0x38, 1, 0x1A, 0);
        break;
    case 0x3F2:
        func_09AF10E8_game_task(this, 6, 0x59, 0x23, 0);
        func_09AF10E8_game_task(this, 6, 4, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x4C, 0, 0x14, 0);
        func_09AF10E8_game_task(this, 0x1C, 0x12, 0x14, 0);
        break;
    case 0x3F3:
        func_09AF10E8_game_task(this, 4, 0x20, 0x23, 0);
        func_09AF10E8_game_task(this, 0xE, 0xB, 6, 0);
        func_09AF10E8_game_task(this, 0x12, 0xB, 0xC, 0);
        func_09AF10E8_game_task(this, 0x46, 0xB, 6, 0);
        func_09AF10E8_game_task(this, 0x42, 0xB, 0xC, 0);
        func_09AF10E8_game_task(this, 0x7A, 0xB, 6, 0);
        func_09AF10E8_game_task(this, 0x7E, 0xB, 0xC, 0);
        break;
    case 0x3F9:
        func_09AF10E8_game_task(this, 6, 0x4F, 0x23, 0);
        func_09AF10E8_game_task(this, 0x1C, 6, 0x14, 0);
        func_09AF10E8_game_task(this, 0x38, 6, 0x1A, 0);
        break;
    case 0x3FA:
        func_09AF10E8_game_task(this, 0x38, 7, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x1A, 0xD, 6, 0);
        func_09AF10E8_game_task(this, 0x1E, 0xD, 0xC, 0);
        func_09AF10E8_game_task(this, 0x52, 0xB, 6, 0);
        func_09AF10E8_game_task(this, 0x56, 0xB, 0xC, 0);
        func_09AF10E8_game_task(this, 0x88, 0xB, 6, 0);
        func_09AF10E8_game_task(this, 0x8C, 0xB, 0xC, 0);
        func_09AF10E8_game_task(this, 0xB6, 0xB, 6, 0);
        func_09AF10E8_game_task(this, 0xBA, 0xB, 0xC, 0);
        break;
    case 0x3FB:
        func_09AF10E8_game_task(this, 2, 0xB, 6, 0);
        func_09AF10E8_game_task(this, 6, 0xB, 0xC, 0);
        func_09AF10E8_game_task(this, 0xC, 4, 0x1A, 0);
        func_09AF10E8_game_task(this, 4, 1, 0x14, 0);
        func_09AF10E8_game_task(this, 0xE, 9, 0, 0);
        break;
    case 0x401:
        if (this->unk1E8 == 8 && this->unk298 == 6) {
            func_09ACBBA8_game_task(this, 4, 0x1F, 0x23);
            func_09ACBBA8_game_task(this, 0x6C, 0x22, 0x23);
            func_09ACBBA8_game_task(this, 0xAA, 0x20, 0x23);
            func_09ACBBA8_game_task(this, 0xD6, 0x22, 0x23);
            func_09ACBBA8_game_task(this, 0x114, 0x27, 0x23);
        } else {
            func_09AF10E8_game_task(this, 4, 0x1F, 0x23, 0);
            func_09AF10E8_game_task(this, 0x6C, 0x22, 0x23, 0);
            func_09AF10E8_game_task(this, 0xAA, 0x20, 0x23, 0);
            func_09AF10E8_game_task(this, 0xD6, 0x22, 0x23, 0);
            func_09AF10E8_game_task(this, 0x114, 0x27, 0x23, 0);
        }
        break;
    case 0x407:
        func_09AF10E8_game_task(this, 2, 0x55, 0x23, 0);
        func_09AF10E8_game_task(this, 0xB6, 0x55, 0x23, 0);
        func_09AF10E8_game_task(this, 0x16C, 0x55, 0x23, 0);
        break;
    case 0x408:
        func_09AF10E8_game_task(this, 4, 0x57, 0x23, 0);
        func_09AF10E8_game_task(this, 0x46, 0, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x8E, 3, 0x14, 0);
        func_09AF10E8_game_task(this, 4, 0x1E, 0, 0);
        func_09AF10E8_game_task(this, 4, 0x13, 0, 0);
        break;
    case 0x409:
        func_09AF10E8_game_task(this, 0x46, 0x55, 0x23, 0);
        func_09AF10E8_game_task(this, 4, 0x20, 0x23, 0);
        func_09AF10E8_game_task(this, 0x7E, 3, 0x1A, 0);
        func_09AF10E8_game_task(this, 0xB6, 3, 0x14, 0);
        func_09AF10E8_game_task(this, 0x38, 0x1D, 0, 0);
        break;
    case 0x40A:
        func_09AF10E8_game_task(this, 0x24, 0x57, 0x23, 0);
        break;
    case 0x40C:
        func_09AF10E8_game_task(this, 0x24, 0x24, 0x23, 0);
        func_09AF10E8_game_task(this, 0x14, 0, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x28, 0, 0x14, 0);
        func_09AF10E8_game_task(this, 0x3C, 0x15, 0x22, 0);
        func_09AF10E8_game_task(this, 0x3C, 0xC, 0xC, 0);
        func_09AF10E8_game_task(this, 0xC, 0xC, 6, 0);
        func_09AF10E8_game_task(this, 0xA6, 0, 0x1A, 0);
        break;
    case 0x40D:
        func_09AF10E8_game_task(this, 0x1E, 0x20, 0x23, 0);
        func_09AF10E8_game_task(this, 0xC, 0xC, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x1C, 2, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x2E, 3, 0x14, 0);
        func_09AF10E8_game_task(this, 0x48, 1, 0x1A, 0);
        break;
    case 0x40E:
        func_09AF10E8_game_task(this, 4, 0x57, 0x23, 0);
        func_09AF10E8_game_task(this, 0x48, 0x16, 0, 0);
        func_09AF10E8_game_task(this, 0xA4, 9, 0, 0);
        func_09AF10E8_game_task(this, 0x90, 3, 0xC, 0);
        func_09AF10E8_game_task(this, 0x88, 0xE, 6, 0);
        func_09AF10E8_game_task(this, 0xB2, 4, 0x22, 0);
        break;
    case 0x413:
        func_09AF10E8_game_task(this, 8, 0x23, 0x23, 0);
        func_09AF10E8_game_task(this, 0xE, 0xF, 6, 0);
        func_09AF10E8_game_task(this, 0x1E, 0x14, 0x2A, 0);
        func_09AF10E8_game_task(this, 0x2A, 0, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x48, 1, 0x14, 0);
        break;
    case 0x417:
        func_09AF10E8_game_task(this, 2, 0x12, 0, 0);
        func_09AF10E8_game_task(this, 0x50, 0x18, 0x23, 0);
        func_09AF10E8_game_task(this, 0x14, 0x28, 0x23, 0);
        func_09AF10E8_game_task(this, 0x4A, 0x29, 0x23, 0);
        func_09AF10E8_game_task(this, 0x4C, 0xD, 6, 0);
        func_09AF10E8_game_task(this, 0x48, 0xD, 0xC, 0);
        func_09AF10E8_game_task(this, 0xB4, 0x13, 6, 0);
        func_09AF10E8_game_task(this, 0xBB, 0x13, 0xC, 0);
        func_09AF10E8_game_task(this, 0xF0, 0x12, 0, 0);
        break;
    case 0x418:
        func_09AF10E8_game_task(this, 2, 0x22, 0x23, 0);
        func_09AF10E8_game_task(this, 0x22, 0x22, 0x23, 0);
        func_09AF10E8_game_task(this, 0x40, 0x22, 0x23, 0);
        func_09AF10E8_game_task(this, 0x72, 0x20, 0x23, 0);
        func_09AF10E8_game_task(this, 0x10, 1, 0x14, 0);
        break;
    case 0x423:
        func_09AF10E8_game_task(this, 0xC, 0x1D, 0, 0);
        func_09AF10E8_game_task(this, 6, 0x22, 0x23, 0);
        func_09AF10E8_game_task(this, 0x68, 3, 0x1A, 0);
        break;
    case 0x424:
        func_09AF10E8_game_task(this, 6, 0x53, 0x23, 0);
        func_09AF10E8_game_task(this, 0x94, 0x22, 0x23, 0);
        func_09AF10E8_game_task(this, 0x48, 0x13, 0x2A, 0);
        func_09AF10E8_game_task(this, 0x30, 6, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x30, 0x11, 0x14, 0);
        func_09AF10E8_game_task(this, 0x30, 3, 0x14, 0);
        func_09AF10E8_game_task(this, 0x74, 3, 0x14, 0);
        func_09AF10E8_game_task(this, 0x94, 3, 0x1A, 0);
        func_09AF10E8_game_task(this, 0xC0, 3, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x34, 0xC, 6, 0);
        func_09AF10E8_game_task(this, 0x38, 0xD, 0xC, 0);
        break;
    case 0x425:
        func_09AF10E8_game_task(this, 6, 0x53, 0x23, 0);
        func_09AF10E8_game_task(this, 0xA, 0x12, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x26, 6, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x4E, 4, 0x14, 0);
        func_09AF10E8_game_task(this, 0x6E, 3, 0x14, 0);
        func_09AF10E8_game_task(this, 0x5A, 0x15, 0, 0);
        func_09AF10E8_game_task(this, 0xAC, 3, 0x1A, 0);
        break;
    case 0x426:
        func_09AF10E8_game_task(this, 4, 0x4F, 0x23, 0);
        func_09AF10E8_game_task(this, 0x56, 0x1F, 0x23, 0);
        func_09AF10E8_game_task(this, 0x10, 3, 0x14, 0);
        func_09AF10E8_game_task(this, 4, 0xD, 6, 0);
        func_09AF10E8_game_task(this, 8, 0xD, 0xC, 0);
        func_09AF10E8_game_task(this, 0x62, 0x13, 0x2A, 0);
        break;
    case 0x427:
        func_09AF10E8_game_task(this, 4, 0x52, 0x23, 0);
        func_09AF10E8_game_task(this, 4, 0x13, 0, 0);
        func_09AF10E8_game_task(this, 0xE, 1, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x4C, 0x1F, 0x23, 0);
        break;
    case 0x428:
        func_09AF10E8_game_task(this, 4, 0x2A, 0x23, 0);
        func_09AF10E8_game_task(this, 4, 0x13, 0, 0);
        func_09AF10E8_game_task(this, 0x44, 0x20, 0x23, 0);
        func_09AF10E8_game_task(this, 0x7A, 3, 0x1A, 0);
        break;
    case 0x42A:
        func_09AF10E8_game_task(this, 4, 0x52, 0x23, 0);
        func_09AF10E8_game_task(this, 4, 0x13, 0, 0);
        break;
    case 0x42B:
        func_09AF10E8_game_task(this, 0x46, 0x55, 0x23, 0);
        func_09AF10E8_game_task(this, 0x46, 0x1E, 0, 0);
        break;
    case 0x42C:
        func_09AF10E8_game_task(this, 0x1A, 0x56, 0x23, 0);
        func_09AF10E8_game_task(this, 0x1A, 0x30, 0x23, 1);
        func_09AF10E8_game_task(this, 0x2E, 9, 0, 0);
        func_09AF10E8_game_task(this, 4, 0x14, 0, 0);
        break;
    case 0x42D:
        func_09AF10E8_game_task(this, 4, 0x52, 0x23, 0);
        func_09AF10E8_game_task(this, 4, 0x13, 0x2A, 0);
        func_09AF10E8_game_task(this, 0x18, 9, 0, 0);
        func_09AF10E8_game_task(this, 0x18, 0x11, 0, 0);
        break;
    case 0x42E:
        func_09AF10E8_game_task(this, 4, 0x54, 0x23, 0);
        func_09AF10E8_game_task(this, 0x14, 8, 0, 0);
        func_09AF10E8_game_task(this, 0x24, 4, 0x22, 0);
        func_09AF10E8_game_task(this, 0x46, 8, 0, 0);
        func_09AF10E8_game_task(this, 0x2A, 0x12, 0, 0);
        break;
    case 0x42F:
        func_09AF10E8_game_task(this, 4, 0x20, 0x23, 0);
        func_09AF10E8_game_task(this, 0x3E, 1, 0x14, 0);
        func_09AF10E8_game_task(this, 0x38, 6, 0x1A, 0);
        func_09AF10E8_game_task(this, 4, 0x1D, 0, 0);
        break;
    case 0x432:
        func_09AF10E8_game_task(this, 4, 0x52, 0, 0);
        func_09AF10E8_game_task(this, 4, 0x13, 0x2A, 0);
        func_09AF10E8_game_task(this, 0x18, 9, 0, 0);
        func_09AF10E8_game_task(this, 0x18, 0x11, 0, 0);
        break;
    case 0x433:
        func_09AF10E8_game_task(this, 0x14, 8, 0, 0);
        func_09AF10E8_game_task(this, 0x24, 4, 0x22, 0);
        func_09AF10E8_game_task(this, 4, 0x2C, 0x23, 0);
        func_09AF10E8_game_task(this, 0x46, 8, 0, 0);
        func_09AF10E8_game_task(this, 0x2A, 0x12, 0, 0);
        break;
    case 0x434:
        func_09AF10E8_game_task(this, 0x10, 0x52, 0x23, 0);
        func_09AF10E8_game_task(this, 0x66, 0x2B, 0x23, 0);
        break;
    case 0x437:
        func_09AF10E8_game_task(this, 0xC, 0x24, 0x23, 0);
        func_09AF10E8_game_task(this, 0x24, 0x22, 0x23, 0);
        func_09AF10E8_game_task(this, 0x66, 0x22, 0x23, 0);
        func_09AF10E8_game_task(this, 0xA4, 0x22, 0x23, 0);
        break;
    case 0x44D:
        func_09AF10E8_game_task(this, 4, 0x47, 0x23, 0);
        func_09AF10E8_game_task(this, 4, 0x16, 0x2A, 0);
        break;
    case 0x44E:
        func_09AF10E8_game_task(this, 4, 0x17, 0x2A, 0);
        break;
    case 0x44F:
        func_09AF10E8_game_task(this, 4, 0x24, 0x23, 0);
        func_09AF10E8_game_task(this, 4, 0x16, 0, 0);
        func_09AF10E8_game_task(this, 0x20, 0x15, 0x14, 0);
        func_09AF10E8_game_task(this, 0x24, 0x15, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x46, 0x17, 0x2A, 0);
        break;
    case 0x450:
        func_09ACB9C8_game_task(this, 0x14, 0x8C, 0x56, 0x23, 7, 0);
        func_09AF10E8_game_task(this, 4, 0x15, 0x23, 0);
        func_09AF10E8_game_task(this, 0x22, 0x30, 0x2A, 0);
        break;
    case 0x451:
        func_09AF10E8_game_task(this, 4, 0x15, 0x23, 0);
        func_09AF10E8_game_task(this, 0x1E, 0x30, 0x2A, 0);
        func_09AF10E8_game_task(this, 0x30, 0x30, 0x2A, 0);
        func_09AF10E8_game_task(this, 4, 0x1D, 0x22, 0);
        break;
    case 0x452:
        func_09AF10E8_game_task(this, 4, 0x16, 0, 0);
        break;
    case 0x453:
        func_09AF10E8_game_task(this, 4, 0x16, 0, 0);
        break;
    case 0x454:
        func_09ACB9C8_game_task(this, 4, 0x7C, 0x56, 0x23, 7, 0);
        func_09AF10E8_game_task(this, 4, 0x16, 0, 0);
        func_09AF10E8_game_task(this, 0x30, 0x30, 0x2A, 0);
        func_09AF10E8_game_task(this, 4, 0x16, 0x22, 0);
        break;
    case 0x458:
        func_09AF10E8_game_task(this, 0x34, 0x51, 0x23, 0);
        func_09AF10E8_game_task(this, 0x34, 0x18, 0x23, 0);
        func_09AF10E8_game_task(this, 0x6A, 0x16, 0, 0);
        func_09AF10E8_game_task(this, 4, 0x16, 0, 0);
        func_09AF10E8_game_task(this, 4, 0x19, 0, 0);
        break;
    case 0x459:
        func_09AF10E8_game_task(this, 4, 0x5B, 0x23, 0);
        func_09AF10E8_game_task(this, 2, 0x16, 0x2A, 0);
        break;
    case 0x45A:
        func_09AF10E8_game_task(this, 4, 0x16, 0x2A, 0);
        break;
    case 0x45B:
        func_09AF10E8_game_task(this, 4, 0x16, 0x2A, 0);
        break;
    case 0x45C:
        func_09AF10E8_game_task(this, 0x7A, 0x51, 0x23, 0);
        func_09AF10E8_game_task(this, 0x7A, 0x18, 0x23, 1);
        func_09AF10E8_game_task(this, 0xA2, 0x18, 0x23, 0);
        func_09AF10E8_game_task(this, 0xC0, 0x18, 0x23, 0);
        func_09AF10E8_game_task(this, 0x1A, 0x19, 0x23, 0);
        func_09AF10E8_game_task(this, 0x1A, 0x1A, 0x23, 0);
        func_09AF10E8_game_task(this, 4, 0x28, 0x23, 0);
        break;
    case 0x45D:
        func_09AF10E8_game_task(this, 0x7A, 0x51, 0x23, 0);
        func_09AF10E8_game_task(this, 0x7A, 0x18, 0x23, 1);
        func_09AF10E8_game_task(this, 0xA2, 0x18, 0x23, 0);
        func_09AF10E8_game_task(this, 0xC0, 0x18, 0x23, 0);
        func_09AF10E8_game_task(this, 0x1A, 0x19, 0x23, 0);
        func_09AF10E8_game_task(this, 0x1A, 0x1A, 0x23, 0);
        func_09AF10E8_game_task(this, 4, 0x28, 0x23, 0);
        break;
    case 0x45E:
        func_09AF10E8_game_task(this, 0x26, 0x4C, 0x23, 0);
        func_09AF10E8_game_task(this, 4, 0x16, 0x14, 0);
        break;
    case 0x45F:
        func_09AF10E8_game_task(this, 4, 0x23, 0x23, 0);
        func_09AF10E8_game_task(this, 0x42, 0x13, 0x22, 0);
        break;
    case 0x460:
        if (this->unk298 == 2 && this->unk299 == 0x1D) {
            func_09AF10E8_game_task(this, 4, 0x5B, 0x23, 0);
        }
        func_09AF10E8_game_task(this, 4, 0x16, 0x23, 0);
        func_09AF10E8_game_task(this, 0x1E, 0x12, 0x14, 0);
        func_09AF10E8_game_task(this, 0x1E, 0x15, 0, 0);
        func_09AF10E8_game_task(this, 0x1E, 0x14, 0, 0);
        break;
    case 0x461:
        func_09AF10E8_game_task(this, 0xE, 0x10, 0, 0);
        func_09AF10E8_game_task(this, 0xA, 9, 0, 0);
        func_09AF10E8_game_task(this, 0x38, 8, 0x23, 0);
        func_09AF10E8_game_task(this, 0x38, 0x12, 0x14, 0);
        func_09AF10E8_game_task(this, 0x1E, 0x20, 0x23, 0);
        break;
    case 0x462:
        func_09AF10E8_game_task(this, 4, 0x35, 0, 0);
        func_09AF10E8_game_task(this, 4, 0x16, 0, 0);
        func_09AF10E8_game_task(this, 0x32, 0x35, 0, 0);
        func_09AF10E8_game_task(this, 0x46, 0x35, 0, 0);
        break;
    case 0x463:
        func_09AF10E8_game_task(this, 8, 0x34, 0, 0);
        func_09AF10E8_game_task(this, 0x1C, 0x15, 0, 0);
        func_09AF10E8_game_task(this, 0x38, 9, 0, 0);
        break;
    case 0x464:
        func_09AF10E8_game_task(this, 0x18, 0x12, 0x14, 0);
        func_09AF10E8_game_task(this, 0x18, 0x15, 0, 0);
        func_09AF10E8_game_task(this, 0x36, 0, 0x14, 0);
        func_09AF10E8_game_task(this, 0x3C, 4, 0x1A, 0);
        func_09AF10E8_game_task(this, 4, 0x16, 0, 0);
        break;
    case 0x466:
        func_09AF10E8_game_task(this, 4, 0x53, 0x23, 0);
        func_09AF10E8_game_task(this, 0x5A, 0x30, 0x2A, 0);
        break;
    case 0x467:
        func_09AF10E8_game_task(this, 0x1A, 0x54, 0x23, 0);
        func_09AF10E8_game_task(this, 0x2E, 8, 0, 0);
        func_09AF10E8_game_task(this, 4, 0x14, 0, 0);
        func_09AF10E8_game_task(this, 0x1A, 0x2E, 0x23, 0);
        break;
    case 0x468:
        func_09AF10E8_game_task(this, 4, 0x54, 0x23, 0);
        func_09AF10E8_game_task(this, 4, 0x10, 0, 0);
        func_09AF10E8_game_task(this, 0x32, 9, 0, 0);
        func_09AF10E8_game_task(this, 4, 0x1D, 0, 0);
        break;
    case 0x469:
        func_09AF10E8_game_task(this, 4, 0x52, 0x23, 0);
        func_09AF10E8_game_task(this, 4, 0x10, 0, 0);
        func_09AF10E8_game_task(this, 0x32, 9, 0x23, 0);
        func_09AF10E8_game_task(this, 4, 0x16, 0x23, 0);
        break;
    case 0x46A:
        func_09AF10E8_game_task(this, 4, 0x1D, 0, 0);
        func_09AF10E8_game_task(this, 0x86, 0x1D, 0, 0);
        func_09AF10E8_game_task(this, 0x86, 0x2F, 0x23, 0);
        break;
    case 0x46B:
        func_09AF10E8_game_task(this, 4, 0x17, 0, 0);
        func_09AF10E8_game_task(this, 0x20, 0x16, 0, 0);
        func_09AF10E8_game_task(this, 0x6E, 0x15, 0x23, 0);
        break;
    case 0x46D:
        func_09AF10E8_game_task(this, 0xA, 8, 0x14, 0);
        func_09AF10E8_game_task(this, 4, 0x1F, 0x23, 0);
        func_09AF10E8_game_task(this, 0xA, 0x12, 0x14, 0);
        break;
    case 0x46E:
        func_09AF10E8_game_task(this, 4, 0x34, 0x23, 0);
        func_09AF10E8_game_task(this, 0x1E, 0x30, 0, 0);
        func_09AF10E8_game_task(this, 4, 0x16, 0x22, 0);
        break;
    case 0x46F:
        func_09AF10E8_game_task(this, 4, 0x34, 0x23, 0);
        func_09AF10E8_game_task(this, 0x1E, 0x30, 0, 0);
        func_09AF10E8_game_task(this, 4, 0x16, 0x22, 0);
        break;
    case 0x470:
        func_09AF10E8_game_task(this, 4, 0x12, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x12, 6, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x66, 4, 0x14, 0);
        func_09AF10E8_game_task(this, 0xD8, 1, 0x1A, 0);
        func_09AF10E8_game_task(this, 0x108, 3, 0x14, 0);
        func_09AF10E8_game_task(this, 0x38, 0x15, 0, 0);
        func_09AF10E8_game_task(this, 0x38, 0x25, 0, 0);
        func_09AF10E8_game_task(this, 4, 0x1F, 0x23, 0);
        func_09AF10E8_game_task(this, 0x54, 0x1D, 0, 0);
        break;
    case 0x471:
        func_09AF10E8_game_task(this, 4, 0x57, 0x23, 0);
        func_09AF10E8_game_task(this, 0x122, 0x55, 0x23, 0);
        break;
    case 0x472:
        func_09AF10E8_game_task(this, 4, 0x52, 0x23, 0);
        func_09AF10E8_game_task(this, 0x50, 0x51, 0x23, 0);
        func_09AF10E8_game_task(this, 0x9E, 0x54, 0x23, 0);
        /* jr ['$ra'] slot addiu ['$sp', '$sp', '0x10'] */
        break;
    }
}
