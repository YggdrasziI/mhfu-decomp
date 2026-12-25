/* unit_09AD81B0: 0x09AD81B0-0x09AD8210, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD81B0_game_task.
 */
#include "unk_objects.h"

/* func_09AD81B0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern s16 D_09BCF168_game_task[];

void func_09AD81B0_game_task(Unk09AC46B0 *p) {
    s32 k = D_09BB89B0_game_task[((u8 *)p)[0x1E8]].unk14C[0];

    ((u8 *)p)[0x4B5] = 0;
    if (k == -1) {
        p->unk414 = 10;
    } else {
        p->unk414 = D_09BCF168_game_task[k];
    }
}
