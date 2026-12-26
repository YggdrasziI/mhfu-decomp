/* unit_09CCA9D0: 0x09CCA9D0-0x09CCACD8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCA9D0_game_sub.
 */
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_effects.h"

#pragma exceptions off

/* func_09CCA9D0_game_sub (game_sub.ovl, ULES01213)
 *
 * Scans the four entries returned by func_088DCEBC and, for an active one
 * close enough to the child position, plays effects on changes of two
 * watched values. Names are hypotheses read from the code.
 * Matching notes: loop as `i = 0; do { } while (++i < 4);`; the distance
 * goes through dist3(b, a, out) wrapped by vec_dist (sets the address
 * registers); locals declared found, e, i (saved registers).
 */

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Ent {
    char pad0[0x80];
    char x80[0x180];    /* 0x80 */
    Vec pos;            /* 0x200 */
    char pad210[0x1F4 - 0x210 + 0x20];
} Ent;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62D8C *D_08A62D8C;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_08865BAC(UnkObj_A *);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

static inline void dist3(Vec *b, Vec *a, f32 *out) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(out)
    }
}

static inline f32 vec_dist(Vec *b, Vec *a) {
    f32 r;
    dist3(b, a, &r);
    return r;
}

}

/* func_09CCA9D0_game_sub */
void Unk089BE590::vfunc_18() {
    Vec v;
    u32 flags;
    u8 found;
    Unk088CE05C *e;
    s32 i;

    if (this->unk38 > 0) {
        this->unk38--;
    }
    if (this->unk39 > 0) {
        this->unk39--;
    }
    found = 0;
    i = 0;
    do {
        e = func_088DCEBC(D_09A4F0C4, i);
        if (e == 0) {
            continue;
        }
        if ((u8)func_08865BAC((UnkObj_A *)e) != 1) {
            continue;
        }
        flags = D_089CC438->unk6AF14;
        if (((s32)((flags & 0x200) != 0) == 1 && e->unk324 == 0x19E) ||
            ((s32)((flags & 1) != 0) == 1 && e->unk324 == 0x586)) {
            if (!func_08864408(&e->unk80, 0, 66.0f)) {
                continue;
            }
            v.y = e->unk200.y;
            v.x = this->unk34->unk10.x;
            v.z = this->unk34->unk10.z;
            if (vec_dist(&v, &e->unk200) <= 200.0f) {
                if (this->unk38 == 0 && this->unk3C != e->unk1F4) {
                    if (this->unk28 & 1) {
                        func_08883988(D_08A62D8C, 6, this->unk34->unk8, 0, 0x80, this->unk18, 0, 0, 0);
                    } else {
                        func_08883B54(D_08A62D8C, 6, this->unk34->unk8, 0, 0x80, this->unk18, &this->unk34->unk10, 1, 0, 0, 0);
                    }
                    this->unk38 = 10;
                }
                if (this->unk39 == 0 && this->unk3A != *(s16 *)((char *)e + 0x680)) {
                    if (this->unk28 & 1) {
                        func_08883988(D_08A62D8C, 6, this->unk34->unk9, 0, 0x80, this->unk18, 0, 0, 0);
                    } else {
                        func_08883B54(D_08A62D8C, 6, this->unk34->unk9, 0, 0x80, this->unk18, &this->unk34->unk10, 1, 0, 0, 0);
                    }
                    this->unk39 = 10;
                }
                this->unk3A = *(s16 *)((char *)e + 0x680);
                this->unk3C = e->unk1F4;
                found = 1;
            }
        }
    } while (++i < 4);
    if (found == 0) {
        this->unk3A = 0;
        this->unk3C = this->unk34->unkA;
    }
}
