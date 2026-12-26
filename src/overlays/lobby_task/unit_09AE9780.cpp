/* unit_09AE9780: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE9780_lobby_task.
 */

#include "unk_box.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

void Unk09B22D70_A888::func_09AE9780_lobby_task(char *o) {
    s32 i;

    for (i = 0; i < 6; i++) {
        this->unk0[i] = *(u8 *)(o + i + 0x676);
        this->unk6[i] = *(u8 *)(o + i + 0x634);
        this->unkC[i] = *(s8 *)(o + i + 0x63A);
    }
}

}
