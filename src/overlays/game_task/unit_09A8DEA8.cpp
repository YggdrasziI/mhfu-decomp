/* unit_09A8DEA8: 0x09A8DEA8-0x09A8DFE0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8DEA8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

extern "C" {
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *arg0, s16 arg1);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern void func_09C6EF18(Unk09A652A0 *, s32, s32);
void func_09A8DEA8_game_task(Unk09A652A0 *p);
}

void func_09A8DEA8_game_task(Unk09A652A0 *p) {
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk1D6 = 0;
        func_088D5C74(p, 0xE3, 0, 0);
        func_08865CEC(p, 0);
        func_09A6F4C0_game_task(p, 0, 0, 1);
        p->unk410 &= ~0x10;
        return;
    case 1:
        break;
    }
    if (!(p->unk80.unk10[0].unk2C & 1)) {
        func_09A677F8_game_task(p, 0, 4, 0);
        p->unk35E = 6;
        return;
    }
    if (func_08864408(&p->unk80, 0, 40.0f) == 0) {
        if (p->unk3F4 % 7 == 0) {
            func_09C6EF18(p, 5, 9);
            func_09C6EF18(p, 8, 9);
        }
    }
    if (func_08864408(&p->unk80, 0, 64.0f) == 0) {
        p->unk35E = 2;
    }
}
