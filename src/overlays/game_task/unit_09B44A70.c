/* unit_09B44A70: 0x09B44A70-0x09B44AE8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B44A70_game_task.
 */
#include "unk_objects.h"

/* func_09B44A70_game_task: clears the signed byte counter at +0x7F0 when
 * arg1 is 0; otherwise, when the byte at +0x1E8 is 0x59 and bit 0x20 of the
 * word at +0x638 is set, decrements it and, once it reaches 0, reloads it
 * with 30 and calls func_09ACB610_game_task(o, 0x40, 2, 0). Names and
 * structures are hypotheses read from the code.
 */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern void func_09ACB610_game_task(UnkObj_A *, s32, s32, s32);

void func_09B44A70_game_task(char *o, s32 arg1) {
    char *p = o + 0x790;

    if (arg1 == 0) {
        *(s8 *)(p + 0x60) = 0;
        return;
    }
    if (*(u8 *)(o + 0x1E8) == 0x59 && (s32)((*(s32 *)(o + 0x638) & 0x20) != 0) != 0) {
        if (--*(s8 *)(p + 0x60) <= 0) {
            *(s8 *)(p + 0x60) = 30;
            func_09ACB610_game_task((UnkObj_A *)o, 0x40, 2, 0);
        }
    }
}
