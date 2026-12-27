/* unit_0886D374: 0x0886D374-0x0886D450 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"

typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

extern void *func_088697D4(Unk08A62C7C *, u16, s32, s8);
extern void func_0886D450(Unk08A62C7C *, char **, u16, s32, s32);

void func_0886D374(Unk08A62C7C *arg0, u16 arg1) {
    char *e;
    Unk08A62C7C_768_0 *p;
    s32 found;
    s16 v;

    e = func_088697D4(arg0, arg1, 0, arg0->unk20);
    if (e != 0) {
        p = func_088697D4(arg0, arg1, 1, arg0->unk20);
        found = 0;
        while (1) {
            v = p->unk0;
            if (v < 0) {
                break;
            }
            if ((p->unk2E & 5) == 0) {
                found = 1;
            }
            p++;
        }
        if (found == 0 && v == -2) {
            func_0886D450(arg0, ((char * *)arg0->unk718), arg1, (s32)(p + 1), 1);
            func_0886D450(arg0, ((char * *)arg0->unk718), arg1, (s32)(e + 0x10), 0);
        }
    }
}
