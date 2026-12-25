/* unit_09A8F7F0: 0x09A8F7F0-0x09A8F890, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8F7F0_game_task.
 */
#include "unk_objects.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09A8F7F0_game_task(Unk09A652A0 *p);
}

void func_09A8F7F0_game_task(Unk09A652A0 *p) {
    u8 s = p->unk1D5;

    switch (s) {
    case 0:
        p->unk1D5 = s + 1;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        p->unk410 &= ~8;
        func_088D5C74(p, 0x197, 4, 0);
        p->unk3F4 = 0;
        break;
    case 1:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        }
        break;
    }
}
