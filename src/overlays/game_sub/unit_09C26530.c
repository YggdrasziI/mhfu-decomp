/* unit_09C26530: 0x09C26530-0x09C26678, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C26530_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C26530_game_sub: for each of the thirteen 0x70-byte records at
 * D_089CC438 + 0x69BEC with a non-zero first byte, walks its three slots
 * (id byte at +0x44 + j, timer byte at +0x47 + j). For a slot whose id is not
 * -1, the timer is decremented; when it reaches zero, bit id is set in the
 * record's 64-bit flags at +0x34 and in the 64-bit word at
 * D_089CC438 + 0x6A1A8 + i * 8, and the id is reset to -1.
 * Speed setting. The flags are read as lo + ((u64)hi << 32); the shift count
 * is an s64 (sign-extended for __ashldi3); the word offset is computed after
 * `j = 0;` as (s32)(i * 8) + 0x6A1A8 and added as (char *)off + (s32)D. */

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef long long s64;
typedef unsigned long long u64;

extern Unk089CC438 *D_089CC438;

void func_09C26530_game_sub(Unk09CFBBC8 *arg0)
{
    u32 i;
    u32 j;
    Unk089CC438_696FC *r;
    s8 *e;
    u64 bit;
    u64 v;

    for (i = 0; i < 13; i++) {
        r = &D_089CC438->unk4A0.unk6974C[i];
        if (r->unk0 != 0) {
            j = 0;
            for (; j < 3; j++) {
                e = (s8 *)&r->unk44.unk0[j];
                if (*e != -1) {
                    (r->unk47.unk0[j])--;
                    if (r->unk47.unk0[j] == 0) {
                        bit = (u64)1 << (s64)*e;
                        v = r->unk34.unk0[0] + ((u64)r->unk34.unk0[1] << 32);
                        v |= bit;
                        *(u64 *)&r->unk34 = v;
                        *e = -1;
                        D_089CC438->unk4A0.unk69D08[i] |= bit;
                    }
                }
            }
        }
    }
}
