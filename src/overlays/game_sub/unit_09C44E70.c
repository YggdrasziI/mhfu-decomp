/* unit_09C44E70: 0x09C44E70-0x09C44ED8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C44E70_game_sub.
 */
#include "unk_game.h"

/* func_09C44E70_game_sub: decrements the low nibble of byte +0x2E; when the
 * high nibble is non-zero, copies it to +0x1C, sets +0x14 and stores the
 * result of func_088520D0 at +0x1A. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern u16 func_088520D0(char *s);

void func_09C44E70_game_sub(u8 *p) {
    s32 hi;

    p[0x2E] = (p[0x2E] & 0xF0) | (s8)((s8)(p[0x2E] & 0xF) - 1);
    hi = p[0x2E] >> 4;
    if (hi != 0) {
        p[0x1C] = hi;
        p[0x14] = 1;
        *(s16 *)(p + 0x1A) = func_088520D0((char *)D_089CC438);
    }
}
