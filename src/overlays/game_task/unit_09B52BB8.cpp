/* unit_09B52BB8: 0x09B52BB8-0x09B52C28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B52BB8_game_task.
 */
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B52478_game_task(Unk09AC46B0 *);
void func_09B52BB8_game_task(Unk09AC46B0 *p);
}

/* func_09B52BB8_game_task: two-step state machine on the byte at +0x1D5.
 * Step 0 advances it, clears the byte at +0x280 and calls
 * func_09AC5228_game_task(p, 0x3F, 0, 0); step 1 calls
 * func_09B52478_game_task(p) once bit 0 of +0xBC is clear. */
void func_09B52BB8_game_task(Unk09AC46B0 *p) {
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        func_09AC5228_game_task(p, 0x3F, 0, 0);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) {
            break;
        }
        func_09B52478_game_task(p);
        break;
    }
}
