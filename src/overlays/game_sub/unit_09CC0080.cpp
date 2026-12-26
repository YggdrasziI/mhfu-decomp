/* unit_09CC0080: overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC0080_game_sub.
 */
#include "unk_monsters.h"
#include "unk_objects.h"
#include "unk_game.h"
#include "unk_effects.h"

#pragma exceptions off

/* func_09CC0080_game_sub (game_sub.ovl, ULES01213)
 *
 * Three-state update: in state 0, when the flag at 0x419 of the game
 * record is set, plays effects 0x1A/0x1B on the first live entity of kind 7
 * or 50, starts three effects at the info points and goes to state 1; in
 * state 1, moves two floats by a fifth of the info steps for five frames,
 * then copies the info position and goes to state 2. Names are hypotheses
 * read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0;
extern s8 D_089AA1C8[];

extern u8 func_08865BAC(UnkObj_A *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, u8, Vec *, s32);
extern void func_09C6F4B8_game_sub(Vec *, s32, f32);

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

}

/* func_09CC0080_game_sub */
void Unk089BE330::vfunc_18() {
    char *e;
    s32 i;
    s32 j;

    switch (this->unk38) {
    case 0:
        if (D_089CC438->unk419 & 1) {
            for (i = 0; i < 20; i++) {
                e = get_entry(D_09C121B0, i);
                if (e == 0) {
                    continue;
                }
                if ((u8)func_08865BAC((UnkObj_A *)e) == 1) {
                    u8 k = *(u8 *)(e + 0x1E8);
                    if (k == 7 || k == 50) {
                        if (this->unk34->unk4 == 1) {
                            func_09ACB3E0((UnkObj_A *)e, 0x1A, D_089AA1C8[k], 0x80, this->unk18, this->unk34->unk40, 5);
                            func_09ACB3E0((UnkObj_A *)e, 0x1B, D_089AA1C8[*(u8 *)(e + 0x1E8)], 0x80, this->unk18, this->unk34->unk40 + 1, 5);
                            break;
                        }
                    }
                }
            }
            if (this->unk34->unk4 == 1) {
                for (j = 0; j < 3; j++) {
                    func_09C6F4B8_game_sub(&this->unk34->unk44[j], 0, 25.0f);
                }
            }
            this->unk38++;
        }
        break;
    case 1:
        this->unk50.y += this->unk34->unkC / 5.0f;
        this->unk40 += this->unk34->unk10 / 5.0f;
        if (++this->unk3A >= 5) {
            vec_copy(&this->unk50, &this->unk34->unk30);
            this->unk40 = this->unk34->unk10;
            this->unk3C = this->unk34->unk2;
            this->unk38++;
        }
        break;
    case 2:
        break;
    }
}
