/* unit_0889183C: 0x0889183C-0x0889198C (ULES01213)
 *
 * Variadic text print: positions the cursor, sets the colour, queues a
 * record and formats the arguments into a local buffer (hypothesis).
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef int s32;

#include "unk_text.h"
#include "libc/stdarg.h"

extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void *memset(void *, s32, s32);
extern s32 func_08893C6C(Unk08A631A8 *, char *, s32, const char *, va_list, u8);
extern void func_08894754(Unk08A631A8 *, char *, s32);

void func_0889183C(Unk08A631A8 *arg0, s16 arg1, s16 arg2, s8 arg3, const char *fmt, ...) {
    char buf[0x300];
    va_list ap;
    s32 idx;
    Unk08A631A8_228 *rec;
    s8 slot;

    idx = arg0->unk134[(s8) arg0->unk12F];
    if (idx < 0x80) {
        func_08890DFC(arg0, arg1, arg2);
        func_08890E38(arg0, arg3);
        slot = (s8) arg0->unk12F;
        rec = arg0->unk140[slot] + (u8) idx;
        arg0->unk134[slot]++;
        rec->unk0 = arg0->unk120;
        rec->unk2 = arg0->unk122;
        rec->unk4 = arg0->unk12C;
        rec->unk5 = arg0->unk12D;
        rec->unk7 = arg0->unk15F;
        rec->unk6 = arg0->unk12E;
        rec->unk8 = (unsigned short *) ((u8 *)arg0 + arg0->unk160 + 0x22CF8);
        memset(buf, 0, 0x300);
        va_start(ap, fmt);
        func_08893C6C(arg0, buf, 0x300, fmt, ap, 0);
        func_08894754(arg0, buf, 0);
        va_end(ap);
    }
}
