/* unit_09AD23D0: 0x09AD23D0-0x09AD24A0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD23D0_game_task.
 * Ent is a placeholder type; field names are their offsets.
 */
#include "unk_objects.h"

/* func_09AD23D0_game_task (game_task.ovl, ULES01213) */
typedef unsigned char u8;
typedef short s16;
typedef int s32;
typedef float f32;

typedef struct Ent {
    s16 h0;
    s16 h2;
    s32 w4;
    f32 f8;
    f32 fC;
} Ent;

#include "unk_records.h"

extern "C" {
extern UnkRec1D0_A D_09BB89B0_game_task[];

extern f32 func_09AC9180_game_task(UnkObj_A *p);
extern f32 func_09AC9218_game_task(UnkObj_A *p);
extern s32 func_09AC3368_game_task(Unk09AC46B0 *self, u8 arg1);
void func_09AD23D0_game_task(Unk09AC46B0 *p);
}

void func_09AD23D0_game_task(Unk09AC46B0 *p) {
    Ent *e = (Ent *)D_09BB89B0_game_task[p->unk1E8].unk1A8[1];

    if (e != 0) {
        p->unk638 &= ~0x400;
        p->unk638 |= 0x20;
        p->unk56C = e->h2;
        p->unk380 = e->f8 * func_09AC9180_game_task(p);
        p->unk384 = e->fC * func_09AC9218_game_task(p);
        if (func_09AC3368_game_task(p, 0) != 0) {
            p->unk4B5 = 1;
            p->unk4BB |= 8;
            p->unk4BB &= ~2;
        }
    }
}
