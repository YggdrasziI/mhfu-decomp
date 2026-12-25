/* unit_09A9EBB0: 0x09A9EBB0-0x09A9ECD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9EBB0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern void func_08865A64(UnkObj_A *, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09AA9810_game_task(UnkObj_A *, s32);
extern u8 func_09AA99B0_game_task(UnkObj_A *, s16);

void func_09A9EBB0_game_task(UnkObj_A *obj) {
    if (obj->unk1D5 == 0) {
        (obj->unk1D5)++;
        func_08865A64((UnkObj_A *)(char *)obj, 0x20000);
        ((char *)obj)[0x1D6] = 0;
        if (obj->unk324 == 0x22) {
            if ((u8)func_08864348(46.0f, &obj->unk80, 0) != 0) {
                func_088D5C74((UnkObj_A *)(char *)obj, 0x22, 0, 0x2E);
            } else {
                func_088D5C74((UnkObj_A *)(char *)obj, 0x22, 0, 0x5A);
            }
        } else {
            if ((u8)func_08864348(0.0f, &obj->unk80, 0) != 0) {
                func_088D5C74((UnkObj_A *)(char *)obj, 0x23, 0, 0);
            } else {
                func_088D5C74((UnkObj_A *)(char *)obj, 0x23, 0, 0x2C);
            }
        }
    } else {
        ((char *)obj)[0x1D6] = 1;
    }
    obj->unk2BA = 2;
    func_09A6F4C0_game_task((UnkObj_A *)(char *)obj, 0x8002, 0, 0);
    func_09AA9810_game_task((UnkObj_A *)(char *)obj, 1);
    func_09AA99B0_game_task((UnkObj_A *)(char *)obj, 0);
}
