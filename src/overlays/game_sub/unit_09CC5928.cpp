/* unit_09CC5928: 0x09CC5928-0x09CC5A18, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC5928_game_sub.
 */

/* func_09CC5928_game_sub (game_sub.ovl, ULES01213)
 *
 * Sends a GE float24 value (command 0x4A) from the halfword at +0x3A
 * scaled by 0.25, copies the position at +0x70 to +0xB0, loads the
 * matrix at +0x80 and draws the model, then resets command 0x4A.
 * Field names are hypotheses read from the code.
 */

#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern s32 *D_089CC000;

extern void func_08862354(f32 *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

}

/* func_09CC5928_game_sub */
void Unk089BE470::vfunc_0C() {
    f32 fa;
    f32 ax;
    f32 ay;
    f32 az;

    fa = 0.25f * (f32)(u32)this->unk3A;
    *D_089CC000 = ((u32)*(s32 *)&fa >> 8) | 0x4A000000;
    D_089CC000 += 1;
    az = this->unk70.z;
    ay = this->unk70.y;
    ax = this->unk70.x;
    this->unk80.m[12] = ax;
    this->unk80.m[13] = ay;
    this->unk80.m[14] = az;
    func_08862354(this->unk80.m, (char *)this->unk2C->unk10);
    func_0886171C(this->unk2C, 0, this->unk30, this->unk34->unk0);
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
}
