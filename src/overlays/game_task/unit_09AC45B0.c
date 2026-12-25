/* unit_09AC45B0: 0x09AC45B0-0x09AC46B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC45B0_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"

/* func_09AC45B0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A4F0C4 *D_09A4F0C4;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);

u8 func_09AC45B0_game_task(Unk09AC46B0 *p, u16 mask) {
    s8 i;
    u8 sel;
    s32 best;
    s32 k;
    UnkObj_A *o;

    sel = 0xFF;
    i = 0;
    k = 0;
    do {
        if (*(u8 *)((char *)p + 0x503) & (1 << i)) {
            o = func_088DCEBC(D_09A4F0C4, i);
            if (o != 0 && (s32)(p->unk29A == o->unk29A) != 0 &&
                (mask & o->unk424)) {
                if (sel == 0xFF) {
                    best = *(s32 *)((char *)p + k + 0x554);
                    sel = i;
                } else if (best < *(s32 *)((char *)p + k + 0x554)) {
                    best = *(s32 *)((char *)p + k + 0x554);
                    sel = i;
                }
            }
        }
        i++;
        k += 4;
    } while (i < 4);
    return sel;
}
