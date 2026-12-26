/* func_09C6E5D8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Sets flag 0x10, counts the halfword at 0x38 up
 * to a limit (0x7E, or 0x3C for kind 6), then clears the flag and stores
 * the pointer to member &C::v7 at 0x4C if __ptmf_test passes. Otherwise
 * animates n 0x40-byte entries from +0x60 through func_08852114 /
 * func_08852618 with the keys D_09CE9E38_game_sub[sel], [sel + 1].
 * Owns the pointer-to-member constant D_09CEA010_game_sub {0, 0x24, 0}
 * (12 bytes, split by splat as D_09CEA010_game_sub + D_09CEA018_game_sub)
 * in its .data.
 * Speed setting. Matching notes: kind tests with a dead `addiu v1, 5` are
 * switches `case 5: default:` / `case 6:`; the key local `kk` is assigned
 * three times (first-loop child pointer, both keys) so that copy
 * propagation keeps the key loads ahead of the float argument.
 * Structure and member names are hypotheses read from the code.
 */
#include "unk_lists.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern char *D_09CE9E38_game_sub[];
extern u16 func_088900C4(Unk08A631A0 *, s32);
void func_08852114(Unk089CC438 *arg0, f32 t, char *k, Vec *out);
void func_08852618(Unk089CC438 *arg0, f32 t, char *k, f32 *out);

void Unk089BDD50::func_09C6E5D8_game_sub() {
    s16 dur;
    s16 n;
    s16 sel;
    char *kk;
    s16 i;
    Unk089BDD50_60 *e;
    s16 lim;
    f32 f;

    this->unk48 |= 0x10;
    e = this->unk60;
    switch (this->unk24) {
    case 5:
    default:
        n = 5;
        lim = 0x7E;
        dur = 0x15;
        if (this->unk38 < 90 && this->unk38 % 20 == 0) {
            this->func_09C6EE58_game_sub(1);
        }
        break;
    case 6:
        lim = 0x3C;
        n = 1;
        dur = lim;
        break;
    }
    if (++this->unk38 > lim) {
        this->unk48 &= ~0x10;
        {
            PMF pm = &Unk09D19760_19030_0::vfunc_24;
            if (pm) {
                this->unk4C = pm;
            }
        }
        return;
    }
    for (i = 0; i < n; i++) {
        kk = (char *)e->unk20;
        if (kk != 0) {
            ((Unk09D19760_19BC0 *)kk)->unk4 |= 4;
        }
        e++;
    }
    e = this->unk60;
    for (i = 0; i < n; i++) {
        switch (this->unk24) {
        case 5:
        default:
            sel = 0;
            break;
        case 6:
            sel = 2;
            break;
        }
        if (++e->unk34 <= 0) {
            e++;
            continue;
        }
        if (e->unk34 == 1) {
            if (this->unk24 == 5) {
                if (this->unk38 < 50) {
                    e->unk24 = 4.0f + 4.0f * ((f32)this->unk38 / 50.0f);
                } else {
                    e->unk24 = 8.0f;
                }
                if (this->unk38 < 90) {
                    e->unk2C = 1.0f;
                } else {
                    f = 1.0f - (f32)(this->unk38 - 90) / 15.0f;
                    e->unk2C = f;
                    if (f < 0.0f) {
                        e->unk2C = 0.0f;
                    }
                }
                e->unk36 = func_088900C4(D_08A631A0, 1);
                e->unk38 = 0xFFFF & (s32)(0.5f + 65536.0f * (0.002f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f);
                vec_copy(&this->unk10, &e->unk10);
            }
        } else if (e->unk34 > dur) {
            if (this->unk24 == 5) {
                if (this->unk38 < 105) {
                    e->unk34 = -4;
                    e->unk32 += 5;
                }
            }
            e++;
            continue;
        }
        kk = D_09CE9E38_game_sub[sel];
        func_08852114(D_089CC438, (f32)e->unk34, kk, &e->unk0);
        kk = D_09CE9E38_game_sub[(s16)(sel + 1)];
        func_08852618(D_089CC438, (f32)e->unk34, kk, &e->unk28);
        e->unk28 *= e->unk2C;
        switch (this->unk24) {
        case 5:
        default:
            e->unk10.y += 40.0f * e->unk24 / 21.0f;
            break;
        case 6:
            e->unk10.y += e->unk24 * (0.5f + 0.00025f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF));
            break;
        }
        e->unk36 += (u16)e->unk38;
        if (e->unk20 != 0) {
            vec_copy(&e->unk10, &e->unk20->unk10);
            e->unk20->unk4 &= ~4;
        }
        e++;
    }
}
}
