/* unit_09AC7450: 0x09AC7450-0x09AC7520, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC7450_game_task. It copies the
 * flag word at +0x5C (unk5C) of the D_09BB89B0_game_task record
 * selected by the byte at +0x1E8, then mirrors its bits 0, 2 and 3 into
 * bits 1, 2 and 3 of the word at +0x638.
 */
typedef unsigned char u8;
typedef unsigned int u32;

typedef struct {
    u32 b0 : 1;
    u32 b1 : 1;
    u32 b2 : 1;
    u32 b3 : 1;
    u32 pad : 28;
} FlagBits;

typedef union {
    u32 w;
    FlagBits b;
} Flags;

#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];

void func_09AC7450_game_task(char *e) {
    Flags f;

    f.w = *(u32 *)D_09BB89B0_game_task[*(u8 *)(e + 0x1E8)].unk5C;
    if (f.b.b0 == 1) {
        *(u32 *)(e + 0x638) |= 2;
    } else {
        *(u32 *)(e + 0x638) &= ~2;
    }
    if (f.b.b2 == 1) {
        *(u32 *)(e + 0x638) |= 4;
    } else {
        *(u32 *)(e + 0x638) &= ~4;
    }
    if (f.b.b3 == 1) {
        *(u32 *)(e + 0x638) |= 8;
    } else {
        *(u32 *)(e + 0x638) &= ~8;
    }
}
