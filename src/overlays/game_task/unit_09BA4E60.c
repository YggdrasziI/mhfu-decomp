/* unit_09BA4E60: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA4E60_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09C6B460(Unk09A652A0 *, s32);
extern void func_09C60CA0(Unk09A652A0 *, s32, s32, s32, Vec *, f32);
extern void func_09BA66D0_game_task(Unk09A652A0 *);

void func_09BA4E60_game_task(Unk09A652A0 *o, s32 kind) {
    switch (o->unk1D5) {
    case 0:
        o->unk410 |= 8;
        func_09A6F4C0_game_task(o, 0, 1, 0);
        o->unk414 = 0;
        switch (kind) {
        default:
            if (kind != 3 && o->unk1138 != 0) {
                o->unk1138 = 0;
                func_09C6B460(o, 4);
            }
            o->unk1D5 = 2;
            if (kind == 3) {
                func_088D5C74(o, 0x3EE, 6, 0xC);
            } else {
                func_088D5C74(o, 0x3EE, 4, 0);
            }
            o->unk672 = 0;
            o->unk60E = 0;
            func_09C60CA0(o, 6, 0, 2, 0, 4.0f);
            o->unk468 = 0x3C;
            break;
        case 1:
            o->unk1D5 = 3;
            func_088D5C74(o, 0x3EF, 8, 0);
            func_09BA66D0_game_task(o);
            break;
        case 2:
            o->unk1D5 = 1;
            func_088D5C74(o, 0x582, 4, 0);
            o->unk672 = 0;
            o->unk60E = 0;
            o->unk468 = 0x3C;
            break;
        }
        break;
    case 1:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            o->unk1D5++;
            func_088D5C74(o, 0x3EE, 0, 0xE);
            o->unk672 = 0;
            o->unk60E = 0;
            func_09C60CA0(o, 6, 0, 2, 0, 4.0f);
            o->unk468 = 0x3C;
        }
        break;
    case 2:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            o->unk1D5++;
            func_088D5C74(o, 0x3EF, 4, 0);
            o->unk468 = 1;
        }
        break;
    case 3:
    default:
        func_09BA66D0_game_task(o);
        break;
    }
}
