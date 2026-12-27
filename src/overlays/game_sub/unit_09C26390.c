/* unit_09C26390: 0x09C26390-0x09C264A8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C26390_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"
#include "unk_types_game_sub.h"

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

extern Unk089CC438 *D_089CC438;
extern Unk09CD01E0 D_09CD01E0_game_sub[];

void func_09C26390_game_sub(Unk09CFBBC8 *arg0)
{
    u32 i;
    Unk089CC438_696FC *e;
    u16 h;
    Unk09CD01E0 *t;

    for (i = 0; i < 13; i++) {
        e = &D_089CC438->unk4A0.unk6974C[i];
        if (e->unk0 != 0) {
            while (1) {
                h = D_09CD01E0_game_sub[e->unk16].unk0;
                if (((h != 0) ^ 1) != 0)
                    break;
                if ((h & 0xFFFF) > e->unk26)
                    break;
                e->unk16 = e->unk16 + 1;
                t = &D_09CD01E0_game_sub[e->unk16];
                e->unk18 = t->unk2 + 10;
                e->unk1C = t->unk3 + 10;
                e->unk28 = t->unk4 + 100;
                e->unk29 = t->unk5 + 11;
                D_089CC438->unk4A0.unk69D00 |= (u16)(1 << i);
            }
        }
    }
}
