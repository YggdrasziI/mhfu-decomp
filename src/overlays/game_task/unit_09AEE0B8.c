/* unit_09AEE0B8: 0x09AEE0B8-0x09AEE148, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AEE0B8_game_task.
 */
#include "unk_objects.h"

/* func_09AEE0B8_game_task (game_task.ovl, ULES01213)
 *
 * Two-step state machine on the byte at +0x1D5: step 0 clears bit 1 of
 * the word at +0x410 and starts two callees; step 1 advances once bit 0
 * of the halfword at +0xBC is clear. Field names are their offsets.
 */

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern void func_09ABAEF0_game_task(UnkObj_A *);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE93A8_game_task(Unk09AC46B0 *);

void func_09AEE0B8_game_task(char *p)
{
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u32 *)(p + 0x410) &= ~2;
        func_09ABAEF0_game_task((UnkObj_A *)p);
        func_09AC5228_game_task((UnkObj_A *)p, 0x3F, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AE93A8_game_task((Unk09AC46B0 *)p);
        }
        break;
    }
}
