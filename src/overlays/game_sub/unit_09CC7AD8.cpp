/* unit_09CC7AD8: 0x09CC7AD8-0x09CC7B90, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC7AD8_game_sub.
 */
#include "unk_main.h"
#include "unk_effects.h"

#pragma exceptions off

/* func_09CC7AD8_game_sub (game_sub.ovl, ULES01213)
 *
 * Reads the halfword flags pointed to by +0x34: bit 0 steps the halfword
 * +0x38 modulo 16, bit 3 increments it, bit 1 stores a random value
 * (func_088900C4 % 64 + 64) at the byte +0x3A. Offsets are raw, meanings
 * are hypotheses.
 */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

}

/* func_09CC7AD8_game_sub */
void Unk089BE4D0::vfunc_18() {
    if (this->unk34->unk0 & 1) {
        this->unk38 = (this->unk38 + 1) % 16;
    }
    if (this->unk34->unk0 & 8) {
        this->unk38 = this->unk38 + 1;
    }
    if (this->unk34->unk0 & 2) {
        this->unk3A = (s32)func_088900C4(D_08A631A0, 1) % 64 + 64;
    }
}
