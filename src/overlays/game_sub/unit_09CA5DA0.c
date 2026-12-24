/* unit_09CA5DA0: 0x09CA5DA0-0x09CA5EE8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA5DA0_game_sub.
 */
#include "unk_main.h"

/* func_09CA5DA0_game_sub (game_sub.ovl, ULES01213)
 *
 * Reads the kind byte for step obj[0x2B] from D_09CF4870_game_sub (0xFF ends);
 * otherwise fills out (kind, +2 = obj[0x38] minus a D_09CF4880_game_sub
 * value, +6 = obj[0x3A] plus a random offset for kinds 1 and 2) and advances
 * the step. Names are hypotheses read from the code. Matching notes: both
 * table addresses in const pointer locals (u16 table first), the kind table
 * pointer stepped by the index (kinds += idx; v = *kinds;).
 */
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;

extern Unk08A631A0 *D_08A631A0;
extern u8 D_09CF4870_game_sub[];
extern u16 D_09CF4880_game_sub[];
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CA5DA0_game_sub(char *obj, u8 *out)
{
    const u16 *tbl;
    const u8 *kinds;
    s32 base;
    u8 v;
    s32 idx;

    tbl = D_09CF4880_game_sub;
    kinds = D_09CF4870_game_sub;
    idx = *(u8 *)(obj + 0x2B);
    kinds += idx;
    v = *kinds;
    if (v == 0xFF) {
        out[0] = 0xFF;
    } else {
        out[0] = v;
        *(s16 *)(out + 2) = *(s16 *)(obj + 0x38) - tbl[*(u8 *)(obj + 0x2B)];
        switch (out[0]) {
        case 1:
            base = *(s16 *)(obj + 0x3A) + 0x8000 + (*(u8 *)(obj + 0x2B) % 3 - 1) * 0x18E4;
            *(s16 *)(out + 6) = base + ((func_088900C4(D_08A631A0, 1) & 0x1FFF) - 0x1000);
            break;
        case 2:
            base = *(s16 *)(obj + 0x3A) + 0x8000 + (((*(u8 *)(obj + 0x2B) & 1) - 1) << 13);
            *(s16 *)(out + 6) = base + (func_088900C4(D_08A631A0, 1) & 0x1FFF);
            break;
        default:
            *(s16 *)(out + 6) = *(s16 *)(obj + 0x3A);
            break;
        }
        *(u8 *)(obj + 0x2B) += 1;
    }
}
