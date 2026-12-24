/* unit_09AFC8D0: 0x09AFC8D0-0x09AFD1D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFC8D0_game_task, which owns the
 * jump table jtbl_09C0D8D0_game_task (0x09C0D8D0, 53 words + 1 pad word).
 */
#include "unk_sound.h"
#include "unk_objects.h"

/* func_09AFC8D0_game_task: refreshes +0x40C when func_08865BAC accepts the
 * entity, then dispatches func_09ACB520_game_task calls on the state at
 * +0x324. Offsets are raw. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09ACB520_game_task(UnkObj_A *p, s32 n, s32 a, s32 b);

void func_09AFC8D0_game_task(char *p) {
    if ((u8)func_08865BAC((UnkObj_A *)p) == 1) {
        *(s32 *)(p + 0x40C) = func_0888080C(D_08A62D8C, *(u16 *)(p + 0x29A), 1);
    }
    switch (*(u16 *)(p + 0x324)) {
    case 0x3E9:
        func_09ACB520_game_task((UnkObj_A *)p, 0xC8, func_0888553C(D_08A62D8C, 0xE, 0x2, 0xE, 0x2), 0);
        break;
    case 0x3EA:
        func_09ACB520_game_task((UnkObj_A *)p, 0x8, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x20, 0x2, 0);
        break;
    case 0x3EB:
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 0x8, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x10, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 0x3, 0);
        break;
    case 0x3EC:
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 0x8, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 0x3, 0);
        break;
    case 0x3ED:
        func_09ACB520_game_task((UnkObj_A *)p, 0x4, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0xA, 0x1, 0);
        break;
    case 0x3EE:
    case 0x3EF:
        func_09ACB520_game_task((UnkObj_A *)p, 0x6, func_0888553C(D_08A62D8C, 0x5, 0x2, 0x5, 0x2), 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1A, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1A, 0x4, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2A, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x30, 0x1, 0);
        break;
    case 0x3F0:
        func_09ACB520_game_task((UnkObj_A *)p, 0x8, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8, 0x4, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1A, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x20, 0x1, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x40, 0x7, 0);
        break;
    case 0x3F1:
    case 0x3F2:
        func_09ACB520_game_task((UnkObj_A *)p, 0xC, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0xC, 0x4, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1E, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x24, 0x1, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x40, 0x7, 0);
        break;
    case 0x3F3:
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 0x11, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0xA4, 0x12, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x22, 0x17, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x104, 0x17, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x120, 0x17, 0);
        break;
    case 0x3F4:
        func_09ACB520_game_task((UnkObj_A *)p, 0x76, 0xE, 0);
        break;
    case 0x3FC:
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 0x3, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 0x8, 0);
        break;
    case 0x3FD:
        func_09ACB520_game_task((UnkObj_A *)p, 0x4, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6, 0x1, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x24, 0, 0);
        break;
    case 0x3FE:
        func_09ACB520_game_task((UnkObj_A *)p, 0x28, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3C, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x76, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1A, 0x10, 0);
        break;
    case 0x3FF:
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 0x3, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 0x8, 0);
        break;
    case 0x400:
        func_09ACB520_game_task((UnkObj_A *)p, 0x4, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6, 0x1, 0);
        break;
    case 0x401:
        func_09ACB520_game_task((UnkObj_A *)p, 0x12, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x32, 0x2, 0);
        break;
    case 0x402:
        func_09ACB520_game_task((UnkObj_A *)p, 0x3C, 0, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x80, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x48, 0x1C, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3C, 0x8, 0);
        break;
    case 0x406:
        func_09ACB520_game_task((UnkObj_A *)p, 0x4, 0x9, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1E, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1C, 0x1, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x36, 0x8, 0);
        break;
    case 0x407:
    case 0x409:
    case 0x40B:
    case 0x40D:
        func_09ACB520_game_task((UnkObj_A *)p, 0x4, 0xB, 0);
        break;
    case 0x408:
    case 0x40A:
    case 0x40C:
    case 0x40E:
        func_09ACB520_game_task((UnkObj_A *)p, 0x4, 0xF, 0);
        break;
    case 0x40F:
        func_09ACB520_game_task((UnkObj_A *)p, 0x18, 0x3, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2C, 0x1, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x36, 0x2, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x58, 0, 0);
        break;
    case 0x412:
        func_09ACB520_game_task((UnkObj_A *)p, 0xB4, 0x9, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x84, 0xB, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x34, 0xA, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 0x1, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x56, 0, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x84, 0x1, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x8C, 0, 0);
        break;
    case 0x413:
        func_09ACB520_game_task((UnkObj_A *)p, 0x4, 0x11, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x42, 0x11, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x82, 0x12, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x30, 0x17, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x7A, 0, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0xA2, 0xF, 0);
        break;
    case 0x414:
        func_09ACB520_game_task((UnkObj_A *)p, 0x4, 0xE, 0);
        break;
    case 0x416:
        func_09ACB520_game_task((UnkObj_A *)p, 0xA, 0xD, 0);
        break;
    case 0x417:
        func_09ACB520_game_task((UnkObj_A *)p, 0xE, 0x19, 0);
        break;
    case 0x41A:
        func_09ACB520_game_task((UnkObj_A *)p, 0x20, 0xC, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 0xC, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x62, 0x6, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 0, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0xA0, 0x17, 0);
        break;
    case 0x41B:
        func_09ACB520_game_task((UnkObj_A *)p, 0xA, 0x7, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 0x7, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6, 0x1, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x7A, 0x1, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x86, 0, 0);
        break;
    case 0x41C:
        func_09ACB520_game_task((UnkObj_A *)p, 0x8, 0x5, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x62, 0x5, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 0x1, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3A, 0, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6A, 0x1, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x9E, 0, 0);
        break;
    case 0x41D:
        break;
    }
}
