/* unit_09ABC758: overlay game_task.ovl (ULES01213)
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
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;

extern "C" u8 *func_09ABC758_game_task(Unk09AC46B0 *p, u8 *q) {
    u8 k;
    s32 i;
    s32 n;

    k = q[0];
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
            p->unk4B6 = 0;
            break;
        case 2:
            p->unk52B = 0;
            break;
        case 3:
            p->unk4B4 = 0;
            break;
        case 4:
            p->unk52E = 0;
            break;
        case 5:
            ((Unk09AC46B0 *)(char *)p)->vfunc_94(0);
            break;
        case 6:
            ((Unk09AC46B0 *)(char *)p)->vfunc_9C(0);
            break;
        case 7:
            ((Unk09AC46B0 *)(char *)p)->vfunc_A4(0);
            break;
        case 8:
            ((Unk09AC46B0 *)(char *)p)->vfunc_CC(0);
            break;
        case 9:
            ((Unk09AC46B0 *)(char *)p)->vfunc_D4(0);
            break;
        case 10:
            p->unk53E = 0xFFFF;
            break;
        }
        i++;
        k++;
    } while (i < n);
    return q + 1;
}
