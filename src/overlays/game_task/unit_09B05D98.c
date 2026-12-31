/* unit_09B05D98: 0x09B05D98-0x09B05E68, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B05D98_game_task.
 */
#include "unk_track.h"
#include "unk_objects.h"

/* func_09B05D98_game_task (game_task.ovl, ULES01213) */
typedef signed char s8;
typedef short s16;
typedef float f32;

extern Unk09C12550 D_09C12550_game_task;
extern Unk09C12550 D_09C12590_game_task;
extern Unk09C12550_18 *D_09BD94E8_game_task[];

void func_09B05D98_game_task(Unk09AC46B0 *unused, s8 which, s8 id) {
    Unk09C12550 *a;
    Unk09C12550_18 *k;

    switch (which) {
    case 0:
        a = &D_09C12550_game_task;
        break;
    case 1:
        a = &D_09C12590_game_task;
        break;
    }
    a->unk18 = D_09BD94E8_game_task[id];
    if (a->unk18 == 0) {
        return;
    }
    a->unkC = 0;
    k = &a->unk18[a->unkC];
    a->unk0 = k[0].unk0 / 2.0f;
    a->unk4 = k[1].unk0 / 2.0f;
    a->unk8 = a->unk4 - a->unk0;
    a->unk10[0] = k[1].unk4[0] - k[0].unk4[0];
    a->unk10[1] = k[1].unk4[1] - k[0].unk4[1];
    a->unk10[2] = k[1].unk4[2] - k[0].unk4[2];
    a->unkE = 0;
}
