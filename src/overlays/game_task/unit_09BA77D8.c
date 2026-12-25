/* unit_09BA77D8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA77D8_game_task.
 */

#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09A6A270_game_task(Unk09A652A0 *, s32);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);

void func_09BA77D8_game_task(Unk09A652A0 *o, s32 mode) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        o->unk1D6 = 0;
        o->unk33C = 0;
        o->unk396 = 0;
        func_088D5C74(o, 0x57C, 0, 0);
        func_09A6F4C0_game_task(o, 0, 1, 0);
        o->unk468 = 0;
        break;
    case 1:
    default:
        func_09A6A270_game_task(o, -2);
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            if (mode == 0 && o->unk1D6 == 0) {
                func_09A67778_game_task(o, 1, 0xE, 0);
            } else {
                func_09A67778_game_task(o, 1, 4, 0);
            }
        } else if (o->unk1120 == 1) {
            o->unk1D6 = 1;
        }
        break;
    }
}
