/* unit_09A8C2C8: 0x09A8C2C8-0x09A8C4C0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8C2C8_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_088DAA54(UnkObj_A *);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
void func_09A677F8_game_task(UnkObj_A *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_09A8C2C8_game_task(Unk09A652A0 *obj);
}

void func_09A8C2C8_game_task(Unk09A652A0 *obj) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk1D5 += 1;
        func_088D5C74(obj, 0x274, 6, 0);
        func_08865CEC(obj, 0);
        func_09A6F4C0_game_task(obj, 0, 0, 0);
        obj->unk414 = 60;
        return;
    case 1:
    default:
        break;
    }
    if (obj->unk414 > 0) {
        obj->unk414 -= 1;
    }
    if (func_08864348(&obj->unk80, 0, 48.0f) != 0) {
        func_09B62E48_game_task(D_09C18FD0_game_task, obj, 0x60, 0);
    }
    if (func_08864348(&obj->unk80, 0, 68.0f) != 0) {
        func_09B62E48_game_task(D_09C18FD0_game_task, obj, 0x61, 0);
    }
    if (func_08864348(&obj->unk80, 0, 168.0f) != 0) {
        func_09B62E48_game_task(D_09C18FD0_game_task, obj, 0x61, 0);
    }
    if (func_08864348(&obj->unk80, 0, 190.0f) != 0) {
        func_09B62E48_game_task(D_09C18FD0_game_task, obj, 0x60, 0);
    }
    if ((s32)(obj->unk1E6 == D_089CC438->unk28) == 1) {
        if (obj->unk414 == 0) {
            if (obj->unk49E >= 40 || func_0884FA5C(D_089CC438, 1) == 1) {
                func_09A677F8_game_task(obj, 0, 10, 0);
            } else if (obj->unk565) {
                func_088DAA54(obj);
            }
        }
    }
}
