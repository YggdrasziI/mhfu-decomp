/* unit_09A8F500: 0x09A8F500-0x09A8F620, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8F500_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_09A8F500_game_task(Unk09A652A0 *o, u8 n);
}

void func_09A8F500_game_task(Unk09A652A0 *o, u8 n) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        o->unk1D6 = 0;
        o->unk410 &= ~0x10;
        o->unk1D7 = n;
        func_088D5C74(o, 0xD3, 4, 0);
        func_08865CEC(o, 0);
        func_09A6F4C0_game_task(o, 0, 0, 1);
        o->unk414 = 0;
        break;
    case 1:
        if (func_08864348(&o->unk80, 0, o->unk80.unk10[0].unkC) != 0) {
            o->unk1D6 += 1;
            if (o->unk1D6 >= o->unk1D7) {
                o->unk1D5 += 1;
                func_088D5C74(o, 0xD4, 2, 0);
            }
        }
        break;
    default:
    case 2:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(o, 0, 0xC, 0);
        }
        break;
    }
}
