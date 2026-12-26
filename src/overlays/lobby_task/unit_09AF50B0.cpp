/* unit_09AF50B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF50B0_lobby_task.
 */
#include "unk_lists.h"
#include "unk_model.h"
#include "unk_camera.h"
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern Unk089CBBE4 *D_089CBBE4;
extern void func_08862354(Mtx *, char *);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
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

static inline void mul33(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 0x4(dst)
        sv.s S002, 0x8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

void Unk089BB0C4::func_09AF50B0_lobby_task() {
    Mtx m;

    mtx_scale(&m, this->unk90.x, this->unk90.y, this->unk90.z);
    mtx_trans(&m, this->unk10.x, this->unk10.y, this->unk10.z);
    mul33(&m, &m, (Mtx *)D_089CBBE4->unkC80);
    func_08862354(&m, ((char *)this->unk2C) + 0x10);
    func_08862BB8((UnkObj_A_50 *)this->unk2C, *(s16 *)&this->unk60, 0xFF);
    func_088629DC((UnkObj_A_50 *)this->unk2C, *(s16 *)&this->unk60, 0xFF, 0xFF, 0xFF);
    func_08862800((UnkObj_A_50 *)this->unk2C, *(s16 *)&this->unk60, 0xFF, 0xFF, 0xFF);
    func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, (u8)*(s16 *)&this->unk60);
}

}
