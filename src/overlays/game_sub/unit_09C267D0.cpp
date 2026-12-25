/* unit_09C267D0: 0x09C267D0-0x09C26AE0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C267D0_game_sub.
 * The first loop's early return is the fall-through after `if (...) { ...;
 * break; } return;`: the inverted `if (...) return;` drops the dead
 * `addiu s2, s2, 1` the original keeps after the last `b`.
 */
#include "unk_game.h"

/* func_09C267D0_game_sub (game_sub.ovl, ULES01213).
 * Inserts the record `r` into a five-entry table at D_089CC438 + 0x68740
 * (0x1C-byte entries), dropping a previous entry with the same name and
 * keeping the table sorted by the value of func_088581C0.
 */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct { s8 a, b; } S8Pair;
typedef union {
    struct { u8 day; u8 month; u16 year; } d;
    s32 w;
} Date;

typedef struct {
    u8 unk0;
    u8 unk1;
    Date unk4;
    S8Pair unk8[9];
} Slot;

typedef struct {
    char pad[0x68740];
    Slot s[5];
} Tbl;

typedef struct {
    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    unsigned int microsecond;
} ScePspDateTime;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern s32 memcmp(void *, void *, s32);
extern unsigned int func_088581C0(Unk089CC438 *, s32);
extern int sceRtcGetCurrentClockLocalTime(ScePspDateTime *);
extern void memcpy(void *, void *, s32);
}

extern "C" void func_09C267D0_game_sub(char *p, char *r)
{
    Slot *s;
    unsigned int i;
    unsigned int j;
    s32 moved;
    ScePspDateTime t;
    Unk089CC438 *d;

    s = ((Tbl *)D_089CC438)->s;
    for (i = 0; i < 5; i++) {
        if (memcmp(((Tbl *)D_089CC438)->s[i].unk8, r + 0x4E, 0x12) == 0) {
            d = D_089CC438;
            if (((Tbl *)d)->s[i].unk0 == *(u8 *)(r + 1)) {
                if ((*(Slot *)((char *)(i * 0x1C) + (s32)d + 0x68740)).unk1 <= func_088581C0((Unk089CC438 *)d, *(u16 *)(r + 0x2A))) {
                    ((Slot *)((char *)d + 0x68740))[i].unk4.w = 0;
                    break;
                }
                return;
            }
        }
    }
    moved = 0;
    if (i < 4) {
        moved = 1;
        for (; i < 4; i++) {
            ((Tbl *)D_089CC438)->s[i] = ((Tbl *)D_089CC438)->s[i + 1];
        }
    }
    if (moved) {
        ((Slot *)(&D_089CC438->unk4A0.unk672B8.unkFE8))[i].unk4.w = 0;
    }
    for (j = 0; j < 5; j++, s++) {
        if (s->unk1 > func_088581C0(D_089CC438, *(u16 *)(r + 0x2A))) {
            continue;
        }
        for (i = 4; j < i; i--) {
            if (((Tbl *)D_089CC438)->s[i - 1].unk4.w != 0) {
                ((Tbl *)D_089CC438)->s[i] = ((Tbl *)D_089CC438)->s[i - 1];
            }
        }
        s->unk0 = *(u8 *)(r + 1);
        s->unk1 = func_088581C0(D_089CC438, *(u16 *)(r + 0x2A));
        sceRtcGetCurrentClockLocalTime(&t);
        s->unk4.d.year = t.year;
        s->unk4.d.month = t.month;
        s->unk4.d.day = t.day;
        memcpy(s->unk8, r + 0x4E, 0x12);
        return;
    }
}
