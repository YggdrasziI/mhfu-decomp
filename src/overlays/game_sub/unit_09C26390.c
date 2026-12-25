/* unit_09C26390: 0x09C26390-0x09C264A8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C26390_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C26390_game_sub: for each of the thirteen 0x70-byte records at
 * D_089CC438 + 0x69BEC whose first byte is set, advances the level byte at
 * 0x16 while the 6-byte entry of D_09CD01E0_game_sub it selects has a
 * non-zero threshold not above the halfword at 0x26, copying the entry's
 * values to the record and setting the record's bit in the halfword at
 * D_089CC438 + 0x6A1A0. */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    u16 h;
    u8 b2;
    u8 b3;
    u8 b4;
    u8 b5;
} Lvl;

extern Unk089CC438 *D_089CC438;
extern Lvl D_09CD01E0_game_sub[];

void func_09C26390_game_sub(Unk09CFBBC8 *arg0)
{
    u32 i;
    s32 off;
    char *e;
    u16 h;
    Lvl *t;

    for (i = 0, off = 0; i < 13; i++, off += 0x70) {
        e = (char *)D_089CC438 + off + 0x69BEC;
        if (*(s8 *)e != 0) {
            while (1) {
                h = D_09CD01E0_game_sub[*(u8 *)(e + 0x16)].h;
                if (((h != 0) ^ 1) != 0)
                    break;
                if ((h & 0xFFFF) > *(u16 *)(e + 0x26))
                    break;
                *(u8 *)(e + 0x16) = *(u8 *)(e + 0x16) + 1;
                t = &D_09CD01E0_game_sub[*(u8 *)(e + 0x16)];
                *(f32 *)(e + 0x18) = t->b2 + 10;
                *(f32 *)(e + 0x1C) = t->b3 + 10;
                *(u8 *)(e + 0x28) = t->b4 + 100;
                *(u8 *)(e + 0x29) = t->b5 + 11;
                D_089CC438->unk4A0.unk69D00 |= (u16)(1 << i);
            }
        }
    }
}
