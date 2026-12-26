/* unit_09CC9B38: 0x09CC9B38-0x09CCA090, module game_sub (ULES01213)
 *
 * The class Unk089BE550, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09CCA050_game_sub) after its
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
#include "unk_quest.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

typedef struct { f32 a, b; } F2;

typedef struct { f32 a, b, c; } F3;

extern "C" {

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern void func_08862354(Mtx *, char *);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);
extern F2 D_09CF9058_game_sub;
extern f32 D_09CF9060_game_sub;
extern s32 __ptmf_test(f32 *);
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0;
extern Unk08A631A0 *D_08A631A0;
extern s32 func_0886A35C(Unk08A62C7C *, s32);
extern void func_09CB22F8_game_sub(Vec *, s32, s32, f32, char *);
extern void func_09B65DE0(Unk09C18FD0 *, Vec *, s32, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);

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

static inline void mul33(Mtx *dst, Mtx *a, char *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

/* func_09CC9B38_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model scaled by the float at +0x3C, with a texture offset
 * stepping through a 4x4 grid with the counter at +0x3A. Field names are
 * hypotheses read from the code.
 */
void Unk089BE550::vfunc_0C() {
    Mtx m;
    f32 s;
    f32 ax;
    f32 ay;
    f32 az;
    f32 fa;
    f32 fb;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    func_08862D34(this->unk2C, this->unk34->unk2, 2);
    s = this->unk3C;
    mtx_identity(&m);
    m.m[0] = s;
    m.m[5] = s;
    m.m[10] = s;
    az = this->unk40.z;
    ay = this->unk40.y;
    ax = this->unk40.x;
    m.m[12] = ax;
    m.m[13] = ay;
    m.m[14] = az;
    mul33(&m, &m, (char *)D_089CBBE4->unkCC0);
    func_08862354(&m, (char *)this->unk2C->unk10);
    fa = 0.25f * (f32)(this->unk3A % 4);
    fb = 0.25f * (f32)(this->unk3A / 4);
    *D_089CC000 = (*(u32 *)&fa >> 8) | 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4B000000;
    D_089CC000 += 1;
    func_0886171C(this->unk2C, 0, this->unk30, (u8)this->unk34->unk2);
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}

/* func_09CC9D58_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member). Compares the pointer to member at +0x1C with a
 * constant pointer to the fifth virtual member ({0, 0x18, 0}, 12 bytes of
 * the unit's .data at 0x09CF9048); when equal, the halfword at *(+0x34) is
 * 1 and the halfword at +0x3A is not negative, calls
 * func_0884CBD8(D_089CBFFC, 7, obj, obj + 0x40, 0). C and v0..v4 are
 * placeholder names.
 */
void Unk089BE550::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        if (**(u16 **)((char *)this + 0x34) == 1 && *(s16 *)((char *)this + 0x3A) >= 0) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)(char *)this, (char *)this + 0x40, 0);
        }
    }
}

/* func_09CC9DF8_game_sub: 0x09CC9DF8-0x09CC9E6C, overlay game_sub.ovl (ULES01213)
 * Sets a halfword to 300, then copies a pointer to member read from data
 * (12 bytes, copied through float registers) when __ptmf_test accepts it.
 */
void Unk089BE550::vfunc_14() {
    F3 sp14;

    *(s16 *)((char *)this + 0x38) = 0x12C;
    sp14.a = D_09CF9058_game_sub.a;
    sp14.b = D_09CF9058_game_sub.b;
    sp14.c = D_09CF9060_game_sub;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        this->unk1C = *(PMF *)&sp14;
    }
}

/* func_09CC9E70_game_sub */
void Unk089BE550::vfunc_18() {
    s32 a;
    s32 d;
    u16 t;

    a = func_0886A35C(D_08A62C7C, 0);
    d = a - func_0886A35C(D_08A62C7C, 1);
    t = (u16)(d / 300) + (u8)((char *)D_08A62C7C)[0x11D];
    if (this->unk34->unk0 == 1) {
        if (this->unk3A >= 0) {
            this->unk3A++;
            if (this->unk3A >= 16) {
                this->unk3A = -1;
            }
        }
    }
    if (--this->unk38 > 0) {
        return;
    }
    if ((d & 0x40) == 0x40) {
        goto z1;
    }
    if ((d & 0x30) != 0) {
        goto z2;
    }
    if (D_089CC438->unk422 != 0) {
        return;
    }
    {
        Vec *src = &this->unk34->unk8[t % this->unk34->unk4];
        vec_copy(&this->unk40, src);
    }
    if (this->unk34->unk0 == 0) {
        func_09CB22F8_game_sub(&this->unk40, 0xF, 0x96, 0.7f, 0);
        func_09B65DE0(D_09C18FD0, &this->unk40, 1, 0x82);
    } else if (this->unk34->unk0 == 1) {
        this->unk3A = 0;
        this->unk3C = 0.8f + 0.01f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 40);
    }
    this->unk38 = 300;
    return;
z1:
    this->unk38 = 0;
    return;
z2:
    this->unk38 = 0;
}
