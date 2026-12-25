/* unit_09ACCA18: 0x09ACCA18-0x09ACCAF8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ACCA18_game_task.
 */
#include "unk_objects.h"

/* func_09ACCA18_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;

extern "C" {
extern s32 func_09AC9640_game_task(UnkObj_A *self, u8 flag);
extern s32 D_09BC7F60_game_task[];
void func_09ACCA18_game_task(Unk09AC46B0 *self);
}

void func_09ACCA18_game_task(Unk09AC46B0 *self) {
    s32 limit;
    s32 i;
    char *p;

    limit = D_09BC7F60_game_task[self->unk6DA];
    i = 0;
    p = (char *)self;
    do {
        if (func_09AC9640_game_task(self, 0x10) == 0
            && self->unk4B9 != 1
            && self->unk523 == 0
            && *(s32 *)(p + 0x688) >= limit) {
            s32 bit = 1 << i;
            if (self->unk6D8 & bit) {
                self->unk4B5 = 1;
                self->unk4BB |= 0x10;
                self->unk6D9 |= (u8)bit;
                *(s32 *)(p + 0x688) = 0;
            }
        }
        i++;
        p += 4;
    } while (i < 4);
}
