/* unit_09A911F8: 0x09A911F8-0x09A91358, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A911F8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);

void func_09A911F8_game_task(UnkObj_A *obj) {
    obj->unk2BA = 10;
    obj->unk35E = 10;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        func_088D5C74(obj, 0xDE, 0, 0);
        obj->unk280 = 2;
        obj->unk276 = 10;
        break;
    case 1:
        obj->unk276 = 10;
        if (func_08864408(&obj->unk80, 0, 28.0f)) {
            obj->unk200.y -= 4.0f;
        }
        if (obj->unk200.y < obj->unk2CC) {
            obj->unk200.y = obj->unk2CC;
        }
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            obj->unk1D5 += 1;
            func_088D5C74(obj, 0xD1, 0, 0x46);
            obj->unk280 = 0;
            obj->unk276 = 0;
        }
        break;
    case 2:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            obj->unk1D5 += 1;
            func_088D5C74(obj, 0xD8, 0, 0);
        }
        break;
    case 3:
    default:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(obj, 0, 6, 0);
        }
        break;
    }
}
