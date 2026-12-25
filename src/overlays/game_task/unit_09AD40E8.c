/* unit_09AD40E8: 0x09AD40E8-0x09AD41B8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD40E8_game_task.
 */
#include "unk_monsters.h"

/* func_09AD40E8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern Unk09C121B0 *D_09C121B0_game_task;

void func_09C34448(void *a, void *b, void *out);
s32 func_09C36488(void *c, void *pt, f32 r);

s32 func_09AD40E8_game_task(char *self, void **seg) {
    char buf[0x50];
    s32 i;
    char *e;

    for (i = 0; i < 32; i++) {
        e = (char *)D_09C121B0_game_task->unk108[i];
        if (e != 0 && *(u16 *)(e + 0x18) == *(u16 *)(self + 0x29A) && (*(u8 *)(e + 0x16) & 1)) {
            func_09C34448(seg[1], seg[0], buf);
            if ((u8)func_09C36488(buf, e, *(f32 *)(e + 0x10)) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
