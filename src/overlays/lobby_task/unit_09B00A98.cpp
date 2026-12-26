/* unit_09B00A98: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B00A98_lobby_task.
 * Draws the particle model.
 * Names are hypotheses read from the code.
 */

#include "unk_model.h"
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct F2 {
    f32 a, b;
} F2;

typedef struct F3 {
    f32 a, b, c;
} F3;

typedef struct V3 {
    f32 x, y, z;
} V3;

extern "C" {

extern u32 *D_089CC000;
extern void func_08861E9C(Vec *scale, Vec *rot, V3 *trans, u16 order, Mtx *m);
extern void func_08862354(Mtx *, char *);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

}

/* func_09B00A98_lobby_task */
void Unk089BB28C::vfunc_0C() {
    Mtx m;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    func_08861E9C(&this->unk70, &this->unk80, (V3 *)&this->unk50, 6, &m);
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_08862BB8((UnkObj_A_50 *)this->unk2C, this->unk3A, this->unk36);
    func_08862800((UnkObj_A_50 *)this->unk2C, this->unk3A, 0xC0, 0xC0, 0xC0);
    func_088629DC((UnkObj_A_50 *)this->unk2C, this->unk3A, 0xC0, 0xC0, 0xC0);
    func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, (u8)this->unk3A);
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
