/* unit_09C33870: 0x09C33870-0x09C33980, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C33870_game_sub.
 */
#include "unk_nodes.h"

/* func_09C33870_game_sub: finds the 0x30-byte element arg1 in the pool at
 * +0x19BC0 (0x52 entries) or +0x1AB20 (0x100 entries), then clears arg2
 * flag bytes from its index and calls func_09C56DA8 on each element. */

#pragma optimize_for_size off

typedef short s16;
typedef int s32;
typedef unsigned char u8;

extern void func_09C56DA8_game_sub(char *);

void func_09C33870_game_sub(Unk09D19760 *p, char *e, s32 n) {
    char *flags;
    s32 i;
    s32 end;
    s16 idx;
    char *base;
    s32 j;

    idx = -1;
    for (i = 0; i < 0x52; i++) {
        if (e == (char *)p + i * 0x30 + 0x19BC0) {
            flags = (char *)p->unk19A60;
            base = (char *)&p->unk19BC0;
            idx = i;
            break;
        }
    }
    for (j = 0; j < 0x100; j++) {
        if (e == (char *)p + j * 0x30 + 0x1AB20) {
            flags = (char *)p->unk19AB2;
            base = (char *)&p->unk1AB20;
            idx = j;
            break;
        }
    }
    i = idx;
    end = i + (u8)n;
    for (; i < end; i++) {
        flags[i] = 0;
        func_09C56DA8_game_sub(base + i * 0x30);
    }
}
