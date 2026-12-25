/* unit_09AA97D8: 0x09AA97D8-0x09AA980C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA97D8_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

/* func_09AA97D8_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

void func_09AA97D8_game_task(UnkObj_A *p) {
    ((u8 *)((char *)(p->unk1E6 * 0x8C) + (int)D_089CC438))[0x3B]++;
}
