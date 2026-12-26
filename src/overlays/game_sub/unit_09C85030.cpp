/* unit_09C85030: 0x09C85030-0x09C852C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85030_game_sub.
 */
#include "unk_lists.h"
#include "unk_ground.h"

/* func_09C85030_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Counts the frames at +0x38; past 150 clears flag
 * 0x10 and stores &C::func_09C85600_game_sub ({0, -1, func}) at +0x4C.
 * Otherwise sets flag 0x10 and moves n = D_09CED888_game_sub[kind] 0x40-byte
 * entries from +0x60 (velocity added to the position, gravity, spin, ground
 * height from func_09C3DA00_game_sub, bounce while the counter at +4 stays
 * non-negative), copying the position to each entry's object; when every
 * entry is done (+4 == -1) clears flag 0x10 and stores the same pointer to
 * member at +0x4C.
 * Owns D_09CEDAC8_game_sub and D_09CEDAD8_game_sub (12 bytes each, the PMF
 * constants, in use order; 8-byte aligned, 0x09CEDAD4 is padding).
 * Speed setting. Matching notes: e assigned before n; n an s32 local;
 * declarations n, e, i, done; the spin step read through an s32 local
 * (loads 0x3C before 0x3A, adds 0x3A first); one static inline per PMF use.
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

extern s16 D_09CED888_game_sub[];
extern Unk09D1A060 *D_09D1A060_game_sub;

extern f32 func_09C3DA00_game_sub(Unk09D1A060 *, Vec *);

static inline void set_pm1(Unk089BDE18 *o) {
    PMF pm = (PMF)&Unk089BDE18::func_09C85600_game_sub;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm2(Unk089BDE18 *o) {
    PMF pm = (PMF)&Unk089BDE18::func_09C85600_game_sub;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BDE18::func_09C85030_game_sub() {
    s32 n;
    Unk089BDE18_60_2 *e;
    s16 i;
    s16 done;
    f32 y;

    e = this->unk60_2;
    n = D_09CED888_game_sub[this->unk24];
    if (++this->unk38 > 150) {
        this->unk48 &= ~0x10;
        set_pm1(this);
        return;
    }
    done = 0;
    i = 0;
    this->unk48 |= 0x10;
    for (; i < n; i++, e++) {
        if (e->unk0) {
            *(u32 *)(((char *)e->unk0) + 4) |= 4;
        }
        if (e->unk4 == -1) {
            done++;
            continue;
        }
        e->unk20.x += e->unk10.x;
        e->unk20.y += e->unk10.y;
        e->unk20.z += e->unk10.z;
        e->unk10.y += -9.8f;
        {
            s32 d = e->unk3C;
            e->unk3A += d;
        }
        y = func_09C3DA00_game_sub(D_09D1A060_game_sub, &e->unk20);
        if (e->unk20.y <= y) {
            if (--e->unk4 < 0) {
                continue;
            }
            e->unk20.y = y;
            e->unk10.y *= -0.5f;
        }
        if (e->unk0) {
            *(f32 *)(((char *)e->unk0) + 0x10) = e->unk20.x;
            *(f32 *)(((char *)e->unk0) + 0x14) = e->unk20.y;
            *(f32 *)(((char *)e->unk0) + 0x18) = e->unk20.z;
            *(u32 *)(((char *)e->unk0) + 4) &= ~4;
        }
    }
    if (done >= n) {
        this->unk48 &= ~0x10;
        set_pm2(this);
    }
}

}
