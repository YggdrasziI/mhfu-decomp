/* unit_09A64718: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64718_edit_task.
 */
#include "unk_task.h"
#include "unk_import.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

static inline void init(Unk089CC438_6AC3E *mark, Unk09A44C60_954 *game) {
    mark->unk0_0 = 0;
    mark->unk0_4 = 0;
    mark->unk1 = mark->unk2 = mark->unk3 = 0xFF;
    mark->unk0_0 = game->unk13A2E;
}

void Unk089BAA80::func_09A64718_edit_task(Unk089CC438_47D4 *arg1, u16 *arg2, Unk089CC438_4A0 *arg3, Unk09A44C60_954 *arg4) {
    s32 i;

    if (arg3->unkA8[arg2[0]].unk2 != 0) {
        arg1->unk0 = arg2[0];
    } else {
        arg1->unk0 = 0xFFFF;
    }
    for (i = 0; i < 5; i++) {
        if (arg3->unkA8[arg2[i + 1]].unk2 != 0) {
            arg1->unk2[i] = arg2[i + 1];
        } else {
            arg1->unk2[i] = 0xFFFF;
        }
    }
    init(&arg1->unkC[0], arg4);
    init(&arg1->unkC[1], arg4);
    init(&arg1->unkC[2], arg4);
    init(&arg1->unkC[3], arg4);
    init(&arg1->unkC[4], arg4);
}
