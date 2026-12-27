/* unit_09C271A8: 0x09C271A8-0x09C27418, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C271A8_game_sub and its jump table at 0x09CF9500 (36 words).
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C271A8_game_sub, overlay game_sub.ovl (ULES01213): for each of the
 * thirteen 0x70-byte records at D_089CC438 + 0x69BEC, sets bit j of the
 * 64-bit word at +0x3C for each j < 36 whose condition holds (byte at +0x16,
 * halfword at +0x2A, flag 0x4000000 at D_089CC438 + 0x6ADF8).
 * Speed setting. Jump table at 0x09CF9500 (36 words, 0x90 bytes).
 * `ok` is a u8 (an s32 makes mask = 1 a copy of the hoisted 1).
 * Cases 10-14 share the `j != 14` test after cases 15-17 (the table sends
 * all five there, the test is a block of its own, so `ok = 0` stays out of
 * the bnel slot). */
typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned long long u64;

extern Unk089CC438 *D_089CC438;

void func_09C271A8_game_sub(Unk09CFBBC8 *arg0)
{
    s8 i;
    Unk089CC438_696FC *r;
    u64 mask;
    u8 j;
    u8 ok;
    u8 lim;
    u64 v;

    i = 0;
    do {
        r = &D_089CC438->unk4A0.unk6974C[i];
        mask = 1;
        for (j = 0; j < 36; j++, mask <<= 1) {
            ok = 1;
            lim = 0;
            switch (j) {
            case 6: case 9: case 18: case 19: case 21: case 22: case 23:
            case 33: case 35:
                ok = 0;
                break;
            case 15: case 16: case 17:
                ok = 0;
            case 10: case 11: case 12: case 13: case 14:
                if (j != 14) break;
                if (r->unk16 + 1 < 7) ok = 0;
                if (D_089CC438->unk6ADF8 & 0x4000000) ok = 1;
                break;
            case 20:
                if (r->unk2A < 6000) ok = 0;
                break;
            case 5: lim = 18; break;
            case 24: lim = 5; break;
            case 7: lim = 10; break;
            case 8: lim = 17; break;
            case 25:
                if (r->unk2A < 4500) ok = 0;
                break;
            case 28: lim = 6; break;
            case 4: lim = 13; break;
            case 27: lim = 8; break;
            case 29: lim = 12; break;
            case 30: lim = 15; break;
            case 31: lim = 14; break;
            case 32: lim = 20; break;
            case 34: lim = 9; break;
            case 0: case 1: case 2: case 3: case 26:
                break;
            }
            if (r->unk16 + 1 < lim) ok = 0;
            if (ok) {
                v = r->unk3C.unk0[0] + ((u64)r->unk3C.unk0[1] << 32);
                v |= mask;
                r->unk3C.unk0[0] = v;
                r->unk3C.unk0[1] = v >> 32;
            }
        }
        i++;
    } while (i < 13);
}
