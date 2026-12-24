/* unit_09C2A9E8: 0x09C2A9E8-0x09C2AB58, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C2A9E8_game_sub.
 */
#include "unk_game.h"

/* func_09C2A9E8_game_sub: builds a flag halfword at +0xC of a0 from the
 * state block at D_089CC438 + 0x6A238, masked by the halfword at +0xAE;
 * returns 0 when that halfword is 0x3FF. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct {
    u8 pad0[0xC];
    u16 flags;
} Out;

extern Unk089CC438 *D_089CC438;
extern s32 D_09CFB798_game_sub;
extern s32 func_09C19580_game_sub(s32, u16);

u16 func_09C2A9E8_game_sub(Out *o) {
    Unk089CC438_6A238 *s = &D_089CC438->unk4A0.unk69D98;

    if (s->unkAE == 0x3FF) {
        return 0;
    }
    o->flags = 1;
    if ((u8)func_09C19580_game_sub(D_09CFB798_game_sub, 0x5F) == 1) {
        o->flags |= 2;
    }
    if (s->unk6 & 8) {
        o->flags |= 4;
    }
    if (s->unk2 > 0) {
        o->flags |= 8;
    }
    if (s->unk2 >= 3) {
        o->flags |= 0x10;
    }
    if (s->unk6 & 2) {
        o->flags |= 0x20;
    }
    if (s->unk6 & 4) {
        o->flags |= 0x40;
    }
    if (s->unk6 & 1) {
        o->flags |= 0x80;
    }
    if (s->unk5 > 0) {
        o->flags |= 0x100;
    }
    if (s->unk4 > 0) {
        o->flags |= 0x200;
    }
    return o->flags & ~s->unkAE;
}
