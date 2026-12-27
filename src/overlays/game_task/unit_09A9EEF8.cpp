/* unit_09A9EEF8: 0x09A9EEF8-0x09A9F0F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9EEF8_game_task.
 */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_09AA99B0_game_task(UnkObj_A *, s16);
extern void func_09A67778_game_task(UnkObj_A *, u16, u16, s32);
extern void func_09AA9BA8_game_task(UnkObj_A *);
extern void func_09AA9810_game_task(UnkObj_A *, s32);
void func_09A9EEF8_game_task(Unk09A652A0 *obj, s32 arg1);
}

void func_09A9EEF8_game_task(Unk09A652A0 *obj, s32 arg1) {
    obj->unk2BA = 2;
    if (arg1 == 0) {
        *(s32 *)&obj->unk80.unk10[0].unk4 = 0x3FCCCCCD;
        *(s32 *)&obj->unk80.unk10[1].unk4 = 0x3FCCCCCD;
    } else {
        *(s32 *)&obj->unk80.unk10[0].unk4 = 0x40266666;
        *(s32 *)&obj->unk80.unk10[1].unk4 = 0x40266666;
    }
    if (obj->unk1D5 == 0) {
        obj->unk1D5 = obj->unk1D5 + 1;
        func_09A6F4C0_game_task(obj, 2, 0, 0);
        obj->unk29C = 0;
        if (obj->unk324[0] != 0x23) {
            if (obj->unk324[0] == 0x22) {
                if (func_08864408(&obj->unk80, 0, 86.0f)) {
                    func_088D5C74(obj, 0x23, 0, 0x2C);
                } else {
                    func_088D5C74(obj, 0x23, 0, 0);
                }
            } else {
                func_088D5C74(obj, 0x23, 4, 0);
            }
        }
    } else if (func_08864348(&obj->unk80, 0, 0.0f) != 0 || func_08864348(&obj->unk80, 0, 44.0f) != 0) {
        if ((s32)(obj->unk1E6 == D_089CC438->unk28) == 1) {
            if ((u8)func_09AA99B0_game_task(obj, 1) == 0) {
                func_09A67778_game_task(obj, 0, 0x27, 0);
            } else if (arg1 == 1) {
                func_09AA9BA8_game_task(obj);
            }
        }
    }
    if (obj->unk55A <= 0) {
        func_09A67778_game_task(obj, 0, 0x30, 0);
        return;
    }
    if (obj->unk200.y <= obj->unk2CC) {
        func_09A67778_game_task(obj, 0, 0x2A, 0);
    }
    func_09AA9810_game_task(obj, 1);
}
