/* unit_09B108C8: 0x09B108C8-0x09B109F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B108C8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B11CB0_game_task(Unk09AC46B0 *, u8);
extern u8 func_09B11F80_game_task(Unk09AC46B0 *);
extern void func_09B0FF38_game_task(Unk09AC46B0 *);
void func_09B108C8_game_task(Unk09AC46B0 *p, s16 arg1);
}

void func_09B108C8_game_task(Unk09AC46B0 *p, s16 arg1) {
    float a;
    float b;

    switch (p->unk1D5) {
    case 0:
        p->unk280 = 2;
        (p->unk1D5)++;
        func_09AC5228_game_task(p, 3, 0, 0);
        if (arg1 == 0) {
            p->unk414 = 100;
            func_09B11CB0_game_task(p, 1);
        } else {
            p->unk4B0 = 8.0f;
            p->unk414 = 10;
            func_09B11CB0_game_task(p, 6);
        }
        break;
    case 1:
        if (arg1 != 0) {
            p->unk4B0 = 8.0f;
        }
        func_09B11F80_game_task(p);
        a = p->unk2CC;
        b = p->unk200.y;
        if (b < a) {
            p->unk200.y = a;
        } else if (b > a + 1000.0f) {
            p->unk200.y = b - 20.0f;
        }
        if (--p->unk414 <= 0) {
            func_09B0FF38_game_task(p);
        }
        break;
    }
}
