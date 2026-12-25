/* unit_09AECBB8: 0x09AECBB8-0x09AECC50, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AECBB8_game_task.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned int u32;

/* Placeholder layout; field names are their offsets. */
extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93E8_game_task(Unk09AC46B0 *);
void func_09AECBB8_game_task(Unk09AC46B0 *p);
}

void func_09AECBB8_game_task(Unk09AC46B0 *p)
{
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk410 &= ~2;
        func_09AC5228_game_task(p, 0x64, 0, 0);
        p->unk280 = 4;
        p->unk414 = 14;
        break;
    case 1:
        if (--p->unk414 <= 0) {
            p->unk1D5++;
            func_09AE93E8_game_task(p);
        }
        break;
    }
}
