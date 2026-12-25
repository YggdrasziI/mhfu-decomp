/* unit_09AA34B0: 0x09AA34B0-0x09AA3638, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AA34B0_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865A64(UnkObj_A *, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern u8 func_08864408(float, UnkObj_A_80 *, s32);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
void func_09AA34B0_game_task(Unk09A652A0 *p, s32 arg1);
}

void func_09AA34B0_game_task(Unk09A652A0 *p, s32 arg1) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk1D6 = 0;
        func_09A6F4C0_game_task(p, 0, 0, 0);
        if (arg1 == 0) {
            func_088D5C74(p, 0x1A4, 4, 0);
            func_08865A64(p, 0x10000);
        } else {
            func_088D5C74(p, 0x1A8, 4, 0);
        }
        p->unk3F4 = 0;
        return;
    case 1:
        break;
    }
    if (arg1 != 1) {
        if (p->unk1D6 >= 3 ||
            (func_08864408(44.0f, &p->unk80, 0) != 0 && (p->unk484 & 0x4000))) {
            func_09A67778_game_task(p, 0, 0x5F, 0);
        } else if (func_08864348(p->unk80.unk10[0].unkC, &p->unk80, 0) != 0) {
            (p->unk1D6)++;
        }
    } else {
        if (func_08864348(p->unk80.unk10[0].unkC, &p->unk80, 0) != 0) {
            (p->unk1D6)++;
            if (p->unk1D6 >= 2) {
                func_09A67778_game_task(p, 0, 0x63, 0);
            }
        }
    }
}
