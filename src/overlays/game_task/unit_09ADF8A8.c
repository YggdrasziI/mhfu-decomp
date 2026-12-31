/* unit_09ADF8A8: 0x09ADF8A8-0x09ADF958, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADF8A8_game_task.
 */
#include "unk_track.h"
#include "unk_objects.h"
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef float f32;

extern Unk09C12308 D_09C12308_game_task;
extern Unk09C12308_1C *D_09BD4118_game_task[];

void func_09ADF8A8_game_task(Unk09AC46B0 *a0, s8 a1) {
    Unk09C12308_1C *k;

    D_09C12308_game_task.unk1C = D_09BD4118_game_task[a1];
    D_09C12308_game_task.unkC = 0;
    k = D_09C12308_game_task.unk1C + D_09C12308_game_task.unkC;
    D_09C12308_game_task.unk0 = k[0].unk0 / 2.0f;
    D_09C12308_game_task.unk4 = k[1].unk0 / 2.0f;
    D_09C12308_game_task.unk8 = D_09C12308_game_task.unk4 - D_09C12308_game_task.unk0;
    D_09C12308_game_task.unk10[0] = k[1].unk4[0] - k[0].unk4[0];
    D_09C12308_game_task.unk10[1] = k[1].unk4[1] - k[0].unk4[1];
    D_09C12308_game_task.unk10[2] = k[1].unk4[2] - k[0].unk4[2];
    D_09C12308_game_task.unkE = 0;
}
