/* unit_09A8D070: 0x09A8D070-0x09A8D1C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8D070_game_task.
 */
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern void func_08865CEC(UnkObj_A *, s16);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A90E80_game_task(Unk09A652A0 *);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
void func_09A8D070_game_task(Unk09A652A0 *obj);
}

void func_09A8D070_game_task(Unk09A652A0 *obj)
{
    obj->unk35E = 2;
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 = obj->unk1D5 + 1;
        obj->unk1D6 = 0;
        func_08865CEC(obj, 0);
        func_088D5C74(obj, 0xCA, 0, 0);
        func_09A6F4C0_game_task(obj, 0, 0, 1);
        break;
    case 1:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            obj->unk1D5 = obj->unk1D5 + 1;
            func_088D5C74(obj, 0xD8, 6, 0x22);
        }
        break;
    case 2:
    default:
        if (!(obj->unk80.unk10[0].unk2C & 1)) {
            func_09A90E80_game_task(obj);
        } else if ((s32)(obj->unk1E6 == D_089CC438->unk28) == 1) {
            if (obj->unk1D6 == 0) {
                if ((u8)func_08864408(66.0f, &obj->unk80, 0) != 0) {
                    if (obj->unk484 & 0x4000) {
                        if (obj->unk55A >= 0x4B) {
                            obj->unk1D6 = 1;
                        }
                    }
                }
            }
        }
        break;
    }
}
