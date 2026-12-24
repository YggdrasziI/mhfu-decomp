/* unit_09AD0B48: 0x09AD0B48-0x09AD0B88, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0B48_game_task.
 */
#include "unk_objects.h"

/* func_09AD0B48_game_task (game_task.ovl, ULES01213) */
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;

extern s8 D_09BCF148_game_task[];

void func_09AD0B48_game_task(UnkObj_A *p) {
    *(s16 *)&p->pad54B[5] += (s16)(D_09BCF148_game_task[p->unk322 & 0x1F] * 1800);
}
