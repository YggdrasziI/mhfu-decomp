/* unit_09C1C500: 0x09C1C500-0x09C1C5D0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1C500_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C1C500_game_sub: for each of the 5 records of 0x70 bytes at
 * D_089CC438 + 0x696F4 for which func_09C1E2C0_game_sub(a0, i) returns 1,
 * clears bits 1-5 of the byte at 0x16 (one store per bit) and the halfwords
 * at 0x18, 0x1A and 0x1C. */

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;

typedef struct {
    char pad0[0x16];
    s8 flags;
    char pad17;
    s16 h18;
    s16 h1A;
    s16 h1C;
    char pad1E[0x70 - 0x1E];
} Ent;

extern Unk089CC438 *D_089CC438;
extern u8 func_09C1E2C0_game_sub(Unk09CFB898 *, s32);

void func_09C1C500_game_sub(Unk09CFB898 *a0)
{
    s32 i;
    Ent *e;

    e = (Ent *)((char *)D_089CC438 + 0x696F4);
    for (i = 0; i < 5; i++, e++) {
        if (func_09C1E2C0_game_sub(a0, i) == 1) {
            e->flags &= ~2;
            e->flags &= ~4;
            e->flags &= ~8;
            e->flags &= ~0x10;
            e->flags &= ~0x20;
            e->h1A = 0;
            e->h1C = 0;
            e->h18 = 0;
        }
    }
}
