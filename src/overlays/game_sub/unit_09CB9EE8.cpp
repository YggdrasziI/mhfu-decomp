/* unit_09CB9EE8: 0x09CB9EE8-0x09CBA158, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB9EE8_game_sub.
 */
#include "unk_lists.h"
#include "unk_ground.h"
#pragma optimize_for_size off /* speed: -9.8f built by lui/ori */

/* func_09CB9EE8_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Counts a timer at +0x38; past 150 it clears flag
 * 0x10 and stores &C::v7 at +0x4C. Otherwise it moves ten particles at +0x60
 * (0x40 bytes each) under gravity, bounces them on the ground height given
 * by func_09C3DA00_game_sub and, once all are spent, does the same switch.
 * Owns two 12-byte PMF constants {0, 0x24, 0}: D_09CF84B8_game_sub (8) +
 * D_09CF84C0_game_sub (4), and D_09CF84C8_game_sub (8) + D_09CF84D0_game_sub (4).
 * Structure and member names are hypotheses read from the code.
 */

typedef short s16;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk09D1A060 *D_09D1A060_game_sub;
extern f32 func_09C3DA00_game_sub(Unk09D1A060 *a, f32 *p);

void Unk089BE188::func_09CB9EE8_game_sub() {
    Unk089BE188_60 *e;
    s16 i;
    s16 done;
    f32 g;

    e = this->unk60;
    if (++this->unk38 > 150) {
        this->unk48 &= ~0x10;
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    this->unk48 |= 0x10;
    done = 0;
    for (i = 0; i < 10; i++, e++) {
        if (e->unk0) {
            e->unk0->unk4 |= 4;
        }
        if (e->unk34 == -1) {
            done++;
            continue;
        }
        e->unk20.x += e->unk10;
        e->unk20.y += e->unk14;
        e->unk20.z += e->unk18;
        e->unk14 += -9.8f;
        e->unk3C += e->unk3E;
        g = func_09C3DA00_game_sub(D_09D1A060_game_sub, &e->unk20.x);
        if (e->unk20.y <= g) {
            if (--e->unk34 < 0) {
                continue;
            }
            e->unk20.y = g;
            e->unk14 *= -0.5f;
        }
        if (e->unk0) {
            e->unk0->unk10.x = e->unk20.x;
            e->unk0->unk10.y = e->unk20.y;
            e->unk0->unk10.z = e->unk20.z;
            e->unk0->unk4 &= ~4;
        }
    }
    if (done >= 10) {
        this->unk48 &= ~0x10;
        PMF pm2 = &Unk09D19760_19030_0::vfunc_24;
        if (pm2) {
            this->unk4C = pm2;
        }
    }
}

}
