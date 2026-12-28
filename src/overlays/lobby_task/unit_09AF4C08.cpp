/* unit_09AF4C08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF4C08_lobby_task.
 * After it, the two copies of the inline functions of unk_atan2.h.
 */
#include "unk_model.h"
#include "unk_mtx.h"
#include "unk_lists.h"

extern "C" {

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern void func_08862354(Mtx *, float *);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);
extern f32 func_09AF4F18_lobby_task(f32);
extern f32 func_09AF4F40_lobby_task(f32, f32);

static inline void mtx_copy(Mtx *src, Mtx *dst) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void rot_z(Mtx *m, f32 a) {
    f32 *pa = &a;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        vmmov.q E200, E000
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        lv.q C130, 0x30(m)
        vmmul.q E200, E100, E000
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mtx_rot_z(Mtx *m, f32 a) {
    mtx_identity(m);
    rot_z(m, a);
}

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    m->r[3].x = x;
    m->r[3].y = y;
    m->r[3].z = z;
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

void Unk089BB0C4::func_09AF4C08_lobby_task() {
    Mtx m;
    Vec v;
    Mtx rot;
    u8 *p;
    u8 *e;
    s32 n;
    s32 i;
    s32 pitch;
    s32 yaw;

    mtx_copy(&this->unkA0, &m);
    mtx_rot_z(&rot, this->unk90.z);
    mul33(&m, &rot, &m);
    mtx_trans(&m, this->unk10.x, this->unk10.y, this->unk10.z);
    func_08862354(&m, this->unk2C->unk10);
    func_08862BB8(this->unk2C, this->unk60, 0xFF);
    func_088629DC(this->unk2C, this->unk60, 0xFF, 0xFF, 0xFF);
    n = func_08862748((UnkObj_A_50_0 *)(*(char **)this->unk2C), (s16)this->unk60);
    if (n > 1) {
        p = func_08862768((UnkObj_A_50_0 *)(*(char **)this->unk2C), (s16)this->unk60, 0);
        for (i = 0; i < n; i++) {
            e = ((u8 *)this->unk2C->unk8) + *p++ * 16;
            if (i == 0 || (i == 2 && this->unk24 != 0)) {
                e[3] = 0xFF;
            } else {
                e[3] = 0;
            }
        }
    }
    func_0886171C(this->unk2C, 0, this->unk30, (u8)this->unk60);
    v.x = this->unk10.x;
    v.y = this->unk10.y;
    v.z = this->unk10.z;
    v.w = this->unk10.w;
    if (this->unk24 == 0) {
        yaw = (s32)(0.5f + 65536.0f * func_09AF4F40_lobby_task(this->unk80.x, this->unk80.z) / 6.2831855f) & 0xFFFF;
        pitch = (s32)(0.5f + 65536.0f * -func_09AF4F40_lobby_task(this->unk80.y,
            func_09AF4F18_lobby_task(this->unk80.x * this->unk80.x + this->unk80.z * this->unk80.z)) / 6.2831855f) & 0xFFFF;
        yaw = (yaw + 0x8000) & 0xFFFF;
    } else {
        pitch = (this->unk38 * 0x1A3 + 0x5555) & 0xFFFF;
        yaw = 0x4000;
        v.y -= 10.0f;
        v.z += 20.0f;
    }
    func_09C58C50(pitch, yaw, 2, &v, 1.0f);
}

}

#define VFPU_SQRT func_09AF4F18_lobby_task
#define VFPU_ATAN2 func_09AF4F40_lobby_task
#include "unk_atan2.h"
