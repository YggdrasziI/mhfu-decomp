/* unit_09AD3370: 0x09AD3370-0x09AD3458, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD3370_game_task.
 */
#include "unk_objects.h"

/* func_09AD3370_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

typedef struct Entry {
    u8 pad0[0xC];
    s32 wC;
    s32 w10;
    u8 pad14[0x4];
} Entry;

typedef struct Flag {
    u8 b0;
    u8 pad1[0x7];
} Flag;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Entry D_09BC7F20_game_task[];
extern Flag D_09BCCA8A_game_task[];

void func_09AD3370_game_task(Unk09AC46B0 *p) {
    Entry *e = &D_09BC7F20_game_task[D_09BB89B0_game_task[p->unk1E8].unk14C[2]];
    s32 d;

    if (p->unk4B9 == 0) {
        d = e->wC;
    } else {
        d = e->w10;
    }
    p->unk498 -= d;
    if (D_09BCCA8A_game_task[D_09BB89B0_game_task[p->unk1E8].unk152].b0 != 0) {
        if (p->unk498 < 0) {
            p->unk498 = 0;
        }
        switch (p->unk52B) {
        case 0:
            if (p->unk498 == 0) {
                p->unk549 = 1;
                p->unk52B = 1;
            }
            break;
        }
    }
}
