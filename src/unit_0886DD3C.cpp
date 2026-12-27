/* unit_0886DD3C: 0x0886DD3C-0x0886DE78 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 * Speed setting (`#pragma optimize_for_size off`): needed to match.
 */
#include "unk_quest.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned short u16;

extern "C" {
extern void *func_088697D4(Unk08A62C7C *, u16, s32, s8);
Unk08A62C7C_768_0 *func_0886DD3C(Unk08A62C7C *arg0, Unk09AC46B0 *arg1);
}

Unk08A62C7C_768_0 *func_0886DD3C(Unk08A62C7C *arg0, Unk09AC46B0 *arg1) {
    s32 i;
    char *a;
    Unk08A62C7C_768_0 *p;
    Unk08A62C7C_71C *e;

    for (i = 0; i <= arg0->unk20; i++) {
        a = (char *)func_088697D4(arg0, arg1->unk29A, 0, i);
        p = (Unk08A62C7C_768_0 *)func_088697D4(arg0, arg1->unk29A, 1, i);
        if (a != 0) {
            while (1) {
                if (p->unk0 < 0) {
                    break;
                }
                if (arg1->unk1E6 == p->unk34) {
                    if (arg1->unk4AC == p->unk2C) {
                        return p;
                    }
                }
                p++;
            }
        }
    }
    e = arg0->unk71C;
    while (e->unk8 != 0) {
        if (e->unkC != 0) {
            p = (Unk08A62C7C_768_0 *)(e->unkC + arg0->unk50);
            while (p->unk0 != -1) {
                if (arg1->unk4AC == p->unk2C) {
                    return p;
                }
                p++;
            }
        }
        e++;
    }
    return 0;
}
