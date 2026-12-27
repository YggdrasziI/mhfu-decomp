/* unit_09BA7710: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA7710_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09BA7710_game_task(Unk09A652A0 *o, s32 mode) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk1D6 = 0;
        o->unk1D7 = 0;
        o->unk468 = 0;
        func_09A6F4C0_game_task((UnkObj_A *)o, 0, 0, 0);
        if (mode == 0) {
            func_088D5C74((UnkObj_A *)o, 0x57B, 2, 0);
        } else {
            func_088D5C74((UnkObj_A *)o, 0x583, 0, 0);
        }
        break;
    case 1:
    default:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task((UnkObj_A *)o, 0, 6, 0);
        }
        break;
    }
}
