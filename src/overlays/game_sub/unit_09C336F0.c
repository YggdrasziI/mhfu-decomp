/* unit_09C336F0: 0x09C336F0-0x09C33870, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C336F0_game_sub.
 */
#include "unk_nodes.h"

/* func_09C336F0_game_sub: mode 1 scans the 0x52 flag bytes at +0x19A60
 * (records of 0x30 bytes at +0x19BC0), otherwise the 0x100 bytes at
 * +0x19AB2 (records at +0x1AB20), for `count` consecutive zero flags. If
 * found, marks them `val | 0x80`, resets each record with
 * func_09C56DA8_game_sub and returns the first record, else 0. Speed
 * setting for the guarded scan loop. */
#pragma optimize_for_size off
typedef signed short s16;
typedef unsigned char u8;
typedef signed int s32;

typedef struct Rec {
    char b[0x30];
} Rec;

extern void func_09C56DA8_game_sub(Rec *);

Rec *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode)
{
    s16 start;
    s16 run;
    u8 *flags;
    Rec *recs;
    s32 n;
    s32 found;
    s32 i;
    s32 j;

    start = -1;
    run = 0;
    found = 0;
    if (mode == 1) {
        n = 0x52;
        flags = p->unk19A60;
        recs = (Rec *)((char *)p + 0x19BC0);
    } else {
        n = 0x100;
        flags = p->unk19AB2;
        recs = (Rec *)((char *)p + 0x1AB20);
    }
    for (i = 0; i < n; i++) {
        if (flags[i] == 0) {
            if (start < 0) start = i;
            run++;
        } else if (start >= 0) {
            start = -1;
            run = 0;
        }
        if (run == count) {
            found = 1;
            break;
        }
    }
    if ((u8)found == 0) return 0;
    for (j = start; j < start + count; j++) {
        flags[j] = val | 0x80;
        func_09C56DA8_game_sub(&recs[j]);
    }
    return &recs[start];
}
