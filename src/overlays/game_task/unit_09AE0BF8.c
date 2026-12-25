/* unit_09AE0BF8: 0x09AE0BF8-0x09AE0CD8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AE0BF8_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"

/* func_09AE0BF8_game_task: three-step state machine on the byte at +0x1D5:
 * state 0 arms a random 30..89 countdown at +0x414, state 1 counts it down,
 * state 2 calls func_09AE0AD0_game_task unless bit 0 of +0xBC is set.
 * Offsets are raw. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09AC5228_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09AE0AD0_game_task(Unk09AC46B0 *);

void func_09AE0BF8_game_task(Unk09AC46B0 *p) {
    s32 n;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5 = p->unk1D5 + 1;
        p->unk280 = 0;
        p->unk414 = func_088900C4(D_08A631A0, 1) % 60 + 30;
        func_09AC5228_game_task((UnkObj_A *)p, 0xA, 6, 0);
        break;
    case 1:
        n = p->unk414 - 1;
        p->unk414 = n;
        if (n <= 0) {
            p->unk1D5 = p->unk1D5 + 1;
            func_09AC5228_game_task((UnkObj_A *)p, 0xD, 6, 0);
        }
        break;
    case 2:
        if (((s32)((p->unk80.unk10[0].unk2C & 1) != 0) != 0) == 0) {
            func_09AE0AD0_game_task((Unk09AC46B0 *)(UnkObj_A *)p);
        }
        break;
    }
}
