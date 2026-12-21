/* unit_09AD0820: 0x09AD0820-0x09AD0888, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0820_game_task.
 */

/* func_09AD0820_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

typedef struct Entry {
    u8 pad0[0x14];
    s32 w14;
} Entry;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Entry D_09BC7F20_game_task[];

void func_09AD0820_game_task(char *p) {
    Entry *e = &D_09BC7F20_game_task[D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk14C[2]];
    s32 d = e->w14;
    s32 v = *(s32 *)(p + 0x498);

    if (d < v) {
        *(s32 *)(p + 0x498) = v - d;
    } else {
        *(s32 *)(p + 0x498) = 0;
    }
}
