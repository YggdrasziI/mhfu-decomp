/* unit_09A7D420: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D420_lobby_task.
 */

#include "unk_shop.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Data {
    s32 w[31];
} Data;

void func_09A7D420_lobby_task(Unk09B23690 *arg0) {
    s32 i;

    for (i = 0; i < 7; i++) {
        arg0->unk0[i].unk0 = arg0->unk0[i + 1].unk0;
        arg0->unk0[i].unk4 = arg0->unk0[i + 1].unk4;
        *(Data *)arg0->unk0[i].unk8 = *(Data *)arg0->unk0[i + 1].unk8;
    }
    arg0->unk0[7].unk0 = 0;
    arg0->unk420 = 0;
}
