/* unit_09B35D50: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09B35D50_game_task.
 */
#include "unk_objects.h"

/* func_09B35D50_game_task: two-step state routine. Step 0 advances the step,
 * clears the byte at 0x280 and starts animation 0x10; step 1 advances the
 * step and calls func_09B31A10_game_task once the flag bit at 0xBC is
 * clear. Names are hypotheses.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B31A10_game_task(Unk09AC46B0 *, s32, s32);

#define B(o) (*(u8 *)(p + (o)))
#define H(o) (*(u16 *)(p + (o)))

void func_09B35D50_game_task(char *p) {
    switch (B(0x1D5)) {
    case 0:
        B(0x1D5)++;
        B(0x280) = 0;
        func_09AC5228_game_task((UnkObj_A *)p, 0x10, 0, 0);
        break;
    case 1:
        if ((s32)((H(0xBC) & 1) != 0) == 0) {
            B(0x1D5)++;
            func_09B31A10_game_task((Unk09AC46B0 *)p, 0, 0);
        }
        break;
    }
}
