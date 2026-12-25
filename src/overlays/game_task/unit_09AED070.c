/* unit_09AED070: 0x09AED070-0x09AED168, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AED070_game_task.
 */
#include "unk_objects.h"

/* func_09AED070_game_task (game_task.ovl, ULES01213): three-step state at
 * 0x1D5. Step 0 clears a few fields, calls func_09AC5228_game_task with
 * 0x2B and func_08865CEC; steps 1 and 2 lower the word at 0x1F4 by 0x200
 * and, with bit 0 of 0xBC clear, advance (step 1 calls
 * func_09AC5228_game_task again, step 2 func_09AE93A8_game_task).
 */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_08865CEC(UnkObj_A *, s16);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93A8_game_task(Unk09AC46B0 *);

static inline u8 is_busy(Unk09AC46B0 *p) {
    return (p->unk80.unk10[0].unk2C & 1) != 0;
}

void func_09AED070_game_task(Unk09AC46B0 *p) {
    u8 st;

    st = p->unk1D5;
    switch (st) {
    case 0:
        p->unk1D5 = st + 1;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228_game_task((UnkObj_A *)p, 0x2B, 0, 0);
        func_08865CEC((UnkObj_A *)p, 0);
        break;
    case 1:
        p->unk1F4 -= 0x200;
        if (is_busy(p)) {
            break;
        }
        p->unk1D5 += 1;
        func_09AC5228_game_task((UnkObj_A *)p, 0x2B, 0, 0);
        break;
    case 2:
        p->unk1F4 -= 0x200;
        if (is_busy(p)) {
            break;
        }
        p->unk1D5 += 1;
        func_09AE93A8_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        break;
    }
}
