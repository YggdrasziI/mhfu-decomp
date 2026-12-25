/* unit_09A99B40: 0x09A99B40-0x09A99C18, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A99B40_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
void func_09A99ED8_game_task(Unk09A652A0 *obj);

void func_09A99B40_game_task(UnkObj_A *obj, s32 arg1) {
    func_09A99ED8_game_task((Unk09A652A0 *)obj);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        if (arg1 == 0) {
            func_088D5C74(obj, 0x39, 0, 0);
        } else {
            func_088D5C74(obj, 0x3A, 0, 0);
        }
        func_08865CEC(obj, 0);
        func_09A6F4C0_game_task(obj, 0, 0, 0);
        break;
    case 1:
    default:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_09A67778_game_task(obj, 5, 0, 2);
        }
        break;
    }
}
