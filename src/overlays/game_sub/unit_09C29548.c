/* unit_09C29548: 0x09C29548-0x09C29598, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C29548_game_sub.
 */
#include "unk_game.h"

/* func_09C29548_game_sub: returns 1 when entry idx (bounded by the count
 * byte at +3) of the table at D_089CC438 + 0x6A238 has a nonzero halfword
 * at +0x30, else 0. a0 is unused. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u16 f0;
    u8 pad[6];
} Ent;

typedef struct {
    u8 pad0[3];
    u8 count;
    u8 pad4[0x2C];
    Ent ent[1];
} Tbl;

extern Unk089CC438 *D_089CC438;

s32 func_09C29548_game_sub(s32 a0, s32 idx) {
    Tbl *p = (Tbl *)((char *)D_089CC438 + 0x6A238);

    if (p->count >= idx && p->ent[idx].f0 != 0) { return 1; }
    return 0;
}
