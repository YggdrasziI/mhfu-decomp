/* unit_0886D2E4: 0x0886D2E4-0x0886D374 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"

typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef int s32;

extern void *func_088697D4(Unk08A62C7C *, u16, s32, s8);

void func_0886D2E4(Unk08A62C7C *arg0, u16 arg1) {
    Unk08A62C7C_768_0 *p;

    if (func_088697D4(arg0, arg1, 0, arg0->unk20) != 0) {
        p = func_088697D4(arg0, arg1, 1, arg0->unk20);
        for (;;) {
            if (p->unk0 < 0) {
                break;
            }
            if (p->unk2E & 4) {
                p->unk2E = 2;
                p->unk32 = -1;
            }
            p++;
        }
    }
}
