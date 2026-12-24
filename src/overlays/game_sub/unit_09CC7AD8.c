/* unit_09CC7AD8: 0x09CC7AD8-0x09CC7B90, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC7AD8_game_sub.
 */
#include "unk_main.h"

/* func_09CC7AD8_game_sub (game_sub.ovl, ULES01213)
 *
 * Reads the halfword flags pointed to by +0x34: bit 0 steps the halfword
 * +0x38 modulo 16, bit 3 increments it, bit 1 stores a random value
 * (func_088900C4 % 64 + 64) at the byte +0x3A. Offsets are raw, meanings
 * are hypotheses.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CC7AD8_game_sub(char *o) {
    if (**(u16 **)(o + 0x34) & 1) {
        *(s16 *)(o + 0x38) = (*(s16 *)(o + 0x38) + 1) % 16;
    }
    if (**(u16 **)(o + 0x34) & 8) {
        *(s16 *)(o + 0x38) = *(s16 *)(o + 0x38) + 1;
    }
    if (**(u16 **)(o + 0x34) & 2) {
        *(u8 *)(o + 0x3A) = (s32)func_088900C4(D_08A631A0, 1) % 64 + 64;
    }
}
