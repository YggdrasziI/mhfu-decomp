/* unit_09A8C8C8: 0x09A8C8C8-0x09A8CA90, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8C8C8_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern void func_09C60CA0(UnkObj_A *, s32, s32, s32, s32, float);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);
extern void func_088DAA54(UnkObj_A *);

void func_09A8C8C8_game_task(UnkObj_A *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5 += 1;
        func_088D5C74((UnkObj_A *)o, 0x276, 0x10, 0);
        func_08865CEC((UnkObj_A *)o, 0);
        func_09A6F4C0_game_task((UnkObj_A *)o, 0, 0, 0);
        o->unk1D7 = 0x3C;
        o->unk414 = 0;
        return;
    default:
    case 1:
        if (func_088D6A54((UnkObj_A *)o, 0x2C) == 1) {
            if (++o->unk414 >= 150) {
                o->unk1D5 += 1;
                if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
                    *(u8 *)((char *)o + 0x3D4) = 0xF;
                    *(u16 *)((char *)o + 0x3D6) = 600;
                }
                func_09C60CA0(o, 0, 2, 10, 0, 4.0f);
            }
        } else {
            o->unk1D5 += 1;
        }
        break;
    case 2:
        break;
    }
    if (o->unk1D7 > 0) {
        o->unk1D7 -= 1;
    }
    if ((s32)(o->unk1E6 == D_089CC438->unk28) == 1) {
        if (o->unk1D7 == 0) {
            if (*(u16 *)((char *)o + 0x49E) >= 40 || func_0884FA5C(D_089CC438, 1) == 1) {
                func_09A677F8_game_task((UnkObj_A *)o, 0, 10, 0);
            } else if (*(u8 *)((char *)o + 0x565) != 0) {
                func_088DAA54((UnkObj_A *)o);
            }
        }
    }
}
