/* unit_09AD3458: 0x09AD3458-0x09AD3538, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD3458_game_task.
 */
#include "unk_objects.h"

/* func_09AD3458_game_task (game_task.ovl, ULES01213) */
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
extern u8 D_09BCCA89_game_task[];

void func_09AD3458_game_task(Unk09AC46B0 *p) {
    Ent *e = &D_09BC7E90_game_task[D_09BB89B0_game_task[p->unk1E8].unk14C[1]];
    s32 v;
    if (p->unk4B9 == 0) {
        v = e->wC;
    } else {
        v = e->w10;
    }
    if ((p->unk494 -= v) < 0) {
        p->unk494 = 0;
    }
    if (D_09BCCA89_game_task[D_09BB89B0_game_task[p->unk1E8].unk152 * 8] != 0) {
        switch (p->unk52C) {
        case 0:
            if (p->unk494 == 0) {
                p->unk52C = 1;
                p->unk548 = 1;
            }
            break;
        }
    }
}
