/* unit_0889377C: 0x0889377C-0x08893894 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_text.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern s32 func_08894874(Unk08A631A8 *, s32);
extern void func_08893894(Unk08A631A8 *, u16, s32, char *);
extern u8 func_088952A4(Unk08A631A8 *, s32, s32, u8);

void func_0889377C(Unk08A631A8 *arg0, char *arg1) {
    s32 g;
    u16 *p;
    u16 c;

    p = *(u16 **)(arg1 + 8);
    arg0->unk126 = *(s16 *)(arg1 + 0);
    arg0->unk128 = *(s16 *)(arg1 + 2);
    arg0->unk12A = arg0->unk124;
    for (;;) {
        c = *p++;
        if (c == 0) {
            break;
        }
        if (c == 0xA) {
            arg0->unk126 = *(s16 *)(arg1 + 0);
            arg0->unk128 += *(u8 *)(arg1 + 7);
            continue;
        }
        g = func_08894874(arg0, c);
        if (c != 0x20 && c != 0xA0 && c != 0x2002 && c != 0x2003 && c != 0x3000) {
            func_08893894(arg0, c, g, arg1);
        }
        arg0->unk126 += (u8)func_088952A4(arg0, c, g, *(u8 *)(arg1 + 4));
    }
}
