/* unit_08891700: 0x08891700-0x0889183C (ULES01213)
 *
 * Bounds (hypothesis): 1 variadic function between code still in assembly.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

#include "unk_text.h"
#include "libc/stdarg.h"

extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern void memset(void *, s32, s32);
extern s32 func_08893C6C(Unk08A631A8 *, char *, s32, char *, char *, u8);
extern void func_08894754(Unk08A631A8 *, char *, s32);

void func_08891700(Unk08A631A8 *arg0, s16 arg1, s16 arg2, char *fmt, ...) {
    char buf[0x300];
    char *ap;
    u8 idx;
    Unk08A631A8_228 *e;

    idx = arg0->unk134[arg0->unk12F];
    if (idx < 0x80) {
        func_08890DFC(arg0, arg1, arg2);
        e = &arg0->unk140[arg0->unk12F][idx];
        arg0->unk134[arg0->unk12F]++;
        e->unk0 = arg0->unk120;
        e->unk2 = arg0->unk122;
        e->unk4 = arg0->unk12C;
        e->unk5 = arg0->unk12D;
        e->unk7 = arg0->unk15F;
        e->unk6 = arg0->unk12E;
        e->unk8 = (u16 *) (arg0->unk22CF8 + arg0->unk160);
        memset(buf, 0, 0x300);
        va_start(ap, fmt);
        func_08893C6C(arg0, buf, 0x300, fmt, ap, 0);
        func_08894754(arg0, buf, 0);
    }
}
