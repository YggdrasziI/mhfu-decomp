/* unit_09B35290: 0x09B35290-0x09B352F8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B35290_game_task.
 */
#include "unk_objects.h"

/* func_09B35290_game_task: sets +0x4B4 (byte), +0x2BA and +0x35E (halfwords)
 * to 5 and +0x613 to 1, then steps the byte state at +0x1D5: state 0
 * advances, clears +0x5F7 and +0x280 and calls
 * func_09AC8EE0_game_task(obj, 4, 0, 0); state 1 does nothing. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_09AC8EE0_game_task(UnkObj_A *o, s32 idx, s32 a2, s32 a3);

void func_09B35290_game_task(UnkObj_A *p) {
    p->unk4B4 = 5;
    *(u16 *)((char *)p + 0x2BA) = 5;
    *(u16 *)((char *)p + 0x35E) = 5;
    *(u8 *)((char *)p + 0x613) = 1;
    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        *(u8 *)((char *)p + 0x5F7) = 0;
        p->unk280 = 0;
        func_09AC8EE0_game_task(p, 4, 0, 0);
        break;
    case 1:
        break;
    }
}
