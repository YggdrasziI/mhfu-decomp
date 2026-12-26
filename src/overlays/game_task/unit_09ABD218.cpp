/* unit_09ABD218: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09ABC758_game_task.
 */
#include "unk_objects.h"

/* func_09ABC758_game_task: reads a selector byte at q[0]; 0 runs the ten
 * resets 1..10 in turn, any other value runs that one reset only (switch on
 * the byte, jump table jtbl_09C0CF60_game_task, 11 words plus one zero
 * padding word, owned by this function). Returns q + 1. VObj is a
 * placeholder class (virtual calls at vtable offsets 0x94, 0x9C, 0xA4, 0xCC,
 * 0xD4). Names are hypotheses read from the code.
 */
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

extern "C" u8 *func_09ABD218_game_task(Unk09AC46B0 *p, u8 *q) {
    u8 k;
    u8 v;
    s32 i;
    s32 n;

    k = q[0];
    v = q[1];
    if (k == 0) {
        k = 1;
        n = 10;
    } else {
        n = 1;
    }
    i = 0;
    if (n > 0) do {
        switch (k) {
        case 1:
            p->unk4B6 = v;
            break;
        case 2:
            p->unk52B = v;
            break;
        case 3:
            *(s8 *)((char *)p + 0x4B4) = (s8)v;
            break;
        case 4:
            p->unk52E = v;
            break;
        case 5:
            p->vfunc_94(v);
            break;
        case 6:
            p->vfunc_9C(v);
            break;
        case 7:
            p->vfunc_A4(v);
            break;
        case 8:
            p->vfunc_CC(v);
            break;
        case 9:
            p->vfunc_D4(v);
            break;
        }
        i++;
        k++;
    } while (i < n);
    return q + 2;
}
