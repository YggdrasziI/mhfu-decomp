/* unit_09C6DD10: 0x09C6DD10-0x09C6E020, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6DD10_game_sub.
 * Owns the pointer-to-member constants D_09CE9FB0_game_sub,
 * D_09CE9FC0_game_sub and D_09CE9FD0_game_sub ({0, 0x24, 0} each) in its
 * .data, created in use order (FB0, FC0, FD0), 12 bytes each.
 */
#include "unk_sound.h"
#include "unk_lists.h"
#include "unk_game.h"

/* func_09C6DD10_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Increments 0x38 and 0x2A, sets flag 0x10.
 * State 0: lowers the y of the object at 0x44 by count * 8/11; once below
 * this object's y, reads the record of func_09C343B0_game_sub for the id at
 * 0xB0: flag 0x20 clears flag 0x10, stores the PMF and calls
 * func_09C752D0_game_sub (when 0x200 matches the global id) and
 * func_09B64070; flag 0x10 snaps y, resets 0x38, advances the state and
 * calls func_08883B54 when 0x200 matches; otherwise clears flag 0x10 and
 * stores the PMF. Other states: after 10 ticks, clears flag 0x10 and stores
 * the PMF. Structure and member names are hypotheses read from the code.
 * Optimized for speed. Matching notes: the descent test wraps the rest of
 * case 0 in one if followed by return (keeps the dead branch-likely copies
 * and unfilled b slots); explicit return in the 0x20 and 0x10 arms; the
 * tick test is written timer > 10 (slti at).
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

typedef struct Rec {
    char pad0[4];
    u16 flags;
} Rec;

#define finish(o) do { (o)->unk48 &= ~0x10; { PMF pm = &Unk09D19760_19030_0::vfunc_24; if (pm) { (o)->unk4C = pm; } } } while (0)

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0;
extern Unk09D19760 *D_09D19760_game_sub;

extern Rec *func_09C343B0_game_sub(Unk09D19760 *, u16);
extern void func_09C752D0_game_sub(char *, u8, f32);
extern void func_09B64070(Unk09C18FD0 *, char *, s32, u16, s32);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, char *, s32, s32, s32, u8);

void Unk089BDD50::func_09C6DD10_game_sub() {
    Unk089BDD50_60_2 *e = &this->unk60_2[0];
    u16 f;

    this->unk38++;
    this->unk2A++;
    this->unk48 |= 0x10;
    switch (this->unk29) {
    case 0:
        *(f32 *)(((char *)this->unk44) + 0x14) += -0.72727275f * (f32)this->unk2A;
        if (*(f32 *)(((char *)this->unk44) + 0x14) < this->unk10.y) {
            f = func_09C343B0_game_sub(D_09D19760_game_sub, e->unk50)->flags;
            if (f & 0x20) {
                finish(this);
                if (this->unk200 == D_089CC438->unk6AF0E) {
                    func_09C752D0_game_sub(((char *)this->unk44) + 0x10, 0, 1.0f);
                }
                func_09B64070(D_09C18FD0, ((char *)this->unk44) + 0x10, 0, this->unk200, 0);
                return;
            } else if (f & 0x10) {
                *(f32 *)(((char *)this->unk44) + 0x14) = this->unk10.y;
                this->unk38 = 0;
                this->unk29++;
                if (this->unk200 == D_089CC438->unk6AF0E) {
                    func_08883B54(D_08A62D8C, 1, 0x74, 0, 0x60, (u8)((this->unk20 & 0xFF000000) >> 24),
                                  ((char *)this->unk44) + 0x10, 1, 0, 0, 0);
                }
                return;
            } else {
                finish(this);
            }
        }
        return;
    case 1:
    default:
        if (this->unk38 > 10) {
            finish(this);
        }
        break;
    }
}

}
