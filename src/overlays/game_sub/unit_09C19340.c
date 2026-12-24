/* unit_09C19340: 0x09C19340-0x09C19580, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C19340_game_sub.
 */
#include "unk_game.h"

/* func_09C19340_game_sub: tests a list of flags with func_09C19580_game_sub
 * in priority order, stores the rank of the first set one at *a0 (14 down
 * to 0) and copies it to the halfword +0x4B8 of D_089CC438. */

typedef int s32;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern s32 func_09C19580_game_sub(s32 *, unsigned short);

void func_09C19340_game_sub(s32 *a0)
{
    if ((u8)func_09C19580_game_sub(a0, 0x7E) == 1) {
        *a0 = 14;
    } else if ((u8)func_09C19580_game_sub(a0, 0x7D) == 1) {
        *a0 = 13;
    } else if ((u8)func_09C19580_game_sub(a0, 0x7C) == 1) {
        *a0 = 12;
    } else if ((u8)func_09C19580_game_sub(a0, 0x7A) == 1) {
        *a0 = 11;
    } else if ((u8)func_09C19580_game_sub(a0, 0x78) == 1) {
        *a0 = 10;
    } else if ((u8)func_09C19580_game_sub(a0, 0x2B) == 1) {
        *a0 = 9;
    } else if ((u8)func_09C19580_game_sub(a0, 0x2A) == 1) {
        *a0 = 8;
    } else if ((u8)func_09C19580_game_sub(a0, 0x24) == 1) {
        *a0 = 7;
    } else if ((u8)func_09C19580_game_sub(a0, 0x12) == 1) {
        *a0 = 6;
    } else if ((u8)func_09C19580_game_sub(a0, 0x10) == 1) {
        *a0 = 5;
    } else if ((u8)func_09C19580_game_sub(a0, 0xE) == 1) {
        *a0 = 4;
    } else if ((u8)func_09C19580_game_sub(a0, 0xC) == 1) {
        *a0 = 3;
    } else if ((u8)func_09C19580_game_sub(a0, 0xA) == 1) {
        *a0 = 2;
    } else if ((u8)func_09C19580_game_sub(a0, 3) == 1 ||
               (u8)func_09C19580_game_sub(a0, 4) == 1) {
        *a0 = 1;
    } else {
        *a0 = 0;
    }
    *(short *)((char *)D_089CC438 + 0x4B8) = *a0;
}
