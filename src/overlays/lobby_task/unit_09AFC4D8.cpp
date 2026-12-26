/* unit_09AFC4D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFC4D8_lobby_task.
 */

#include "unk_model.h"
#include "unk_mtx.h"
#include "unk_effects.h"

#pragma exceptions off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern s32 *D_089CC000;
extern void func_08862354(Mtx *, char *);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

}

/* func_09AFC4D8_lobby_task */
void Unk089BB20C::vfunc_0C() {
    Mtx m;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    mtx_scale(&m, this->unk50.x, this->unk50.y, this->unk50.z);
    mtx_trans(&m, this->unk40.x, this->unk40.y, this->unk40.z);
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_08862D34((UnkObj_A_50 *)this->unk2C, this->unk3E, 2);
    func_08862BB8((UnkObj_A_50 *)this->unk2C, this->unk3E, this->unk39);
    func_088629DC((UnkObj_A_50 *)this->unk2C, this->unk3E, 0xFF, 0xFF, 0xFF);
    func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, (u8)this->unk3E);
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}
