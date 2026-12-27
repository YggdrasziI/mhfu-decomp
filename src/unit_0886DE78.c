/* unit_0886DE78: 0x0886DE78-0x0886DFAC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Speed setting (`#pragma optimize_for_size off`): needed to match.
 */
#include "unk_quest.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;

extern void *func_088697D4(Unk08A62C7C *, u16, s32, s8);

Unk08A62C7C_768_0 *func_0886DE78(Unk08A62C7C *arg0, s32 arg1, u16 arg2) {
    s32 i;
    Unk08A62C7C_768_0 *p;
    Unk08A62C7C_71C *e;

    for (i = 0; i <= arg0->unk20; i++) {
        char *q = func_088697D4(arg0, arg2, 0, i);
        p = func_088697D4(arg0, arg2, 1, i);
        if (q != 0) {
            for (;;) {
                if (p->unk0 < 0) {
                    break;
                }
                if ((s16)arg1 == p->unk2C) {
                    return p;
                }
                p++;
            }
        }
    }
    for (e = arg0->unk71C; e->unk8 != 0; e++) {
        if (e->unkC != 0) {
            p = (Unk08A62C7C_768_0 *)((char *)e->unkC + arg0->unk50);
            while (p->unk0 != -1) {
                if ((s16)arg1 == p->unk2C) {
                    return p;
                }
                p++;
            }
        }
    }
    return 0;
}
