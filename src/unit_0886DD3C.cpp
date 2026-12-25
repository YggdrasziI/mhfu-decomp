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

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} Entry;

extern "C" {
extern char *func_088697D4(Unk08A62C7C *, u16, s32, s8);
char *func_0886DD3C(Unk08A62C7C *arg0, Unk09AC46B0 *arg1);
}

char *func_0886DD3C(Unk08A62C7C *arg0, Unk09AC46B0 *arg1) {
    s32 i;
    char *a;
    char *p;
    Entry *e;

    for (i = 0; i <= arg0->unk20; i++) {
        a = func_088697D4(arg0, arg1->unk29A, 0, i);
        p = func_088697D4(arg0, arg1->unk29A, 1, i);
        if (a != 0) {
            while (1) {
                if (*(s16 *)p < 0) {
                    break;
                }
                if (arg1->unk1E6 == *(s8 *)(p + 0x34)) {
                    if (arg1->unk4AC == *(s16 *)(p + 0x2C)) {
                        return p;
                    }
                }
                p += 0x3C;
            }
        }
    }
    e = ((Entry *)arg0->unk71C);
    while (e->unk8 != 0) {
        if (e->unkC != 0) {
            p = (char *)(e->unkC + arg0->unk50);
            while (*(s16 *)p != -1) {
                if (arg1->unk4AC == *(s16 *)(p + 0x2C)) {
                    return p;
                }
                p += 0x3C;
            }
        }
        e++;
    }
    return 0;
}
