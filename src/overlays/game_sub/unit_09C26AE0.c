/* unit_09C26AE0: 0x09C26AE0-0x09C271A8, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C26AE0_game_sub.
 */
#include "unk_village.h"
#include "unk_quest.h"

/* unit_09C26AE0: overlay game_sub.ovl (ULES01213)
 * func_09C26AE0_game_sub: ORs a 64-bit flag word at +0x3C of the record
 * with one bit group per non-zero sum of two halfword counters of
 * D_08A62C7C (offsets K and K + 0xB4). The word is read as two u32 halves
 * joined by a 64-bit add (sltu carry), then ORed by halves.
 * a0 is unused (callers pass it).
 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;

extern Unk08A62C7C *D_08A62C7C;

#define CNT(o) (*(u16 *)((char *)D_08A62C7C + (o)) + *(u16 *)((char *)D_08A62C7C + (o) + 0xB4))

void func_09C26AE0_game_sub(Unk09CFBBC8 *a0, char *p)
{
    u32 lo;
    u32 hi;

    if (p != 0) {
        lo = 0;
        hi = 0;
        if (CNT(0x29E)) { lo |= 0x40000; }
        if (CNT(0x2E6)) { lo |= 0x40000; }
        if (CNT(0x2F0)) { lo |= 0x40000; }
        if (CNT(0x2B2)) { lo |= 0x440000; }
        if (CNT(0x2EE)) { lo |= 0x440000; }
        if (CNT(0x2FE)) { lo |= 0x440000; }
        if (CNT(0x2D8)) { lo |= 0x10000; hi |= 0x2; }
        if (CNT(0x2DA)) { lo |= 0x10000; hi |= 0x2; }
        if (CNT(0x2C4)) { lo |= 0x10000; }
        if (CNT(0x2EA)) { lo |= 0x10000; }
        if (CNT(0x312)) { lo |= 0x10000; }
        if (CNT(0x2B6)) { lo |= 0x8000; }
        if (CNT(0x2D4)) { lo |= 0x8000; }
        if (CNT(0x2AC)) { lo |= 0x8000; }
        if (CNT(0x2BA)) { lo |= 0x8000; }
        if (CNT(0x2F6)) { lo |= 0x8000; }
        if (CNT(0x340)) { lo |= 0x20000; }
        if (CNT(0x2C6)) { lo |= 0xA0000; }
        if (CNT(0x2C8)) { lo |= 0x820000; }
        if (CNT(0x2BE)) { lo |= 0x820000; }
        if (CNT(0x2F8)) { lo |= 0xA0000; }
        if (CNT(0x31C)) { lo |= 0x80000; }
        if (CNT(0x31E)) { lo |= 0x80000; }
        if (CNT(0x2EC)) { hi |= 0x8; }
        if (CNT(0x338)) { hi |= 0x8; }
        if (CNT(0x332)) { lo |= 0x200; hi |= 0x8; }
        if (CNT(0x2A8)) { lo |= 0x400000; }
        if (CNT(0x2E8)) { lo |= 0x400000; }
        if (CNT(0x2D0)) { lo |= 0x400000; }
        if (CNT(0x2F4)) { lo |= 0x400000; }
        if (CNT(0x2B8)) { lo |= 0x400000; }
        if (CNT(0x2F2)) { lo |= 0x400000; }
        if (CNT(0x342)) { lo |= 0x400000; }
        if (CNT(0x2FA)) { lo |= 0x820000; }
        if (CNT(0x304)) { lo |= 0x200000; }
        if (CNT(0x346)) { lo |= 0x200000; }
        if (CNT(0x302)) { lo |= 0x200000; }
        if (CNT(0x344)) { lo |= 0x200000; }
        if (CNT(0x306)) { lo |= 0x200000; }
        if (CNT(0x34E)) { lo |= 0x200000; }
        if (CNT(0x2FC)) { lo |= 0x40; }
        if (CNT(0x348)) { lo |= 0x40; }
        if (CNT(0x322)) { lo |= 0x40; }
        if (CNT(0x34A)) { lo |= 0x40; }
        if (CNT(0x308)) { lo |= 0x40; }
        if (CNT(0x314)) { lo |= 0x40; }
        if (CNT(0x2DE)) { lo |= 0x200; }
        if (CNT(0x33E)) { lo |= 0x200; }
        {
            u64 x = *(u32 *)(p + 0x3C) + ((u64)*(u32 *)(p + 0x40) << 32);
            x |= lo;
            x |= (u64)hi << 32;
            *(u64 *)(p + 0x3C) = x;
        }
    }
}
