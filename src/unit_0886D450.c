/* unit_0886D450: 0x0886D450-0x0886D4D8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;

void func_0886D450(Unk08A62C7C *arg0, s32 *arg1, u16 arg2, char *arg3, s32 arg4) {
    char *t;
    char *base;
    s32 *e;
    s32 *p;

    t = (char *)arg1[arg0->unk20];
    if (t != 0 && D_089CC438->unk6AF12 != 0) {
        base = *(char **)&arg0->unk50;
        e = (s32 *)(t + (s32)base);
        for (;;) {
            if (e[0] == 0) return;
            if (e[0] == arg2) break;
            e += 4;
        }
        p = &e[arg4 + 2];
        if ((u32)(*p + 1) > 1) {
            *p = arg3 - base;
        }
    }
}
