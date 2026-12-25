/* unit_09ABD9A8: 0x09ABD9A8-0x09ABDA28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABD9A8_game_task.
 */
#include "unk_objects.h"

/* func_09ABD9A8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;

u8 *func_09ABD9A8_game_task(Unk09AC46B0 *a0, u8 *a1) {
    u16 lim;
    u16 n;
    u16 i;
    u8 sum;
    u16 c;

    lim = a0->unk322 & 0x1F;
    n = *(u16 *)(a1 + 4);
    sum = 0;
    a1 += 6;
    for (i = 0; i < n; i++) {
        c = a1[4];
        a1 += 6;
        if ((u8)c == 0) {
            a1 += 2;
            continue;
        }
        if ((c & 0xFF) == 0xFF) {
            break;
        }
        sum += c;
        if (lim < sum) {
            break;
        }
        a1 += 2;
    }
    return a1;
}
