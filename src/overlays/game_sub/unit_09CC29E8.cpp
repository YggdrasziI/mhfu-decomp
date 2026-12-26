/* unit_09CC29E8: 0x09CC29E8-0x09CC3480, module game_sub (ULES01213)
 *
 * The class Unk089BE3B0, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CC3440_game_sub) after its
 * functions.
 */
#pragma exceptions off
#pragma optimize_for_size off

#include "unk_camera.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_main.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern void func_08862354(Mtx *, char *);
extern void func_08862800(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_088144B4(Unk089CBBE4 *arg0, Mtx *arg1, float, float, float, float);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

}

static inline void mtx_copy(Mtx *dst, Mtx *src) {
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

static inline Mtx *cam_mtx(void) {
    return (Mtx *)D_089CBBE4->unkC80;
}

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

/* func_09CC29E8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model with GE commands: header GE words, the camera matrix from
 * D_089CBBE4 + 0xC80 with the object position as translation (model matrix,
 * func_08862354), a projection built by func_088144B4, a GE float24 value
 * derived from a 16-bit field, colours and alpha, the draw call, an optional
 * second pass when the field is at most 0x80, then the projection is restored
 * from D_089CBBE4 + 0xC00 and closing GE words are written. Field names are
 * hypotheses read from the code.
 */
void Unk089BE3B0::vfunc_0C() {
    Mtx m;
    Mtx proj;
    f32 fb;
    f32 x, y, z;
    Unk089CBBE4 *cam;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    *D_089CC000 = 0xE7000001;
    D_089CC000++;
    *D_089CC000 = 0xDE000001;
    D_089CC000++;
    mtx_copy(&m, (Mtx *)D_089CBBE4->unkC80);
    z = this->unk50.z;
    y = this->unk50.y;
    x = this->unk50.x;
    m.m[12] = x;
    m.m[13] = y;
    m.m[14] = z;
    func_08862354(&m, (char *)this->unk2C->unk10);
    func_088144B4(D_089CBBE4, &proj, 0.87266469f, D_089CBBE4->unk8, D_089CBBE4->unk0, D_089CBBE4->unk4);
    *D_089CC000 = 0x3E000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[0] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[1] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[2] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[3] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[4] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[5] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[6] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[7] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[8] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[9] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[10] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[11] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[12] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[13] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[14] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&proj.m[15] >> 8) | 0x3F000000;
    D_089CC000++;
    fb = 1.0f - (f32)(u32)this->unk3A / 256.0f;
    *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
    D_089CC000++;
    func_08862BB8(this->unk2C, *(u16 *)this->unk34, (255.0f * this->unk40));
    func_08862800(this->unk2C, *(u16 *)this->unk34, 0xFF, 0xFF, 0xFF);
    func_088629DC(this->unk2C, *(u16 *)this->unk34, 0xFF, 0xFF, 0xFF);
    func_0886171C(this->unk2C, 0, this->unk30, *this->unk34);
    if (this->unk3A <= 0x80) {
        fb = 1.0f - (f32)(u32)this->unk3A / 128.0f;
        *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
        D_089CC000++;
        func_0886171C(this->unk2C, 0, this->unk30, *this->unk34);
    }
    *D_089CC000 = 0x4B000000;
    D_089CC000++;
    *D_089CC000 = 0xE7000000;
    D_089CC000++;
    *D_089CC000 = 0xDE000005;
    D_089CC000++;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
    cam = D_089CBBE4;
    *D_089CC000 = 0x3E000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[0] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[1] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[2] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[3] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[4] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[5] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[6] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[7] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[8] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[9] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[10] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[11] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[12] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[13] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[14] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[15] >> 8) | 0x3F000000;
    D_089CC000++;
}

/* func_09CC3218_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Compares the pointer to member at +0x1C with a constant pointer to a
 * VIRTUAL member: the compiler emits {0, 0x18, 0} (this delta, vtable slot
 * offset, vptr offset) in the unit's .data, 12 bytes at 0x09CF8D30, with no
 * relocation. Offset 0x18 is the fifth virtual function (8-byte vtable
 * header). When equal and the byte at +0x38 is 1, calls
 * func_0884CBD8(D_089CBFFC, 8, obj, obj + 0x50, 1). C is a placeholder
 * class (vptr at +0); v0..v4 are placeholder names and are never
 * referenced as symbols.
 */
void Unk089BE3B0::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        if (*(u8 *)((char *)this + 0x38) == 1) {
            func_0884CBD8(D_089CBFFC, 8, (UnkObj_A *)(char *)this, (char *)this + 0x50, 1);
        }
    }
}

/* func_09CC32A8_game_sub: clears the fields at +0x38/+0x3A/+0x40, sets the
 * halfword at +0x3C to 0x4B0, calls the fifth virtual function of the
 * object (vtable slot offset 0x18), then stores a constant pointer to that
 * VIRTUAL member at +0x1C when __ptmf_test accepts it. The compiler emits
 * {0, 0x18, 0} (this delta, vtable slot offset, vptr offset) in the unit's
 * .data, 12 bytes at 0x09CF8D40. C is a placeholder class (vptr at +0);
 * v0..v4 are placeholder names and are never referenced as symbols.
 */
void Unk089BE3B0::vfunc_14() {
    PMF pm;
    *(u8 *)((char *)this + 0x38) = 0;
    *(s16 *)((char *)this + 0x3A) = 0;
    *(s16 *)((char *)this + 0x3C) = 0x4B0;
    *(s32 *)((char *)this + 0x40) = 0;
    this->vfunc_18();
    pm = &Unk089BACBC::vfunc_18;
    if (pm) {
        this->unk1C = pm;
    }
}

/* func_09CC3338_game_sub (game_sub.ovl, ULES01213)
 *
 * Timer state machine: mode 0 counts +0x3A up to the delay at +0x3C, then
 * mode 1 counts to 0x100 while placing the object at the camera point
 * pushed 40 units back along the camera's third axis (+0x50, VFPU code in
 * asm blocks), then picks a new random delay (0x4B0 + rand & 0x3FF) and
 * returns to mode 0. Names are hypotheses read from the code.
 */
void Unk089BE3B0::vfunc_18() {
    switch (this->unk38) {
    case 0:
        if (++this->unk3A < this->unk3C) {
            return;
        }
        this->unk3A = 0;
        this->unk38++;
    case 1:
        if (++this->unk3A >= 0x100) {
            this->unk3A = 0;
            this->unk3C = (func_088900C4(D_08A631A0, 1) & 0x3FF) + 0x4B0;
            this->unk38 = 0;
        } else {
            this->unk40 = 1.0f;
            vec_scale(&this->unk50, &cam_mtx()->r[2], -40.0f);
            vec_add(&this->unk50, &cam_mtx()->r[3], &this->unk50);
        }
        break;
    }
}
