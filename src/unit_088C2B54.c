/* unit_088C2B54: 0x088C2B54-0x088C2B94 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between func_088C2168 (text_088C1828)
 * and unit_088C2B94 (NonMatching).
 *
 * Seeds the 16-bit keystream state i at +0xAA0 (D_089B4EE8[i] for a zero
 * seed).
 */
#include "unk_save.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* The decoder state: four 16-bit keystream states at +0xAA0. */
extern s32 D_089B4EE8[];

void func_088C2B54(Unk09A44C60 *arg0, s32 i, u16 seed) {
    if (seed != 0) {
        arg0->unkAA0[i] = seed;
    } else {
        arg0->unkAA0[i] = D_089B4EE8[i];
    }
}
