/* unit_09C26AE0: 0x09C26AE0-0x09C271A8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C26AE0_game_sub.
 */
#include "unk_game.h"
#include "unk_village.h"
#include "unk_quest.h"

/* unit_09C26AE0: overlay game_sub.ovl (ULES01213)
 * func_09C26AE0_game_sub: ORs a 64-bit flag word at +0x3C of the record
 * with one bit group per non-zero sum of two counters of a kind of
 * monster (UnkObj_A.unk1E8) in D_08A62C7C. The word is read as two u32 halves
 * joined by a 64-bit add (sltu carry), then ORed by halves.
 * a0 is unused (callers pass it).
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;

extern Unk08A62C7C *D_08A62C7C;

#define CNT(i) (D_08A62C7C->unk29C[i] + D_08A62C7C->unk350[i])

void func_09C26AE0_game_sub(Unk09CFBBC8 *a0, Unk089CC438_696FC *p)
{
    u32 lo;
    u32 hi;

    if (p != 0) {
        lo = 0;
        hi = 0;
        if (CNT(1)) { lo |= 0x40000; }
        if (CNT(37)) { lo |= 0x40000; }
        if (CNT(42)) { lo |= 0x40000; }
        if (CNT(11)) { lo |= 0x440000; }
        if (CNT(41)) { lo |= 0x440000; }
        if (CNT(49)) { lo |= 0x440000; }
        if (CNT(30)) { lo |= 0x10000; hi |= 0x2; }
        if (CNT(31)) { lo |= 0x10000; hi |= 0x2; }
        if (CNT(20)) { lo |= 0x10000; }
        if (CNT(39)) { lo |= 0x10000; }
        if (CNT(59)) { lo |= 0x10000; }
        if (CNT(13)) { lo |= 0x8000; }
        if (CNT(28)) { lo |= 0x8000; }
        if (CNT(8)) { lo |= 0x8000; }
        if (CNT(15)) { lo |= 0x8000; }
        if (CNT(45)) { lo |= 0x8000; }
        if (CNT(82)) { lo |= 0x20000; }
        if (CNT(21)) { lo |= 0xA0000; }
        if (CNT(22)) { lo |= 0x820000; }
        if (CNT(17)) { lo |= 0x820000; }
        if (CNT(46)) { lo |= 0xA0000; }
        if (CNT(64)) { lo |= 0x80000; }
        if (CNT(65)) { lo |= 0x80000; }
        if (CNT(40)) { hi |= 0x8; }
        if (CNT(78)) { hi |= 0x8; }
        if (CNT(75)) { lo |= 0x200; hi |= 0x8; }
        if (CNT(6)) { lo |= 0x400000; }
        if (CNT(38)) { lo |= 0x400000; }
        if (CNT(26)) { lo |= 0x400000; }
        if (CNT(44)) { lo |= 0x400000; }
        if (CNT(14)) { lo |= 0x400000; }
        if (CNT(43)) { lo |= 0x400000; }
        if (CNT(83)) { lo |= 0x400000; }
        if (CNT(47)) { lo |= 0x820000; }
        if (CNT(52)) { lo |= 0x200000; }
        if (CNT(85)) { lo |= 0x200000; }
        if (CNT(51)) { lo |= 0x200000; }
        if (CNT(84)) { lo |= 0x200000; }
        if (CNT(53)) { lo |= 0x200000; }
        if (CNT(89)) { lo |= 0x200000; }
        if (CNT(48)) { lo |= 0x40; }
        if (CNT(86)) { lo |= 0x40; }
        if (CNT(67)) { lo |= 0x40; }
        if (CNT(87)) { lo |= 0x40; }
        if (CNT(54)) { lo |= 0x40; }
        if (CNT(60)) { lo |= 0x40; }
        if (CNT(33)) { lo |= 0x200; }
        if (CNT(81)) { lo |= 0x200; }
        {
            u64 x = p->unk3C.unk0[0] + ((u64)p->unk3C.unk0[1] << 32);
            x |= lo;
            x |= (u64)hi << 32;
            *(u64 *)&p->unk3C = x;
        }
    }
}
