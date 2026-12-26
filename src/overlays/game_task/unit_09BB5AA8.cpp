/* unit_09BB5AA8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB5AA8_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A6F4C0_game_task(UnkObj_A *, s32, s16, s16);
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, u16, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern s32 func_09A8B4D0_game_task(UnkObj_A *, unsigned short);
void func_09BB5AA8_game_task(Unk09A652A0 *p);
}

void func_09BB5AA8_game_task(Unk09A652A0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk1D6 = 0;
        func_088D5C74(p, 0x586, 4, 0);
        func_09A6F4C0_game_task(p, 0, 1, 0);
        func_09B62E48_game_task(D_09C18FD0_game_task, p, 0x3D, 0);
        break;
    case 1:
    default:
        if ((u8)func_09A8B4D0_game_task(p, 0x10) != 1) {
            if (!(p->unk80.unk10[0].unk2C & 1)) {
                func_09A677F8_game_task(p, 0, 4, 0);
            } else if (func_08864408(80.0f, &p->unk80, 0) != 0) {
                if ((p->unk484 & 0x4000) && p->unk55A >= 0x4B) {
                    func_09A67778_game_task(p, 1, 0x12, 4);
                }
            }
        }
        break;
    }
}
