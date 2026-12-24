/* unit_09AFC0C0: 0x09AFC0C0-0x09AFC8D0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFC0C0_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"

/* func_09AFC0C0_game_task: refreshes the state copy at +0x7A0+0x6 from
 * +0x324 and dispatches func_09AFBE50_game_task, func_09AFBD70_game_task and
 * func_09ACB520_game_task calls per state (same shape as
 * func_09AF83C0_game_task). Owns the jump table at 0x09C0D898 (13 words + a
 * zero pad word). Offsets are raw. */
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09ACB520_game_task(UnkObj_A *p, s32 n, s32 a, s32 b);
extern void func_09AFBD70_game_task(char *p, s32 a, s32 b, s32 c);
extern void func_09AFBE50_game_task(UnkObj_A *p, s32 a, s32 b);

void func_09AFC0C0_game_task(char *p) {
    char *s = p + 0x7A0;

    if ((u8)func_08865BAC((UnkObj_A *)p) == 1) {
        *(s32 *)(p + 0x40C) = func_0888080C(D_08A62D8C, *(u16 *)(p + 0x29A), 1);
    }
    if (*(u16 *)(p + 0x324) != *(s16 *)(s + 6)) {
        *(s16 *)(s + 6) = *(u16 *)(p + 0x324);
    }
    switch (*(s16 *)(s + 6)) {
    case 0x3EA:
        func_09ACB520_game_task((UnkObj_A *)p, 0x2A, 0x1A, 0);
        break;
    case 0x3EB:
        func_09AFBE50_game_task((UnkObj_A *)p, 0x16, 0xA);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1A, 0x1B, 0);
        func_09AFBD70_game_task(p, 6, 0x43, 0);
        break;
    case 0x3EC:
        func_09AFBE50_game_task((UnkObj_A *)p, 4, 4);
        func_09ACB520_game_task((UnkObj_A *)p, 4, 0x16, 0);
        func_09AFBD70_game_task(p, 6, 0x3A, 0);
        break;
    case 0x3ED:
        func_09AFBE50_game_task((UnkObj_A *)p, 0xB0, 7);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1C, 0x1A, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0xD4, 0x1A, 0);
        break;
    case 0x3EE:
        func_09AFBE50_game_task((UnkObj_A *)p, 4, 8);
        func_09AFBE50_game_task((UnkObj_A *)p, 0xB2, 9);
        func_09ACB520_game_task((UnkObj_A *)p, 0x5C, 0x1C, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0xCE, 0x1C, 0);
        break;
    case 0x3EF:
        func_09AFBE50_game_task((UnkObj_A *)p, 0xA, 6);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1A, 0x1A, 0);
        break;
    case 0x3F0:
        func_09AFBE50_game_task((UnkObj_A *)p, 0x26, func_0888553C(D_08A62D8C, 0x22, 6, 0x23, 0));
        func_09AFBE50_game_task((UnkObj_A *)p, 0x80, func_0888553C(D_08A62D8C, 0x23, 6, 0x24, 0));
        func_09AFBE50_game_task((UnkObj_A *)p, 0xB6, func_0888553C(D_08A62D8C, 0x24, 6, 9, 2));
        func_09AFBE50_game_task((UnkObj_A *)p, 0xEE, 0xD);
        func_09AFBE50_game_task((UnkObj_A *)p, 0x15E, 7);
        func_09ACB520_game_task((UnkObj_A *)p, 0x44, 0x1A, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0xB2, 0x1A, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x11E, 0x1C, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4E, 0x19, 0);
        break;
    case 0x3F1:
        func_09AFBE50_game_task((UnkObj_A *)p, 0x1E, 5);
        func_09ACB520_game_task((UnkObj_A *)p, 0x16, 0x16, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0xA4, 0x17, 0);
        func_09AFBD70_game_task(p, 0x18, 0x3D, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1E, 0x1B, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x7A, 0x1C, 0);
        break;
    case 0x3F2:
        func_09AFBE50_game_task((UnkObj_A *)p, 0x12, 3);
        func_09AFBE50_game_task((UnkObj_A *)p, 0x32, 0xA);
        func_09AFBE50_game_task((UnkObj_A *)p, 0x62, 0xD);
        func_09ACB520_game_task((UnkObj_A *)p, 0x18, 0x17, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x74, 0x17, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0xA4, 0x16, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x24, 0x1B, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x7E, 0x1C, 0);
        break;
    case 0x3F3:
        func_09AFBD70_game_task(p, 0x72, 0x4A, 0);
        func_09AFBD70_game_task(p, 0x88, 0x4A, 0);
        func_09AFBD70_game_task(p, 0xB0, 0x4A, 0);
        func_09AFBE50_game_task((UnkObj_A *)p, 0x16, 0);
        func_09AFBE50_game_task((UnkObj_A *)p, 0x72, 2);
        func_09AFBE50_game_task((UnkObj_A *)p, 0xB0, 3);
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 0x17, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1A, 0x1B, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4C, 0x1B, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0xA0, 0x1B, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x20, 0x16, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0xEA, 0x16, 0);
        func_09AFBD70_game_task(p, 0x3C, 0x3D, 0);
        break;
    case 0x3F4:
        func_09AFBD70_game_task(p, 0x50, 0x4A, 0);
        func_09AFBE50_game_task((UnkObj_A *)p, 4, 0xC);
        func_09AFBE50_game_task((UnkObj_A *)p, 0x7E, 4);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1E, 0x1C, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0xA0, 0x1B, 0);
        break;
    case 0x3F5:
        func_09AFBE50_game_task((UnkObj_A *)p, 0x26, func_0888553C(D_08A62D8C, 0xE, 4, 0xF, 2));
        func_09AFBE50_game_task((UnkObj_A *)p, 0x6C, func_0888553C(D_08A62D8C, 0x11, 2, 0xE, 4));
        func_09ACB520_game_task((UnkObj_A *)p, 0xC, 0x14, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x2C, 0x15, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x4C, 0x14, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x6A, 0x15, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, 0x1A, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x50, 0x1A, 0);
        break;
    case 0x3F6:
        func_09AFBD70_game_task(p, 0x7E, 0x4C, 0);
        func_09AFBD70_game_task(p, 0xB0, 0x4C, 0);
        func_09AFBD70_game_task(p, 0xDC, 0x4C, 0);
        func_09AFBE50_game_task((UnkObj_A *)p, 0x18, func_0888553C(D_08A62D8C, 0xE, 4, 0x11, 4));
        func_09AFBE50_game_task((UnkObj_A *)p, 0xB4, func_0888553C(D_08A62D8C, 0x10, 3, 0x11, 3));
        func_09AFBE50_game_task((UnkObj_A *)p, 0x12C, func_0888553C(D_08A62D8C, 0xE, 3, 0xF, 3));
        func_09AFBE50_game_task((UnkObj_A *)p, 0x174, func_0888553C(D_08A62D8C, 0x11, 3, 0x10, 3));
        func_09AFBE50_game_task((UnkObj_A *)p, 0x1DC, func_0888553C(D_08A62D8C, 0xE, 3, 0xF, 3));
        func_09AFBE50_game_task((UnkObj_A *)p, 0x258, func_0888553C(D_08A62D8C, 0xE, 3, 0x10, 3));
        func_09ACB520_game_task((UnkObj_A *)p, 0x22, 0x1C, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0xFE, 0x1A, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1BE, 0x1A, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1A4, 0x19, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x1B8, 0x19, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x80, 0x14, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x122, 0x15, 0);
        break;
    }
}
