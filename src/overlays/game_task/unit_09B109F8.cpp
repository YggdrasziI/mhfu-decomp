/* unit_09B109F8: 0x09B109F8-0x09B10B40, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B109F8_game_task.
 */
#include "unk_nodes.h"
#include "unk_objects.h"

/* func_09B109F8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B11CB0_game_task(Unk09AC46B0 *, u8);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_09B11F80_game_task(Unk09AC46B0 *);
extern void func_09B64480_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_08865E40(UnkObj_A *);
extern void func_09B0FF10_game_task(Unk09AC46B0 *);
void func_09B109F8_game_task(Unk09AC46B0 *obj, s32 arg1);
}

void func_09B109F8_game_task(Unk09AC46B0 *obj, s32 arg1) {
    switch (obj->unk1D5) {
    case 0:
        obj->unk280 = 0;
        obj->unk1D5 += 1;
        func_09AC5228_game_task(obj, 6, 0, 0);
        func_09B11CB0_game_task(obj, 3);
        break;
    case 1:
        if (func_08864408(&obj->unk80, 0, 6.0f)) {
            obj->unk1D5 += 1;
            obj->unk280 = 2;
            func_09B11F80_game_task(obj);
            func_09B64480_game_task(D_09C18FD0_game_task, obj, 8);
        }
        break;
    case 2:
        func_09B11F80_game_task(obj);
        if (func_08864408(&obj->unk80, 0, 32.0f)) {
            obj->unk1D5 += 1;
            func_09AC5228_game_task(obj, 7, 0, 0);
            func_08865E40(obj);
            obj->unk280 = 0;
        }
        break;
    case 3:
        if ((s32)((obj->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            func_09B0FF10_game_task(obj);
        }
        break;
    }
}
