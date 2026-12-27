/* unit_09C2A248: 0x09C2A248-0x09C2A410, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2A248_game_sub.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

void func_09C2A248_game_sub(void) {
    s32 i;
    s32 j;
    u16 *src;
    u16 v;
    Unk089CC438_6A238 *t;

    for (i = 0; i < 32; i++) {
        D_089CC438->unk390[i].unk0 = 0;
        *(u16 *)&D_089CC438->unk390[i].unk2 = 0;
    }
    t = (Unk089CC438_6A238 *)(&D_089CC438->unk4A0.unk69D98);
    src = (u16 *)((char *)t + (t->unk4 - 1) * 16 + 0x58);
    for (j = 0; j < 8; j++) {
        v = src[j];
        if (v == 0) break;
        D_089CC438->unk390[j].unk0 = v;
        *(u16 *)&D_089CC438->unk390[j].unk2 = 1;
        src[j] = 0;
    }
}
