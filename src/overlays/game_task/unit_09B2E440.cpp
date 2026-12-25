/* unit_09B2E440: 0x09B2E440-0x09B30660, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B2E440_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09B2E440_game_task: dispatches func_09ACB520_game_task calls keyed
 * on the state copy at s + 0x6 (s = p + 0x790, passed by the caller), some
 * with an id picked by func_0888553C. Offsets are raw. */
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09ACB520_game_task(Unk09AC46B0 *p, s32 n, s32 a, s32 b);
void func_09B2E440_game_task(Unk089BCB48 *p, Unk089BCB48_790 *s);
}

#define PICK(a, b, c, d) func_0888553C(D_08A62D8C, a, b, c, d)

void func_09B2E440_game_task(Unk089BCB48 *p, Unk089BCB48_790 *s) {
    switch (s->unk6) {
    case 0x3E9:
        func_09ACB520_game_task(p, 0xE, PICK(0xA, 2, 0xB, 3), 0xE);
        func_09ACB520_game_task(p, 0x3C, PICK(0xB, 2, 0xC, 2), 0xE);
        func_09ACB520_game_task(p, 0x78, PICK(0xC, 3, 0xA, 2), 0xE);
        func_09ACB520_game_task(p, 0xB4, PICK(0xA, 3, 0xB, 2), 0xE);
        func_09ACB520_game_task(p, 0xF0, PICK(0xB, 2, 0xC, 2), 0xE);
        func_09ACB520_game_task(p, 0xA8, 4, 0x1A);
        func_09ACB520_game_task(p, 0x122, 5, 0x15);
        break;
    case 0x3EA:
        func_09ACB520_game_task(p, 4, PICK(0xA, 2, 0xB, 2), 0xE);
        func_09ACB520_game_task(p, 0x26, PICK(0xB, 2, 0xC, 2), 0xE);
        func_09ACB520_game_task(p, 0x46, PICK(0xC, 2, 0xA, 2), 0xE);
        func_09ACB520_game_task(p, 0x28, 0, 0x11);
        func_09ACB520_game_task(p, 0x5C, 1, 0x15);
        break;
    case 0x3EB:
        func_09ACB520_game_task(p, 4, PICK(0xA, 2, 0xB, 2), 0xE);
        func_09ACB520_game_task(p, 0x26, PICK(0xB, 2, 0xC, 2), 0xE);
        func_09ACB520_game_task(p, 0x46, PICK(0xC, 2, 0xA, 2), 0xE);
        func_09ACB520_game_task(p, 0x62, 0, 0x11);
        func_09ACB520_game_task(p, 0x30, 1, 0x15);
        func_09ACB520_game_task(p, 0xC, 1, 0x1E);
        break;
    case 0x3ED:
        func_09ACB520_game_task(p, 0x18, PICK(0xA, 4, 0xB, 4), 0xE);
        func_09ACB520_game_task(p, 0x50, PICK(0xB, 4, 0xC, 4), 0xE);
        func_09ACB520_game_task(p, 0x1C, 0, 0x11);
        func_09ACB520_game_task(p, 0x28, 1, 0x15);
        func_09ACB520_game_task(p, 0x48, 0, 0x11);
        func_09ACB520_game_task(p, 0x54, 1, 0x15);
        func_09ACB520_game_task(p, 0x12, 0, 0x1A);
        func_09ACB520_game_task(p, 0x3E, 0, 0x1A);
        break;
    case 0x3EE:
        func_09ACB520_game_task(p, 0x18, PICK(0xA, 4, 0xB, 4), 0xE);
        func_09ACB520_game_task(p, 0x50, PICK(0xB, 4, 0xC, 4), 0xE);
        func_09ACB520_game_task(p, 0x1C, 0, 0x1A);
        func_09ACB520_game_task(p, 0x28, 1, 0x1E);
        func_09ACB520_game_task(p, 0x48, 0, 0x1A);
        func_09ACB520_game_task(p, 0x54, 1, 0x1E);
        func_09ACB520_game_task(p, 0x12, 0, 0x11);
        func_09ACB520_game_task(p, 0x3E, 0, 0x11);
        break;
    case 0x3EF:
        func_09ACB520_game_task(p, 0x10, PICK(0xA, 4, 0xB, 4), 0xE);
        func_09ACB520_game_task(p, 0x28, PICK(0xB, 4, 0xC, 4), 0xE);
        func_09ACB520_game_task(p, 2, 0xD, 0xA);
        func_09ACB520_game_task(p, 0xC, 0, 0x1A);
        func_09ACB520_game_task(p, 0x2C, 0, 0x1A);
        func_09ACB520_game_task(p, 0x38, 1, 0x1E);
        func_09ACB520_game_task(p, 0x12, 0, 0x11);
        func_09ACB520_game_task(p, 0x1E, 1, 0x15);
        func_09ACB520_game_task(p, 0x3E, 1, 0x15);
        break;
    case 0x3F0:
        func_09ACB520_game_task(p, 0x10, PICK(0xA, 4, 0xB, 4), 0xE);
        func_09ACB520_game_task(p, 0x28, PICK(0xB, 4, 0xC, 4), 0xE);
        func_09ACB520_game_task(p, 2, 0xD, 6);
        func_09ACB520_game_task(p, 0xC, 0, 0x11);
        func_09ACB520_game_task(p, 0x2C, 0, 0x11);
        func_09ACB520_game_task(p, 0x38, 1, 0x15);
        func_09ACB520_game_task(p, 0x12, 0, 0x1A);
        func_09ACB520_game_task(p, 0x1E, 1, 0x1E);
        func_09ACB520_game_task(p, 0x3E, 1, 0x1E);
        break;
    case 0x3F2:
        func_09ACB520_game_task(p, 0x5C, 0x10, 0xE);
        func_09ACB520_game_task(p, 0x32, 0x11, 2);
        func_09ACB520_game_task(p, 0x50, 0xE, 2);
        func_09ACB520_game_task(p, 0x14, 0, 0x1A);
        func_09ACB520_game_task(p, 0x2C, 1, 0x1E);
        func_09ACB520_game_task(p, 0x2C, 0, 0x11);
        func_09ACB520_game_task(p, 0x14, 1, 0x15);
        break;
    case 0x3F3:
        func_09ACB520_game_task(p, 0x36, PICK(0xA, 4, 0xB, 4), 0xE);
        func_09ACB520_game_task(p, 0x28, PICK(0xB, 4, 0xC, 4), 0xE);
        func_09ACB520_game_task(p, 6, 0x12, 2);
        func_09ACB520_game_task(p, 0xA, 0x13, 2);
        func_09ACB520_game_task(p, 0xA, 0x10, 2);
        func_09ACB520_game_task(p, 0x88, 0x10, 2);
        func_09ACB520_game_task(p, 0x4A, 0x14, 6);
        func_09ACB520_game_task(p, 0x4E, 0x14, 0xA);
        func_09ACB520_game_task(p, 0x52, 4, 0x11);
        func_09ACB520_game_task(p, 0x48, 5, 0x15);
        func_09ACB520_game_task(p, 0x7C, 0, 0x11);
        func_09ACB520_game_task(p, 0x8A, 1, 0x15);
        func_09ACB520_game_task(p, 0x50, 4, 0x1A);
        func_09ACB520_game_task(p, 0x54, 5, 0x1E);
        func_09ACB520_game_task(p, 0x8A, 0, 0x1A);
        func_09ACB520_game_task(p, 0x7A, 2, 0x1E);
        break;
    case 0x3F7:
        func_09ACB520_game_task(p, 4, PICK(0xA, 2, 0xB, 2), 0xE);
        func_09ACB520_game_task(p, 0x25, PICK(0xB, 2, 0xC, 2), 0xE);
        func_09ACB520_game_task(p, 0x46, PICK(0xC, 2, 0xA, 2), 0xE);
        func_09ACB520_game_task(p, 0x34, 0, 0x11);
        func_09ACB520_game_task(p, 2, 0, 0x1A);
        break;
    case 0x3F8:
        func_09ACB520_game_task(p, 4, PICK(0xA, 2, 0xB, 2), 0xE);
        func_09ACB520_game_task(p, 0x25, PICK(0xB, 2, 0xC, 2), 0xE);
        func_09ACB520_game_task(p, 0x46, PICK(0xC, 2, 0xA, 2), 0xE);
        func_09ACB520_game_task(p, 0x34, 0, 0x1A);
        func_09ACB520_game_task(p, 2, 0, 0x11);
        break;
    case 0x3FA:
        func_09ACB520_game_task(p, 4, 0x23, 0xE);
        func_09ACB520_game_task(p, 4, 0x11, 0x1A);
        func_09ACB520_game_task(p, 0x16, 0xD, 0x1A);
        break;
    case 0x3FB:
        func_09ACB520_game_task(p, 4, 0x24, 0xE);
        func_09ACB520_game_task(p, 0x10, 0x16, 0x1A);
        func_09ACB520_game_task(p, 0x44, 0x10, 2);
        func_09ACB520_game_task(p, 0x14, 0x17, 0x1A);
        break;
    case 0x3FC:
        func_09ACB520_game_task(p, 4, PICK(0xA, 3, 0xB, 2), 0xE);
        func_09ACB520_game_task(p, 0x14, 0, 0x11);
        func_09ACB520_game_task(p, 6, 1, 0x15);
        func_09ACB520_game_task(p, 0x28, 0, 0xA);
        break;
    case 0x3FD:
        func_09ACB520_game_task(p, 4, 0x1E, 0xE);
        func_09ACB520_game_task(p, 0x18, 0, 0x11);
        func_09ACB520_game_task(p, 4, 0, 0x1A);
        func_09ACB520_game_task(p, 0x28, 0, 0x1A);
        func_09ACB520_game_task(p, 0x14, 0x17, 0xA);
        func_09ACB520_game_task(p, 0x10, 0x16, 0x1A);
        func_09ACB520_game_task(p, 0x3A, 0, 0x11);
        func_09ACB520_game_task(p, 0x42, 1, 0x1E);
        func_09ACB520_game_task(p, 0x56, 0, 0x1A);
        func_09ACB520_game_task(p, 0x64, 1, 0x15);
        break;
    case 0x3FE:
        func_09ACB520_game_task(p, 4, PICK(0xA, 2, 0xB, 2), 0xE);
        func_09ACB520_game_task(p, 0x14, 0, 0x1A);
        func_09ACB520_game_task(p, 6, 1, 0x1E);
        func_09ACB520_game_task(p, 0x28, 0, 0x11);
        break;
    case 0x3FF:
        func_09ACB520_game_task(p, 4, 0x1E, 0xE);
        func_09ACB520_game_task(p, 0x18, 0, 0x1A);
        func_09ACB520_game_task(p, 4, 0, 0x11);
        func_09ACB520_game_task(p, 0x28, 0, 0x11);
        func_09ACB520_game_task(p, 0x14, 0x17, 6);
        func_09ACB520_game_task(p, 0x10, 0x16, 0x11);
        func_09ACB520_game_task(p, 0x3A, 0, 0x1A);
        func_09ACB520_game_task(p, 0x42, 1, 0x15);
        func_09ACB520_game_task(p, 0x56, 0, 0x11);
        func_09ACB520_game_task(p, 0x64, 1, 0x1E);
        break;
    case 0x400:
        func_09ACB520_game_task(p, 4, 0x23, 0xE);
        func_09ACB520_game_task(p, 4, 0x11, 0x1A);
        func_09ACB520_game_task(p, 0x16, 0xD, 0x1A);
        break;
    case 0x401:
        func_09ACB520_game_task(p, 4, 0x24, 0xE);
        func_09ACB520_game_task(p, 0x10, 0x16, 0x1A);
        func_09ACB520_game_task(p, 0x44, 0x10, 2);
        func_09ACB520_game_task(p, 0x14, 0x17, 6);
        break;
    case 0x407:
        func_09ACB520_game_task(p, 4, 0x25, 0xE);
        func_09ACB520_game_task(p, 0x4A, PICK(0xA, 4, 0xB, 4), 0xE);
        func_09ACB520_game_task(p, 0x9A, 0x25, 0xE);
        func_09ACB520_game_task(p, 0xE0, PICK(0xA, 4, 0xB, 4), 0xE);
        break;
    case 0x408:
        func_09ACB520_game_task(p, 0x4A, PICK(0xA, 4, 0xB, 4), 0xE);
        func_09ACB520_game_task(p, 0x36, 0x24, 0xE);
        func_09ACB520_game_task(p, 0x3C, 0x10, 2);
        func_09ACB520_game_task(p, 0x66, 0x11, 2);
        func_09ACB520_game_task(p, 0x7A, 0xD, 0xA);
        break;
    case 0x409:
        func_09ACB520_game_task(p, 4, 0x21, 0xE);
        func_09ACB520_game_task(p, 0x3C, 0x10, 2);
        func_09ACB520_game_task(p, 0x66, 0x11, 2);
        func_09ACB520_game_task(p, 0x8E, 6, 2);
        func_09ACB520_game_task(p, 0x8E, 0xC, 0xE);
        break;
    case 0x40A:
        func_09ACB520_game_task(p, 6, 0x16, 2);
        func_09ACB520_game_task(p, 0x1A, 0xD, 2);
        func_09ACB520_game_task(p, 0x52, 0, 0x1A);
        func_09ACB520_game_task(p, 0x52, 0, 0x1E);
        func_09ACB520_game_task(p, 0x5C, 0, 0x11);
        func_09ACB520_game_task(p, 0x86, 0, 0x1E);
        func_09ACB520_game_task(p, 2, 0x19, 2);
        func_09ACB520_game_task(p, 0x40, 0x1A, 2);
        break;
    case 0x40E:
        func_09ACB520_game_task(p, 4, PICK(0xA, 6, 0xB, 2), 0xE);
        func_09ACB520_game_task(p, 0x24, 0, 0x11);
        func_09ACB520_game_task(p, 0x2A, 0x11, 2);
        break;
    case 0x40F:
        func_09ACB520_game_task(p, 4, 0x23, 0xE);
        func_09ACB520_game_task(p, 0x12, 1, 0x1E);
        func_09ACB520_game_task(p, 0x24, 0, 0x11);
        break;
    case 0x412:
        func_09ACB520_game_task(p, 2, 0x23, 0xE);
        func_09ACB520_game_task(p, 0x2C, 0x24, 0xE);
        func_09ACB520_game_task(p, 4, 0x10, 2);
        func_09ACB520_game_task(p, 6, 0x11, 2);
        func_09ACB520_game_task(p, 0x2C, 0x16, 0xA);
        break;
    case 0x413:
        func_09ACB520_game_task(p, 6, 0x1E, 0xE);
        func_09ACB520_game_task(p, 0xC, 0x16, 0xA);
        func_09ACB520_game_task(p, 0x16, 0x16, 6);
        func_09ACB520_game_task(p, 0x14, 0xD, 0xA);
        func_09ACB520_game_task(p, 0x1E, 0xD, 6);
        func_09ACB520_game_task(p, 0x12, 0x14, 2);
        func_09ACB520_game_task(p, 0x3C, 0x11, 2);
        func_09ACB520_game_task(p, 0x1C, 2, 0x11);
        func_09ACB520_game_task(p, 0x64, 1, 0x1E);
        func_09ACB520_game_task(p, 0x7A, 0, 0x1A);
        break;
    case 0x414:
        func_09ACB520_game_task(p, 0x2C, 0x1F, 0xE);
        func_09ACB520_game_task(p, 0x2C, 0x11, 2);
        func_09ACB520_game_task(p, 0xC, 2, 0x11);
        func_09ACB520_game_task(p, 0x2E, 0, 0x1A);
        func_09ACB520_game_task(p, 0x20, 1, 0x15);
        break;
    case 0x415:
        func_09ACB520_game_task(p, 4, PICK(0xA, 4, 0xB, 4), 0xE);
        func_09ACB520_game_task(p, 0x28, PICK(0xB, 4, 0xC, 4), 0xE);
        func_09ACB520_game_task(p, 0x1E, 0, 0x11);
        func_09ACB520_game_task(p, 0x38, 1, 0x15);
        func_09ACB520_game_task(p, 2, 0, 0x1A);
        func_09ACB520_game_task(p, 0x1A, 1, 0x1E);
        break;
    case 0x416:
        func_09ACB520_game_task(p, 4, PICK(0xA, 4, 0xB, 4), 0xE);
        func_09ACB520_game_task(p, 0x28, PICK(0xB, 4, 0xC, 4), 0xE);
        func_09ACB520_game_task(p, 2, 0, 0x11);
        func_09ACB520_game_task(p, 0x16, 1, 0x15);
        func_09ACB520_game_task(p, 0x28, 0, 0x11);
        func_09ACB520_game_task(p, 0x3E, 1, 0x15);
        func_09ACB520_game_task(p, 2, 1, 0x1E);
        func_09ACB520_game_task(p, 0x16, 0, 0x1A);
        func_09ACB520_game_task(p, 0x2A, 1, 0x1E);
        func_09ACB520_game_task(p, 0x3E, 0, 0x1A);
        break;
    case 0x417:
        func_09ACB520_game_task(p, 4, 0x1F, 0xE);
        func_09ACB520_game_task(p, 0x46, 0x1E, 0xE);
        func_09ACB520_game_task(p, 0x50, 0x16, 6);
        func_09ACB520_game_task(p, 0x52, 0x17, 6);
        func_09ACB520_game_task(p, 0x30, 2, 0x11);
        func_09ACB520_game_task(p, 0x3E, 1, 0x15);
        func_09ACB520_game_task(p, 0x4C, 1, 0x1E);
        func_09ACB520_game_task(p, 0x54, 2, 0x1A);
        break;
    case 0x419:
        func_09ACB520_game_task(p, 4, 0x1F, 0xE);
        func_09ACB520_game_task(p, 0x46, 0x1E, 0xE);
        func_09ACB520_game_task(p, 0x50, 0x16, 0xA);
        func_09ACB520_game_task(p, 0x52, 0x17, 0xA);
        func_09ACB520_game_task(p, 0x30, 2, 0x1A);
        func_09ACB520_game_task(p, 0x3E, 3, 0x1E);
        func_09ACB520_game_task(p, 0x4C, 3, 0x15);
        func_09ACB520_game_task(p, 0x54, 2, 0x11);
        break;
    case 0x41B:
        func_09ACB520_game_task(p, 0x4A, 0x23, 0xE);
        func_09ACB520_game_task(p, 0x72, 0x1E, 0xE);
        func_09ACB520_game_task(p, 0x1E, 0xD, 6);
        func_09ACB520_game_task(p, 0x26, 0xD, 0xA);
        func_09ACB520_game_task(p, 0x56, 0xD, 6);
        func_09ACB520_game_task(p, 0x5E, 0xD, 0xA);
        func_09ACB520_game_task(p, 0x80, 0xD, 6);
        func_09ACB520_game_task(p, 0x86, 0xD, 0xA);
        func_09ACB520_game_task(p, 0xBE, 0xD, 6);
        func_09ACB520_game_task(p, 0xB8, 0xD, 0xA);
        break;
    case 0x41C:
        func_09ACB520_game_task(p, 0xC, 0x1F, 0xE);
        func_09ACB520_game_task(p, 0x10, 0xD, 6);
        func_09ACB520_game_task(p, 0x14, 0xD, 0xA);
        func_09ACB520_game_task(p, 0x7A, 0xD, 6);
        func_09ACB520_game_task(p, 0x7E, 0xD, 0xA);
        func_09ACB520_game_task(p, 0x6A, 2, 0x11);
        func_09ACB520_game_task(p, 0xA6, 0, 0x1A);
        func_09ACB520_game_task(p, 0xD4, 0, 0x1A);
        break;
    case 0x41D:
        break;
    case 0x41F:
        func_09ACB520_game_task(p, 0x1E, 0x24, 0xE);
        func_09ACB520_game_task(p, 0x40, PICK(0xA, 4, 0xB, 4), 0xE);
        func_09ACB520_game_task(p, 0x72, PICK(0xB, 4, 0xA, 4), 0xE);
        func_09ACB520_game_task(p, 0x194, 0x17, 0xE);
        func_09ACB520_game_task(p, 0x1D6, 0x17, 0xE);
        func_09ACB520_game_task(p, 0x206, 0x17, 0xE);
        func_09ACB520_game_task(p, 0x1F4, PICK(0xB, 4, 0xC, 4), 0xE);
        func_09ACB520_game_task(p, 0x21C, PICK(0xB, 4, 0xA, 4), 0xE);
        func_09ACB520_game_task(p, 0x244, PICK(0xA, 4, 0xC, 4), 0xE);
        func_09ACB520_game_task(p, 0x26C, PICK(0xC, 4, 0xA, 4), 0xE);
        func_09ACB520_game_task(p, 0x11E, 0x17, 6);
        func_09ACB520_game_task(p, 0xE4, 0xD, 0xA);
        func_09ACB520_game_task(p, 0xFC, 0x17, 0xA);
        func_09ACB520_game_task(p, 0x174, 0x14, 6);
        func_09ACB520_game_task(p, 0x176, 5, 0xA);
        func_09ACB520_game_task(p, 0x1C0, 0x11, 6);
        func_09ACB520_game_task(p, 0x1E0, 0x11, 0xA);
        func_09ACB520_game_task(p, 0xA8, 2, 0x11);
        func_09ACB520_game_task(p, 0x10A, 1, 0x15);
        func_09ACB520_game_task(p, 0x296, 1, 0x15);
        func_09ACB520_game_task(p, 0x2C0, 2, 0x11);
        func_09ACB520_game_task(p, 0xC0, 1, 0x1E);
        func_09ACB520_game_task(p, 0xDC, 0, 0x1A);
        func_09ACB520_game_task(p, 0x2A8, 0, 0x1A);
        func_09ACB520_game_task(p, 0x2CE, 3, 0x1E);
        func_09ACB520_game_task(p, 0x2B2, 0x10, 2);
        break;
    case 0x421:
        func_09ACB520_game_task(p, 0xC, 0x23, 0xE);
        func_09ACB520_game_task(p, 0x1A, 0x17, 6);
        func_09ACB520_game_task(p, 0x24, 0x17, 0xA);
        func_09ACB520_game_task(p, 0x36, 0x17, 6);
        func_09ACB520_game_task(p, 0x42, 0x17, 0xA);
        func_09ACB520_game_task(p, 0x50, 0x17, 6);
        func_09ACB520_game_task(p, 0x5A, 0x17, 0xA);
        func_09ACB520_game_task(p, 0x68, 0x17, 6);
        func_09ACB520_game_task(p, 0x60, 0x10, 2);
        func_09ACB520_game_task(p, 0x68, 0x15, 2);
        func_09ACB520_game_task(p, 0x78, 0x1A, 2);
        break;
    case 0x424:
        func_09ACB520_game_task(p, 2, 0x20, 0xE);
        func_09ACB520_game_task(p, 0x78, PICK(0xB, 4, 0xC, 4), 0xE);
        func_09ACB520_game_task(p, 0x5E, 2, 0x11);
        func_09ACB520_game_task(p, 0xE, 1, 0x15);
        func_09ACB520_game_task(p, 0x4C, 3, 0x1E);
        func_09ACB520_game_task(p, 0x28, 0, 0x1A);
        func_09ACB520_game_task(p, 0x3A, 0x13, 0xA);
        func_09ACB520_game_task(p, 0x20, 0xD, 6);
        break;
    case 0x425:
        func_09ACB520_game_task(p, 2, 0x21, 0xE);
        func_09ACB520_game_task(p, 0x2E, 2, 0x11);
        func_09ACB520_game_task(p, 0x58, 3, 0x1E);
        func_09ACB520_game_task(p, 0x34, 0x11, 2);
        break;
    case 0x427:
        func_09ACB520_game_task(p, 4, PICK(0x20, 4, 0x21, 4), 0xE);
        func_09ACB520_game_task(p, 0x1C, 0x12, 2);
        func_09ACB520_game_task(p, 0x24, 0x13, 6);
        func_09ACB520_game_task(p, 0x32, 0xB, 2);
        break;
    case 0x428:
        func_09ACB520_game_task(p, 4, 0x26, 0xE);
        func_09ACB520_game_task(p, 0xC, 0xC, 2);
        func_09ACB520_game_task(p, 4, 0, 0x11);
        func_09ACB520_game_task(p, 0x34, 0, 0x11);
        func_09ACB520_game_task(p, 2, 1, 0x15);
        func_09ACB520_game_task(p, 0x26, 1, 0x15);
        break;
    case 0x429:
        func_09ACB520_game_task(p, 0x10, 0x26, 0xE);
        func_09ACB520_game_task(p, 0x78, 0x26, 0xE);
        func_09ACB520_game_task(p, 0x28, 0x11, 2);
        func_09ACB520_game_task(p, 0x3E, 0xD, 2);
        func_09ACB520_game_task(p, 0x6E, 0x11, 2);
        func_09ACB520_game_task(p, 0x84, 0xD, 2);
        func_09ACB520_game_task(p, 0xB4, 0x11, 2);
        break;
    case 0x42C:
        func_09ACB520_game_task(p, 0xDC, PICK(0xA, 4, 0xB, 4), 0xE);
        func_09ACB520_game_task(p, 0x10E, PICK(0xB, 4, 0xC, 4), 0xE);
        func_09ACB520_game_task(p, 2, 0x22, 0xE);
        func_09ACB520_game_task(p, 0xA8, 0x12, 2);
        func_09ACB520_game_task(p, 0xB0, 0x13, 2);
        func_09ACB520_game_task(p, 0xBE, 0x10, 2);
        func_09ACB520_game_task(p, 0xC0, 0x11, 2);
        func_09ACB520_game_task(p, 0x3A, 1, 0x1E);
        func_09ACB520_game_task(p, 0x45, 1, 0x15);
        break;
    case 0x42E:
        func_09ACB520_game_task(p, 4, PICK(0xA, 6, 0xB, 2), 0xE);
        func_09ACB520_game_task(p, 0x42, PICK(0xA, 2, 0xB, 6), 0xE);
        func_09ACB520_game_task(p, 0xC, 0, 0x11);
        func_09ACB520_game_task(p, 0x20, 1, 0x15);
        func_09ACB520_game_task(p, 0x2A, 6, 0x1A);
        func_09ACB520_game_task(p, 0x16, 5, 0x1E);
        func_09ACB520_game_task(p, 0x1A, 0xD, 6);
        func_09ACB520_game_task(p, 0x3C, 0x11, 2);
        break;
    case 0x42F:
        func_09ACB520_game_task(p, 4, PICK(0x20, 4, 0x21, 4), 0xE);
        func_09ACB520_game_task(p, 0x1C, 0x12, 2);
        func_09ACB520_game_task(p, 0x24, 0x13, 0xA);
        func_09ACB520_game_task(p, 0x32, 0xB, 2);
        break;
    case 0x430:
        func_09ACB520_game_task(p, 4, 0x26, 0xE);
        func_09ACB520_game_task(p, 0xC, 0xC, 2);
        func_09ACB520_game_task(p, 4, 0, 0x1A);
        func_09ACB520_game_task(p, 0x34, 0, 0x1A);
        func_09ACB520_game_task(p, 2, 1, 0x1E);
        func_09ACB520_game_task(p, 0x26, 1, 0x1E);
        break;
    case 0x431:
        func_09ACB520_game_task(p, 4, PICK(0xA, 6, 0xB, 2), 0xE);
        func_09ACB520_game_task(p, 0x42, PICK(0xA, 2, 0xB, 6), 0xE);
        func_09ACB520_game_task(p, 0xC, 0, 0x1A);
        func_09ACB520_game_task(p, 0x20, 1, 0x1E);
        func_09ACB520_game_task(p, 0x2A, 6, 0x11);
        func_09ACB520_game_task(p, 0x16, 5, 0x15);
        func_09ACB520_game_task(p, 0x1A, 0xD, 0xA);
        func_09ACB520_game_task(p, 0x3C, 0x11, 2);
        break;
    case 0x434:
        func_09ACB520_game_task(p, 2, 0x1F, 0xE);
        func_09ACB520_game_task(p, 0x20, 0xD, 6);
        func_09ACB520_game_task(p, 0xC0, 0x10, 2);
        break;
    }
}
