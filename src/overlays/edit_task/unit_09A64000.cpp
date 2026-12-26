/* unit_09A64000: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A64000_edit_task.
 */
#include "unk_task.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 func_08853ABC(Unk089CC438 *, u16, u16, u16);
}

void Unk089BAA80::func_09A64000_edit_task(Unk089CC438_390 *arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < arg2; i++) {
        func_08853ABC(D_089CC438, func_09A66368_edit_task(arg1->unk0), (u16)arg1->unk2, 0xFFFF);
        arg1++;
    }
}
