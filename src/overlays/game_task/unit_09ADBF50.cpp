/* unit_09ADBF50: 0x09ADBF50-0x09ADC010, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADBF50_game_task.
 */
#include "unk_objects.h"

/* func_09ADBF50_game_task (game_task.ovl, ULES01213): runs the common
 * update, then when the flag at 0x418 is set maps the kind at 0x324
 * (0x3E9-0x3F3) to an id 0x4B1-0x4BB and applies it in slot 1.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AC5520_game_task(UnkObj_A *self, s32 id, s32 a2, s32 a3, s32 i);
void func_09ADBF50_game_task(Unk09AC46B0 *self, s32 a1, s32 a2, s32 a3);
}

void func_09ADBF50_game_task(Unk09AC46B0 *self, s32 a1, s32 a2, s32 a3) {
    s32 id;

    func_09AC5228_game_task(self, a1, a2, a3);
    if (self->unk418 != 0) {
        switch (self->unk324[0]) {
        case 0x3E9: id = 0x4B1; break;
        case 0x3EA: id = 0x4B2; break;
        case 0x3EB: id = 0x4B3; break;
        case 0x3ED: id = 0x4B5; break;
        case 0x3F1: id = 0x4B9; break;
        case 0x3F2: id = 0x4BA; break;
        case 0x3F3: id = 0x4BB; break;
        default: id = 0; break;
        }
        if (id != 0) {
            func_09AC5520_game_task(self, id, a2, a3, 1);
        }
    }
}
