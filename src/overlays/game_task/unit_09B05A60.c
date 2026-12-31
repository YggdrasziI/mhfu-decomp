/* unit_09B05A60: 0x09B05A60-0x09B05B28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B05A60_game_task.
 */
#include "unk_track.h"
#include "unk_objects.h"

/* func_09B05A60_game_task (game_task.ovl, ULES01213) */
typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;

extern Unk09C12308 D_09C12530_game_task;
extern Unk09C12308 D_09C12570_game_task;
extern Unk09C12308_1C *D_09BD94D0_game_task[];

void func_09B05A60_game_task(Unk09AC46B0 *unused, s8 which, s8 id) {
    Unk09C12308 *c;
    Unk09C12308_1C *k;

    switch (which) {
    case 0:
        c = &D_09C12530_game_task;
        break;
    case 1:
        c = &D_09C12570_game_task;
        break;
    }
    if ((c->unk1C = D_09BD94D0_game_task[id]) != 0) {
        c->unkC = 0;
        k = c->unk1C + c->unkC;
        c->unk0 = k[0].unk0 / 2.0f;
        c->unk4 = k[1].unk0 / 2.0f;
        c->unk8 = c->unk4 - c->unk0;
        c->unk10[0] = k[1].unk4[0] - k[0].unk4[0];
        c->unk10[1] = k[1].unk4[1] - k[0].unk4[1];
        c->unk10[2] = k[1].unk4[2] - k[0].unk4[2];
        c->unkE = 0;
    }
}
