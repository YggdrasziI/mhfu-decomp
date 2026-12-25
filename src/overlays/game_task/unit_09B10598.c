/* unit_09B10598: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B10598_game_task.
 * Three-step state machine on the byte at 0x1D5 of its argument.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern void func_08865A64(UnkObj_A *, s32);
extern void func_08865A9C(UnkObj_A *, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern s32 func_09AD9B50_game_task(UnkObj_A *, u16, u8);
extern void func_09B0FF10_game_task(Unk09AC46B0 *);

static inline u8 test_bit(Unk09AC46B0 *p) {
    return (p->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09B10598_game_task(Unk09AC46B0 *arg0) {
    switch (arg0->unk1D5) {
    case 0:
        arg0->unk280 = 0;
        arg0->unk1D5 += 1;
        func_08865A64((UnkObj_A *)arg0, 0x20000);
        func_09AC5228_game_task((UnkObj_A *)arg0, 6, 0, 0);
        break;
    case 1:
        func_09AD9B50_game_task((UnkObj_A *)arg0, 0x71C, 0);
        if (func_08864408(&arg0->unk80, 0, 16.0f)) {
            arg0->unk1D5 += 1;
            func_09AC5228_game_task((UnkObj_A *)arg0, 7, 10, 0);
        }
        break;
    case 2:
        func_09AD9B50_game_task((UnkObj_A *)arg0, 0x71C, 0);
        if (!test_bit(arg0)) {
            func_08865A9C((UnkObj_A *)arg0, 0x20000);
            arg0->unk1D5 += 1;
            func_09B0FF10_game_task((Unk09AC46B0 *)(UnkObj_A *)arg0);
        }
        break;
    }
}
