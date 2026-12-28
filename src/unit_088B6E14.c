/* unit_088B6E14: 0x088B6E14-0x088B6E8C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between unit_088B6A08 and unit_088B6E8C.
 *
 * Tells whether no request slot has the 16-bit keys a and b.
 *
 * Each key is built in two steps, `x = hi << 8; x |= lo;`.
 */

#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

/* The 0x14-byte result given to callbacks: +0x8 an argument, +0xC a
 * status byte, +0x10 a 16-bit code. */
typedef struct {
    u8 pad0[8];
    s32 unk8;
    s8 unkC;
    u8 padD[3];
    u16 unk10;
    u8 pad12[2];
} Res;

typedef void (*ResFn)(Res *);

typedef float f32;

/* The same result copied one member at a time through float registers. */
extern Unk09A2851C D_09A2851C;

s32 func_088B6E14(u16 a, u16 b) {
    s32 i;
    u16 x;
    u16 y;

    for (i = 0; i < 0x80; i++) {
        x = (u8) D_09A2851C.unk1C60[i].unkC.unk0[2] << 8;
        x |= (u8) D_09A2851C.unk1C60[i].unkC.unk0[3];
        y = (u8) D_09A2851C.unk1C60[i].unkC.unk0[6] << 8;
        y |= (u8) D_09A2851C.unk1C60[i].unkC.unk0[7];
        if (x == a && b == y) {
            return 0;
        }
    }
    return 1;
}
