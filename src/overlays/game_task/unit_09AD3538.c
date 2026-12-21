/* unit_09AD3538: 0x09AD3538-0x09AD35A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD3538_game_task.
 */

/* func_09AD3538_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

typedef struct Ent {
    u8 pad0[0xC];
    s32 wC;
    s32 w10;
    u8 pad14[0x4];
} Ent;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Ent D_09BC7E90_game_task[];

void func_09AD3538_game_task(char *p) {
    Ent *e = &D_09BC7E90_game_task[D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk14C[1]];
    s32 v;
    if (*(u8 *)(p + 0x4B9) == 0) {
        v = e->wC;
    } else {
        v = e->w10;
    }
    if ((*(s32 *)(p + 0x494) -= v) < 0) {
        *(s32 *)(p + 0x494) = 0;
    }
}
