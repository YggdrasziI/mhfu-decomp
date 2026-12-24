/* unit_09AFD1D0: 0x09AFD1D0-0x09AFD2F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFD1D0_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"

/* func_09AFD1D0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk08A62D8C *D_08A62D8C;
extern u8 func_08865BAC(UnkObj_A *);
extern s32 func_0888080C(Unk08A62D8C *arg0, u16 arg1, s32 arg2);
extern s32 func_0888553C(Unk08A62D8C *, s32, u16, s32, u16);
extern s32 func_09ACB520_game_task(UnkObj_A *p, s32 n, s32 a, s32 b);

void func_09AFD1D0_game_task(char *p) {
    if ((u8)func_08865BAC((UnkObj_A *)p) == 1) {
        *(s32 *)(p + 0x40C) = func_0888080C(D_08A62D8C, *(u16 *)(p + 0x29A), 1);
    }
    if (*(u16 *)(p + 0x324) != *(s16 *)(p + 0x796)) {
        *(s16 *)(p + 0x796) = *(u16 *)(p + 0x324);
    }
    switch (*(s16 *)(p + 0x796)) {
    case 0x3E9:
        break;
    case 0x3EA:
        func_09ACB520_game_task((UnkObj_A *)p, 2, 0, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x26, 0, 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x14, func_0888553C(D_08A62D8C, 2, 4, 4, 4), 0);
        func_09ACB520_game_task((UnkObj_A *)p, 0x3A, func_0888553C(D_08A62D8C, 3, 4, 5, 4), 0);
        break;
    case 0x3EB:
        func_09ACB520_game_task((UnkObj_A *)p, 2, 1, 0);
        break;
    }
}
