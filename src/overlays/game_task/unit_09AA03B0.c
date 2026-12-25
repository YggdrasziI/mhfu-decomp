/* unit_09AA03B0: 0x09AA03B0-0x09AA04C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA03B0_game_task.
 */
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_08812F90(Unk089CBBE4 *arg0, s32 arg1, UnkObj_A *arg2);
extern void func_09B64CF8_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09AA03B0_game_task(UnkObj_A *p) {
    p->unk2BA = 2;
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        func_088D5C74(p, 0xD3, 4, 0);
        func_08865CEC(p, 0);
        func_08812F90(D_089CBBE4, 5, p);
        func_09B64CF8_game_task(D_09C18FD0_game_task, p, 1);
        break;
    case 1:
        if (func_08864348(&p->unk80, 0, p->unk80.unk10[0].unkC) != 0) {
            (p->unk1D5)++;
            func_088D5C74(p, 0xD4, 2, 0);
        }
        break;
    case 2:
    default:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(p, 0, 4, 0);
        }
        break;
    }
}
