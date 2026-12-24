/* unit_0886E27C: 0x0886E27C-0x0886E2EC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"

typedef int s32;

extern void func_0886E2EC(char *, s32 *);

void func_0886E27C(Unk08A62C7C *arg0) {
    s32 *p;
    s32 i;

    arg0->unk67C = *(signed char *)(((char *)arg0->unk68) + 0x1E);
    p = (s32 *)(((char *)arg0->unk68) + 0x20);
    for (i = 0; i < 2; i++, p += 2) {
        if (*p != 0) {
            func_0886E2EC((char *)arg0, p);
        }
    }
}
