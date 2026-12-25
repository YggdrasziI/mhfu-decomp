/* unit_09AEB0C0: 0x09AEB0C0-0x09AEB160, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEB0C0_game_task.
 */
#include "unk_objects.h"

/* func_09AEB0C0_game_task (game_task.ovl, ULES01213)
 *
 * Two-step state machine on the byte at +0x1D5: step 0 clears bit 1 of
 * the word at +0x410, sets +0x280 to 4 and starts two callees; step 1
 * waits for func_09AE92D0_game_task, then advances. Field names are
 * their offsets.
 */

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE9028_game_task(Unk09AC46B0 *p, u8 mode);
extern s32 func_09AE92D0_game_task(Unk09AC46B0 *p);
extern void func_09AE93E8_game_task(Unk09AC46B0 *p);
void func_09AEB0C0_game_task(Unk09AC46B0 *p);
}

void func_09AEB0C0_game_task(Unk09AC46B0 *p)
{
    switch (p->unk1D5) {
    case 0:
        p->unk1D5 += 1;
        p->unk410 &= ~2;
        p->unk280 = 4;
        func_09AC5228_game_task(p, 0x6E, 0, 0);
        func_09AE9028_game_task(p, 0);
        break;
    case 1:
        if (func_09AE92D0_game_task(p)) {
            p->unk1D5 += 1;
            func_09AE93E8_game_task(p);
        }
        break;
    }
}
