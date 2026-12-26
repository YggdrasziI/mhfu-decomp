/* unit_09CCE8E8: 0x09CCE8E8-0x09CCE998, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCE8E8_game_sub.
 */

/* func_09CCE8E8_game_sub (game_sub.ovl, ULES01213)
 *
 * Writes a GE word, copies the position at 0x50 into the translation row
 * of the matrix at 0x60, uploads it (func_08862354), draws the model
 * (func_0886171C) and writes a closing GE word. Field names are hypotheses
 * read from the code.
 */
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern u32 *D_089CC000;

extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

}

/* func_09CCE8E8_game_sub */
void Unk089BE690::vfunc_0C() {
    f32 x, y, z;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    z = this->unk50.z;
    y = this->unk50.y;
    x = this->unk50.x;
    this->unk60.m[12] = x;
    this->unk60.m[13] = y;
    this->unk60.m[14] = z;
    func_08862354(&this->unk60, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk0);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
}
