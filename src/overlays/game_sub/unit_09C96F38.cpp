#include "unk_lists.h"
#include "unk_main.h"
#pragma exceptions off
#pragma optimize_for_size off

/* func_09C96F38_game_sub: weighted random pick. Draws func_088900C4 % 100
 * and walks the {u8 weight, s8 value} pairs at the pointer at +0x64 (ended
 * by a 0xFF weight), summing weights; returns the value of the first pair
 * whose running sum exceeds the draw, 0 when the table ends. */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

s32 Unk089BDF08::func_09C96F38_game_sub()
{
    u8 *p;
    u8 r;
    u8 sum;

    p = *(u8 **)((char *)this + 0x64);
    r = func_088900C4(D_08A631A0, 0) % 100;
    sum = 0;
    while (p[0] != 0xFF) {
        sum += p[0];
        if (r < sum) {
            return (s8)p[1];
        }
        p += 2;
    }
    return 0;
}

}
