/* unit_09AA9F68: 0x09AA9F68-0x09AAA058, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA9F68_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09AA9F68_game_task (game_task.ovl, ULES01213) */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef short s16;

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09B643B0_game_task(Unk09C18FD0 *, char *, char *, s32, u16);
extern void func_09B64538_game_task(Unk09C18FD0 *, char *, s32);
extern void func_09AA97D8_game_task(UnkObj_A *);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);

void func_09AA9F68_game_task(char *p) {
    switch (*(u16 *)(p + 0x694)) {
    case 0x4F:
    case 0x364:
        func_09B643B0_game_task(D_09C18FD0_game_task, p, p + 0x200, 4, *(u16 *)(p + 0x29A));
        break;
    case 0x4E:
    case 0x367:
        func_09B64538_game_task(D_09C18FD0_game_task, p, 0);
        break;
    case 0x4EC:
        return;
    default:
        return;
    }
    func_09AA97D8_game_task((UnkObj_A *)p);
    if (func_0884FA5C(D_089CC438, 1) == 0) {
        func_088D72A4((UnkObj_A *)p, *(u16 *)(p + 0x694), -1, 0);
    }
}
