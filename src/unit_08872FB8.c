/* unit_08872FB8: 0x08872FB8-0x08873044 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_quest.h"

typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern void func_08872BFC(Unk08A62C7C *, char *);

#pragma optimize_for_size off

void func_08872FB8(Unk08A62C7C *arg0, Unk09AC46B0 *arg1) {
    s32 i;
    Unk08A62C7C_768_0 *p;
    s32 k = arg1->unk1E6;

    if (k < 2) {
        for (i = 0; i < 5; i++) {
            p = arg0->unk768[k].unk0[i];
            if (p != 0 && arg1->unk4AC == p->unk2C) {
                arg1->unk4BC = p->unk5;
                func_08872BFC(arg0, (char *)&arg1->unk4BC);
                return;
            }
        }
    }
    arg1->unk4BC = arg0->unk7C0;
}
