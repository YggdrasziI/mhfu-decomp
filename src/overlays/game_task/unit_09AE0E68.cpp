/* unit_09AE0E68: 0x09AE0E68-0x09AE0ED8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0E68_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE0AD0_game_task(Unk09AC46B0 *);
void func_09AE0E68_game_task(Unk09AC46B0 *obj);
}

void func_09AE0E68_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 0xC, 6, 0);
        break;
    case 1:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09AE0AD0_game_task(obj);
        }
        break;
    }
}
