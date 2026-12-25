/* unit_09A9F268: 0x09A9F268-0x09A9F358, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9F268_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_08865A64(UnkObj_A *, s32);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_09AA5170_game_task(Unk09A652A0 *, s32, s32);
void func_09A9F268_game_task(Unk09A652A0 *obj);
}

void func_09A9F268_game_task(Unk09A652A0 *obj) {
    s32 r;

    obj->unk614 |= 4;
    r = 0;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        func_09A6F4C0_game_task(obj, 0, 0, 0);
        func_08865A64(obj, 0x2000000);
        func_088D5C74(obj, 0x1E, 4, 0);
        break;
    case 1:
    default:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(obj, 0, 10, 0);
        } else if (func_08864408(10.0f, &obj->unk80, 0) != 0) {
            r = 2;
        }
        break;
    }
    func_09AA5170_game_task((Unk09A652A0 *)obj, r, 0);
}
