/* unit_0889134C: 0x0889134C-0x08891474 (ULES01213)
 *
 * Bounds (hypothesis): 1 variadic function between code still in assembly.
 */
#include "unk_text.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

#include "libc/stdarg.h"

extern void memset(void *, s32, s32);
extern s32 func_08893C6C(Unk08A631A8 *, char *, s32, char *, va_list, u8);
extern void func_08894754(Unk08A631A8 *, char *, s32);

void func_0889134C(Unk08A631A8 *arg0, char *arg1, ...) {
    s8 idx = arg0->unk12F;
    u8 *countp = (u8 *) (idx + (s32) arg0) + 0x134;
    u8 count = *countp;
    Unk08A631A8_228 *e;
    char buf[0x300];
    va_list ap;

    if (count < 0x80) {
        e = arg0->unk140[idx] + count;
        *countp = count + 1;
        e->unk0 = arg0->unk120;
        e->unk2 = arg0->unk122;
        e->unk4 = arg0->unk12C;
        e->unk5 = arg0->unk12D;
        e->unk7 = arg0->unk15F;
        e->unk6 = arg0->unk12E;
        e->unk8 = (u16 *) (arg0->unk22CF8 + arg0->unk160);
        memset(buf, 0, 0x300);
        va_start(ap, arg1);
        func_08893C6C(arg0, buf, 0x300, arg1, ap, 1);
        func_08894754(arg0, buf, 1);
    }
}
