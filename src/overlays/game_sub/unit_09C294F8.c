/* unit_09C294F8: 0x09C294F8-0x09C29548, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C294F8_game_sub.
 */
#include "unk_game.h"

/* func_09C294F8_game_sub: returns 1 when entry a1 of the 8-byte records at
 * +0x8 of the block at +0x6A238 of D_089CC438 has a non-zero first halfword
 * and a1 does not exceed the count byte at +0x2 of that block; 0 otherwise.
 * a0 is unused. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u16 f0;
    u16 pad[3];
} Entry09C294F8;

typedef struct {
    u8 b0, b1, n, b3;
    s32 w4;
    Entry09C294F8 e[1];
} Block09C294F8;

extern Unk089CC438 *D_089CC438;

s32 func_09C294F8_game_sub(s32 a0, s32 a1)
{
    Block09C294F8 *p = (Block09C294F8 *)((char *)D_089CC438 + 0x6A238);

    if ((s32)(p->n < a1) == 0) {
        if (p->e[a1].f0) {
            return 1;
        }
    }
    return 0;
}
