/* unit_09A8C1D0: 0x09A8C1D0-0x09A8C2C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8C1D0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_09A8C1D0_game_task(UnkObj_A *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        func_088D5C74(obj, 0x270, 6, 0);
        func_08865CEC(obj, 0);
        func_09A6F4C0_game_task(obj, 0, 0, 0);
        break;
    case 1:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            obj->unk1D5 += 1;
            func_08865A64(obj, 0x20000);
            func_088D5C74(obj, 0xCF, -4, 0x3C);
        }
        break;
    case 2:
    default:
        func_08865A64(obj, 0x20000);
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_08865A9C(obj, 0x20000);
            func_09A677F8_game_task(obj, 0, 4, 0);
        }
        break;
    }
}
