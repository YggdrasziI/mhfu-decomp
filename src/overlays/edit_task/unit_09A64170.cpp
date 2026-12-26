/* unit_09A64170: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64170_edit_task.
 */
#include "unk_task.h"
#include "unk_equip.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 func_08853ABC(Unk089CC438 *, s32, u16, u16);
}

void Unk089BAA80::func_09A64170_edit_task(Unk089CC438_4C0 *arg1, Unk089CC438_4C0 *arg2, s32 arg3) {
    s32 i;
    s32 j;

    for (i = 0; i < arg3; i++) {
        if (arg2->unk0 != 0 && arg2->unk2 != 0) {
            arg1->unk0 = arg2->unk0;
            arg1->unk1 = arg2->unk1;
            arg1->unk2 = arg2->unk2;
            arg1->unk4 = arg2->unk4;
        }
        for (j = 0; j < 3; j++) {
            if ((u16)arg2->unk6.unk0[j] != 0) {
                func_08853ABC(D_089CC438, (u16)arg2->unk6.unk0[j], 1, 0xFFFF);
            }
        }
        arg1++;
        arg2++;
    }
}
