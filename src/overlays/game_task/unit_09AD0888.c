/* unit_09AD0888: 0x09AD0888-0x09AD0918, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD0888_game_task.
 */
#include "unk_player.h"
#include "unk_objects.h"

/* func_09AD0888_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

s32 func_09AD0888_game_task(Unk09AC46B0 *p) {
    Unk088CE05C *q;

    if (p->unk6DB == 0) {
        return 1;
    }
    if (p->unk542 == 0xFF) {
        return 0;
    }
    q = func_088DCEBC(D_09A4F0C4, p->unk542);
    if (q == 0) {
        return 0;
    }
    if ((s32)(p->unk29A == q->unk29A) == 0 || (s32)((q->unk4 & 1) != 0) == 0) {
        return 0;
    }
    return 1;
}
