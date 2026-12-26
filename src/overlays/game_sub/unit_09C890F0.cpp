/* unit_09C890F0: 0x09C890F0-0x09C893B0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C890F0_game_sub.
 */
#include "unk_lists.h"
#include "unk_ground.h"

/* func_09C890F0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets flag 0x10 and counts the frames at +0x38;
 * past D_09CEEE30_game_sub[kind] clears the flag and stores &Unk09D19760_19030_0::vfunc_24 at +0x4C.
 * Moves n = D_09CEEE10_game_sub[kind] 0x40-byte entries from +0xD0 (velocity
 * added to the position, spin, gravity and damping, ground height from
 * func_09C3DA00_game_sub ends an entry), copying the position to each
 * entry's object; when no entry is active clears flag 0x10 and stores
 * &Unk09D19760_19030_0::vfunc_24 at +0x4C again.
 * Owns D_09CEEF40_game_sub and D_09CEEF50_game_sub (12 bytes each, the PMF
 * constants {0, 0x24, 0}, in use order).
 * Speed setting. Matching notes: declarations n, i, any, e; any = 0 and
 * e = o->unkD0_2 before the count read; any an s32 tested as (u8)any == 0
 * (andi 0xFF); one static inline per PMF use.
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern s16 D_09CEEE10_game_sub[];
extern s16 D_09CEEE30_game_sub[];
extern Unk09D1A060 *D_09D1A060_game_sub;

extern f32 func_09C3DA00_game_sub(Unk09D1A060 *, Vec *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_pm1(Unk089BDE40 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm2(Unk089BDE40 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BDE40::func_09C890F0_game_sub() {
    s16 n;
    s16 i;
    s32 any;
    Unk089BDE40_D0_2 *e;

    any = 0;
    e = this->unkD0_2;
    n = D_09CEEE10_game_sub[this->unk24];
    this->unk48 |= 0x10;
    if (++this->unk38 > D_09CEEE30_game_sub[this->unk24]) {
        this->unk48 &= ~0x10;
        set_pm1(this);
    }
    for (i = 0; i < n; i++, e++) {
        if (e->unk4) {
            e->unk4->unk4 |= 4;
        }
        if (e->unk0) {
            any = 1;
            e->unk20.x += e->unk10.x;
            e->unk20.y += e->unk10.y;
            e->unk20.z += e->unk10.z;
            e->unk30 -= 0x180;
            if (i == 0) {
                e->unk32 += 0x200;
            } else {
                e->unk32 -= 0x200;
            }
            e->unk10.y += -2.5f;
            e->unk10.x *= 0.9f;
            e->unk10.y *= 0.9f;
            e->unk10.z *= 0.9f;
            if (e->unk20.y <= func_09C3DA00_game_sub(D_09D1A060_game_sub, &e->unk20)) {
                e->unk0 = 0;
            }
            if (e->unk4) {
                vec_copy(&e->unk20, &e->unk4->unk10);
                e->unk4->unk4 &= ~4;
            }
        }
    }
    if ((u8)any == 0) {
        this->unk48 &= ~0x10;
        set_pm2(this);
    }
}

}
