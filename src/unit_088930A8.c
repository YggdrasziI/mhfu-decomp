/* unit_088930A8: 0x088930A8-0x08893198 (ULES01213)
 *
 * Bounds (hypothesis): 1 function. func_088930A8: clear a 0x360-byte block, then feed every printable
 * character of the current entry list's strings to func_08893198. */
#include "unk_text.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;

extern void memset(void *, s32, s32);
extern s32 func_08893198(Unk08A631A8 *, u16);

void func_088930A8(Unk08A631A8 *arg0) {
    Unk08A631A8_228 *e;
    s32 i;
    s32 n;
    u16 *p;
    u16 c;
    s32 idx;

    memset(arg0->unk22608, 0, 0x360);
    idx = (s8)arg0->unk15D;
    e = arg0->unk140[idx];
    n = (arg0->unk134)[idx];
    for (i = 0; i < n; i++, e++) {
        p = e->unk8;
        while (1) {
            c = *p++;
            if (c == 0) {
                break;
            }
            if (c == 0xA || c == 0x20 || c == 0xA0 || c == 0x2002 || c == 0x2003 || c == 0x3000) {
                continue;
            }
            func_08893198(arg0, c);
        }
    }
}
