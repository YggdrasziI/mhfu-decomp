/* unit_09B57148: 0x09B57148-0x09B57FD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B57148_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"

/* func_09B57148_game_task: refreshes +0x40C when func_08865BAC accepts the
 * object, copies the state at +0x324 to +0x790+6 and dispatches
 * func_09ACB520_game_task calls per state (jump table jtbl_09C0F8A0_game_task,
 * 26 cases 0x3E9-0x402). Case bodies were generated from the assembly.
 * Offsets are raw. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09ACB520_game_task(UnkObj_A *p, s32 n, s32 a, s32 b);

#define PICK(a, b, c, d) func_0888553C(D_08A62D8C, a, b, c, d)

void func_09B57148_game_task(char *p) {
    char *s = p + 0x790;

    if ((u8)func_08865BAC((UnkObj_A *)p) == 1) {
        *(s32 *)(p + 0x40C) = func_0888080C(D_08A62D8C, *(u16 *)(p + 0x29A), 1);
    }
    if (*(u16 *)(p + 0x324) != *(s16 *)(s + 6)) {
        *(s16 *)(s + 6) = *(u16 *)(p + 0x324);
    }
    switch (*(s16 *)(s + 6)) {
    case 0x3E9:
        func_09ACB520_game_task((UnkObj_A *)p, 0x40, PICK(11, 2, 11, 2), 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x48, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4C, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x94, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x98, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0xDE, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0xE0, 0x1D, 0xE);
        break;
    case 0x3EA:
        func_09ACB520_game_task((UnkObj_A *)p, 0x2, 0x0, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x76, 0x1, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x50, 0x1A, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x68, 0x20, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x98, 0x20, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x74, 0x2, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0xF4, 0x1B, 0x15);
        break;
    case 0x3EB:
        func_09ACB520_game_task((UnkObj_A *)p, 0x6, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0xA, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 0xB, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x26, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2A, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x58, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5C, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x80, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x84, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0xDE, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0xE0, 0x1D, 0xE);
        break;
    case 0x3EC:
        func_09ACB520_game_task((UnkObj_A *)p, 0x0, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x15, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2B, 0x14, 0x3);
        break;
    case 0x3ED:
        func_09ACB520_game_task((UnkObj_A *)p, 0x0, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x10, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x15, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2B, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x40, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4E, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x52, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x55, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6A, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x7F, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8A, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x9F, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0xB4, 0x14, 0x3);
        break;
    case 0x3EE:
        func_09ACB520_game_task((UnkObj_A *)p, 0x0, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x15, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2B, 0x14, 0x3);
        break;
    case 0x3EF:
        func_09ACB520_game_task((UnkObj_A *)p, 0x0, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x15, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2B, 0x14, 0x3);
        break;
    case 0x3F0:
        func_09ACB520_game_task((UnkObj_A *)p, 0x0, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x15, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2B, 0x14, 0x3);
        break;
    case 0x3F1:
        func_09ACB520_game_task((UnkObj_A *)p, 0x0, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x15, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2B, 0x14, 0x3);
        break;
    case 0x3F2:
        func_09ACB520_game_task((UnkObj_A *)p, 0x6, 0x3, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2C, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x30, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6C, 0x1E, 0x8);
        break;
    case 0x3F3:
        func_09ACB520_game_task((UnkObj_A *)p, 0x12, 0x4, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1C, 0x22, 0x1D);
        func_09ACB520_game_task((UnkObj_A *)p, 0x30, 0x19, 0x19);
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 0x22, 0x19);
        func_09ACB520_game_task((UnkObj_A *)p, 0x80, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x84, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0xBC, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0xC0, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0xF2, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0xF6, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x122, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x126, 0x1D, 0xE);
        break;
    case 0x3F4:
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 0x5, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x0, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x15, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2B, 0x14, 0x3);
        break;
    case 0x3F5:
        func_09ACB520_game_task((UnkObj_A *)p, 0x2, 0x5, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8, 0x1D, 0xE);
        break;
    case 0x3F6:
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 0x6, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x48, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4C, 0x1D, 0xE);
        break;
    case 0x3F7:
        func_09ACB520_game_task((UnkObj_A *)p, 0x4, 0x5, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0xC, 0x1D, 0xE);
        break;
    case 0x3F8:
        func_09ACB520_game_task((UnkObj_A *)p, 0x6, 0x7, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0xE, 0x1E, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x12, 0x1E, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x22, 0x8, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x26, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x30, 0x15, 0x20);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2A, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x48, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4C, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x68, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6C, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x90, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x94, 0x1D, 0xE);
        break;
    case 0x3F9:
        func_09ACB520_game_task((UnkObj_A *)p, 0x18, 0x9, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3A, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x42, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6E, 0x26, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x78, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x7C, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8C, 0x4, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x9A, 0x29, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x9E, 0x2A, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x9C, 0x2B, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0xA0, 0x2C, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0xCC, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0xD2, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0xFA, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0xFE, 0x1D, 0xE);
        break;
    case 0x3FA:
        func_09ACB520_game_task((UnkObj_A *)p, 0x2, 0x16, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0xC, 0x2, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x10, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2C, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x30, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x48, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x64, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x68, 0x1D, 0xE);
        break;
    case 0x3FB:
        func_09ACB520_game_task((UnkObj_A *)p, 0x0, 0x16, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2, 0x3, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x12, 0x20, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x32, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x36, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x40, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x54, 0x14, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x62, 0x14, 0x3);
        break;
    case 0x3FC:
        func_09ACB520_game_task((UnkObj_A *)p, 0x4, 0x0, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0xE, 0x1A, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x22, 0x21, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x42, 0x20, 0xE);
        break;
    case 0x3FD:
        func_09ACB520_game_task((UnkObj_A *)p, 0x2, 0x17, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x30, PICK(10, 5, 2, 3), 0x15);
        break;
    case 0x3FE:
        func_09ACB520_game_task((UnkObj_A *)p, 0x4, 0xA, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6C, PICK(11, 2, 11, 2), 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0xDE, 0xA, 0x15);
        break;
    case 0x3FF:
        func_09ACB520_game_task((UnkObj_A *)p, 0x4, 0x0, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x74, 0xE, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x74, 0xF, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x9E, 0x1A, 0x3);
        func_09ACB520_game_task((UnkObj_A *)p, 0xB2, 0x1B, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0xF4, 0xD, 0x15);
        break;
    case 0x400:
        func_09ACB520_game_task((UnkObj_A *)p, 0x6, 0x3, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1E, 0x4, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 0x22, 0x1D);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2C, 0x19, 0x19);
        func_09ACB520_game_task((UnkObj_A *)p, 0x40, 0x22, 0x1D);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4C, 0x4, 0x15);
        break;
    case 0x401:
        func_09ACB520_game_task((UnkObj_A *)p, 0x8, 0x20, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0xA, 0x1, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x30, 0x1F, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5A, 0x2, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x90, 0x1B, 0x15);
        break;
    case 0x402:
        func_09ACB520_game_task((UnkObj_A *)p, 0xE, 0xC, 0x15);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2C, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x34, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x62, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6A, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0x9E, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0xA6, 0x1D, 0xE);
        func_09ACB520_game_task((UnkObj_A *)p, 0xE0, 0x1C, 0x8);
        func_09ACB520_game_task((UnkObj_A *)p, 0xE6, 0x1D, 0xE);
        break;
    }
}
