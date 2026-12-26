/* unit_09CBE670: 0x09CBE670-0x09CBE7B0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09CBE670_game_sub.
 */
#include "unk_stage.h"
#include "unk_effects.h"

#pragma exceptions off

/* func_09CBE670_game_sub: advances the counters at +0x4E/+0x50/+0x52
 * (modulo +0x3A/+0x36/+0x38 or plain increments, by the flags at +0x28),
 * moves the byte at +0x4C towards a table value by steps of 8 (flag 1)
 * and raises it by 8 up to 0xC0 (flag 0x80). */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern s32 func_088C6AC8(Unk09A4F060 *);

}

/* func_09CBE670_game_sub */
void Unk089BE2B0::vfunc_18() {
    s32 t;
    s32 v;

    if (this->unk28 & 0xC) {
        this->unk50 = (this->unk50 + 1) % this->unk36;
        this->unk52 = (this->unk52 + 1) % this->unk38;
    } else if (this->unk28 & 0x10) {
        this->unk50++;
        this->unk52++;
    }
    this->unk4E = (this->unk4E + 1) % this->unk3A;
    if (this->unk28 & 1) {
        t = this->unk40[func_088C6AC8(D_09A4F060)];
        if (t < this->unk4C) {
            v = this->unk4C - 8;
            if (t < v) {
                this->unk4C = v;
            } else {
                this->unk4C = t;
            }
        }
        if (this->unk4C < t) {
            v = this->unk4C + 8;
            if (v < t) {
                this->unk4C = v;
            } else {
                this->unk4C = t;
            }
        }
    }
    if (this->unk28 & 0x80) {
        if (this->unk4C < 0xB8) {
            this->unk4C += 8;
        } else {
            this->unk4C = 0xC0;
        }
    }
}
