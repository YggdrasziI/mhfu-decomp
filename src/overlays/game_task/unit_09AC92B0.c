/* unit_09AC92B0: 0x09AC92B0-0x09AC93D8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC92B0_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"

/* func_09AC92B0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);

s32 func_09AC92B0_game_task(UnkObj_A *p, u8 mode, s16 t) {
    s8 i;
    s32 off4;
    s32 off2;
    char *e;

    if (p->unk4B9 == mode) {
        return 0;
    }
    if (t > 0) {
        p->unk4BE = t;
    }
    p->unk4B9 = mode;
    p->unk4C1 &= 0xC0;
    if (p->unk4B9 == 0) {
    p->unk513 = 0;
    *(u8 *)((char *)p + 0x503) = 0;
    for (i = 0, off4 = 0, off2 = 0; i < 4; i++, off4 += 4, off2 += 2) {
        *(s32 *)((char *)p + off4 + 0x688) = 0;
        *(s32 *)((char *)p + off4 + 0x554) = 0;
        *(s16 *)((char *)p + off2 + 0x514) = 0;
        if (p->unk4BA & (1 << i)) {
            e = (char *)func_088DCEBC(D_09A4F0C4, i);
            if (e != 0 && (s32)((*(s32 *)(e + 4) & 1) != 0) != 0 && (s32)((*(s32 *)(e + 0x111C) & 1) != 0) != 0) {
                *(s32 *)(e + 0x111C) &= ~1;
            }
        }
    }
    p->unk4BA = 0;
    }
    return 1;
}
