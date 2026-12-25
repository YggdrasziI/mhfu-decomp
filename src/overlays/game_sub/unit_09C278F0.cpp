/* unit_09C278F0: 0x09C278F0-0x09C27B30, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C278F0_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C278F0_game_sub: shifts a five-entry history of 0x1C-byte records
 * (D_089CC438 + 0x68628) down by one (C++ structure assignments), fills the
 * first entry from a1, the local date and the 0x12 bytes at a2, then counts
 * up to 250 the halfword at +0x687CC. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
} ScePspDateTime;

typedef struct { s8 a, b; } S8Pair;

typedef struct {
    u8 unk0;
    u8 unk1;
    f32 unk4;
    S8Pair unk8[9];
} Hist;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern int sceRtcGetCurrentClockLocalTime(ScePspDateTime *);
extern void memcpy(void *, void *, s32);

void func_09C278F0_game_sub(Unk09CFBBC8 *a0, u8 *a1, void *a2)
{
    Hist *h;
    ScePspDateTime t;
    u16 *n;

    if (a2 != 0) {
        *(Hist *)((char *)D_089CC438 + 0x68698) = *(Hist *)((char *)D_089CC438 + 0x6867C);
        *(Hist *)((char *)D_089CC438 + 0x6867C) = *(Hist *)((char *)D_089CC438 + 0x68660);
        *(Hist *)((char *)D_089CC438 + 0x68660) = *(Hist *)((char *)D_089CC438 + 0x68644);
        *(Hist *)((char *)D_089CC438 + 0x68644) = *(Hist *)((char *)D_089CC438 + 0x68628);
        h = (Hist *)((char *)D_089CC438 + 0x68628);
        h->unk0 = a1[1];
        h->unk1 = a1[0x16];
        sceRtcGetCurrentClockLocalTime(&t);
        *(u16 *)((char *)h + 6) = t.year;
        *((u8 *)h + 5) = t.month;
        *((u8 *)h + 4) = t.day;
        memcpy(h->unk8, a2, 0x12);
        n = (u16 *)((char *)D_089CC438 + 0x687CC);
        if (*n < 250) {
            (*n)++;
        }
    }
}
}
