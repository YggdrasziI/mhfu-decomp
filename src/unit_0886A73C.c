/* unit_0886A73C: 0x0886A73C-0x0886A77C (ULES01213)
 *
 * Bounds (hypothesis): one function (counts two entries below their maximum) between unrelated code.
 */

#include "unk_quest.h"

#pragma optimize_for_size off

int func_0886A73C(Unk08A62C7C *o) {
    int n = 0;
    int i;

    for (i = 0; i < 2; i++) {
        if (o->unk768[i].unk1E > 0 && o->unk768[i].unk1F < o->unk768[i].unk1E) {
            n++;
        }
    }
    return n;
}
