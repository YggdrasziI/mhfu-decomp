/* unit_09A8C4C0: 0x09A8C4C0-0x09A8C5D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8C4C0_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_088DAA54(UnkObj_A *arg0);
void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_09A8C4C0_game_task(Unk09A652A0 *obj);
}

void func_09A8C4C0_game_task(Unk09A652A0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        func_088D5C74(obj, 0x26E, 4, 0);
        func_08865CEC(obj, 0);
        func_09A6F4C0_game_task(obj, 0, 0, 0);
        obj->unk414 = 0x3C;
        break;
    case 1:
    default:
        if (obj->unk414 > 0) {
            obj->unk414 -= 1;
        }
        if ((s32)(obj->unk1E6 == D_089CC438->unk28) == 1) {
            if (obj->unk414 == 0) {
                if (obj->unk49E >= 0x28 || func_0884FA5C(D_089CC438, 1) == 1) {
                    func_09A677F8_game_task(obj, 0, 4, 0);
                } else if (obj->unk565 != 0) {
                    func_088DAA54(obj);
                }
            }
        }
        break;
    }
}
