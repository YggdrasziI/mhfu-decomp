/* unit_08891474: 0x08891474-0x088915B0 (ULES01213)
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

extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern void memset(void *, s32, s32);
extern s32 func_08893C6C(Unk08A631A8 *, char *, s32, char *, va_list, u8);
extern void func_08894754(Unk08A631A8 *, char *, s32);

void func_08891474(Unk08A631A8 *arg0, s16 arg1, s16 arg2, char *fmt, ...) {
    char buf[0x300];
    va_list ap;
    Unk08A631A8_228 *rec;
    s32 n;

    n = (arg0->unk134)[arg0->unk12F];
    if (n < 0x80) {
        func_08890DFC(arg0, arg1, arg2);
        rec = arg0->unk140[arg0->unk12F] + (u8) n;
        ((arg0->unk134)[arg0->unk12F])++;
        rec->unk0 = arg0->unk120;
        rec->unk2 = arg0->unk122;
        rec->unk4 = arg0->unk12C;
        rec->unk5 = arg0->unk12D;
        rec->unk7 = arg0->unk15F;
        rec->unk6 = arg0->unk12E;
        rec->unk8 = (u16 *) (arg0->unk22CF8 + arg0->unk160);
        memset(buf, 0, 0x300);
        va_start(ap, fmt);
        func_08893C6C(arg0, buf, 0x300, fmt, ap, 1);
        func_08894754(arg0, buf, 1);
    }
}
