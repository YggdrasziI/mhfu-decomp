/* unit_09B096D8: 0x09B096D8-0x09B09780, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B096D8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"

/* func_09B096D8_game_task (game_task.ovl, ULES01213) */
typedef signed int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09C18FD0 *D_09C18FD0_game_task;

extern u8 func_08864348(char *, s32, float);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B645E8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern void func_09B0DDC8_game_task(UnkObj_A *);

void func_09B096D8_game_task(char *o, s32 arg1)
{
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) = *(u8 *)(o + 0x1D5) + 1;
        func_09AC5228_game_task((UnkObj_A *)o, 0x19, 0, 0);
        break;
    case 1:
        if (func_08864348(o + 0x80, 0, 16.0f)) {
            func_09B645E8_game_task(D_09C18FD0_game_task, (UnkObj_A *)o, 10);
        }
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            func_09B0DDC8_game_task((UnkObj_A *)o);
        }
        break;
    }
}
