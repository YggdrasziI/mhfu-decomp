/* unit_09A8C6F0: 0x09A8C6F0-0x09A8C7B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8C6F0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern s16 D_09BB76A0_game_task[];
extern s16 D_09BB76A2_game_task[];
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_09A8C6F0_game_task(UnkObj_A *obj, s32 idx) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        func_088D5C74(obj, D_09BB76A0_game_task[idx * 2], 4, 0);
        func_08865CEC(obj, 0);
        func_09A6F4C0_game_task(obj, 0, 0, 0);
        break;
    case 1:
    default:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(obj, 0, D_09BB76A2_game_task[idx * 2], 0);
        }
        break;
    }
}
