/* unit_09C2A9E8: 0x09C2A9E8-0x09C2AB58, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2A9E8_game_sub.
 */
#include "unk_village.h"
#include "unk_game.h"

/* func_09C2A9E8_game_sub: builds a flag halfword at +0xC of a0 from the
 * state block at D_089CC438 + 0x6A238, masked by the halfword at +0xAE;
 * returns 0 when that halfword is 0x3FF. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk09CFB798 *D_09CFB798_game_sub;
extern s32 func_09C19580_game_sub(Unk09CFB798 *, u16);

u16 func_09C2A9E8_game_sub(Unk09CFBBF0 *o) {
    Unk089CC438_6A238 *s = &D_089CC438->unk4A0.unk69D98;

    if (s->unkAE == 0x3FF) {
        return 0;
    }
    o->unkC = 1;
    if ((u8)func_09C19580_game_sub(D_09CFB798_game_sub, 0x5F) == 1) {
        o->unkC |= 2;
    }
    if (s->unk6 & 8) {
        o->unkC |= 4;
    }
    if (s->unk2 > 0) {
        o->unkC |= 8;
    }
    if (s->unk2 >= 3) {
        o->unkC |= 0x10;
    }
    if (s->unk6 & 2) {
        o->unkC |= 0x20;
    }
    if (s->unk6 & 4) {
        o->unkC |= 0x40;
    }
    if (s->unk6 & 1) {
        o->unkC |= 0x80;
    }
    if (s->unk5 > 0) {
        o->unkC |= 0x100;
    }
    if (s->unk4 > 0) {
        o->unkC |= 0x200;
    }
    return o->unkC & ~s->unkAE;
}
