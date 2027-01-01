/* unit_09AD4E60: 0x09AD4E60-0x09AD4F08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD4E60_game_task.
 */

/* func_09AD4E60_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

#include "unk_records.h"
#include "unk_objects.h"

extern s32 D_09BC7F50_game_task[];
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u8 D_09BCCA88_game_task[][8];

void func_09AD4E60_game_task(Unk09AC46B0 *p) {
    s32 *d = D_09BC7F50_game_task;
    s32 v;
    s32 t;

    if (p->unk4B9 == 0) {
        v = d[2];
    } else {
        v = d[3];
    }
    t = p->unk49C - v;
    p->unk49C = t;
    if (t < 0) {
        p->unk49C = 0;
    }
    if (D_09BCCA88_game_task[D_09BB89B0_game_task[p->unk1E8].unk152][3] != 0) {
        switch (p->unk52A) {
        case 0:
            if (p->unk49C == 0) {
                p->unk52A = 1;
                p->unk54A = 1;
            }
            break;
        }
    }
}
