/* unit_09C2A068: 0x09C2A068-0x09C2A248, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2A068_game_sub.
 */
#include "unk_game.h"

/* func_09C2A068_game_sub: clears the 32 halfword pairs at D_089CC438 + 0x390,
 * then moves up to 12 (value, byte) entries of the record *a0 at
 * D_089CC438 + 0x6A2E8 (stride 40) into them, clearing the source. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u16 a;
    u16 b;
} Pair;

typedef struct {
    u8 pad0[0x390];
    Pair e[32];
} G;

extern Unk089CC438 *D_089CC438;

void func_09C2A068_game_sub(s32 *a0) {
    s32 j;
    s32 i;
    Unk089CC438_6A2E8 *r;

    for (i = 0; i < 32; i++) {
        D_089CC438->unk390[i].unk0 = 0;
        ((G *)D_089CC438)->e[i].b = 0;
    }
    r = &D_089CC438->unk4A0.unk69D98.unkB0[*a0];
    for (j = 0; j < 12; j++) {
        if (r->unk4[j] == 0) break;
        D_089CC438->unk390[j].unk0 = r->unk4[j];
        ((G *)D_089CC438)->e[j].b = r->unk1C[j];
        r->unk4[j] = 0;
        r->unk1C[j] = 0;
    }
    r->unk0 = 0;
    r->unk2 = 0;
}
