/* unit_09AEA868: 0x09AEA868-0x09AEA940, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEA868_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_09AD9A10_game_task(UnkObj_A *, u16, u8);
extern void func_09AE93A8_game_task(Unk09AC46B0 *);
void func_09AEA868_game_task(Unk09AC46B0 *obj);
}

/* func_09AEA868_game_task (game_task.ovl, ULES01213)
 *
 * Three-step state machine on the byte at +0x1D5 (meaning is a hypothesis).
 */
void func_09AEA868_game_task(Unk09AC46B0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        obj->unk410 &= ~2;
        obj->unk280 = 0;
        func_09AC5228_game_task(obj, 4, 0, 0);
        break;
    case 1:
        if (func_09AD9A10_game_task(obj, 0x40, 0) == 1) {
            obj->unk1D5 += 1;
            func_09AC5228_game_task(obj, 0x85, 0, 0);
        }
        break;
    case 2:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            obj->unk1D5 += 1;
            func_09AE93A8_game_task(obj);
        }
        break;
    }
}
