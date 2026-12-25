/* unit_09A9E9E8: 0x09A9E9E8-0x09A9EB08, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9E9E8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6A1D0_game_task(UnkObj_A *, s16);
void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_09A9E9E8_game_task(UnkObj_A *obj) {
    func_09A6A1D0_game_task((UnkObj_A *)obj, 4);
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        *(s32 *)((char *)obj + 0x3F4) = 0;
        obj->unk410 &= ~8;
        func_09A6F4C0_game_task((UnkObj_A *)obj, 0, 0, 0);
        func_088D5C74((UnkObj_A *)obj, 5, 4, 0);
        obj->unk1D5 = 2;
        obj->unk414 = 0x96;
        break;
    case 1:
    case 2:
        if (--obj->unk414 <= 0) {
            obj->unk1D5 += 1;
            func_088D5C74((UnkObj_A *)obj, 6, 4, 0);
        }
        break;
    case 3:
    default:
        if (!(obj->unkBC & 1)) {
            func_09A6A1D0_game_task((UnkObj_A *)obj, *(s16 *)((char *)obj + 0x62E));
            func_09A677F8_game_task((UnkObj_A *)obj, 0, 6, 0);
        }
        break;
    }
}
