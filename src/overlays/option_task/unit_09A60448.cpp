/* unit_09A60448: 0x09A60448-0x09A604A0, overlay option_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09A60448_option_task.
 */
#include "unk_task.h"
#include "unk_game.h"

/* func_09A60448_option_task: compares bytes 1..6 of D_0899BE20 with the bytes
 * at D_089CC438 + 0x6ADD8; returns 1 when they are all equal, 0 otherwise.
 */

typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s8 D_0899BE20[];
}

u8 Unk089BAC0C::func_09A60448_option_task() {
    s8 *t;
    s8 *a;
    s32 i;

    t = D_0899BE20;
    a = (s8 *)((char *)&D_089CC438->unk6ADD8);
    i = 1;
    do {
        if (t[i] != a[i]) {
            return 0;
        }
        i++;
    } while (i < 7);
    return 1;
}
