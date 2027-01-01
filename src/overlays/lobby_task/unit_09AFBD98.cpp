/* unit_09AFBD98: 0x09AFBD98-0x09AFC448, module lobby_task (ULES01213)
 *
 * The class Unk089BB1EC, but for its initialisation, which is just before. The
 * compiler writes its implicit destructor (func_09AFC408_lobby_task) after its
 * functions.
 */
#pragma exceptions off

#include "unk_model.h"
#include "unk_mtx.h"
#include "unk_effects.h"
#include "unk_objects.h"
#include "unk_village.h"
#include "unk_draw.h"
#include "unk_shop.h"
#include "unk_main.h"
#include "unk_classes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern u32 *D_089CC000;
extern void func_08862354(Mtx *, float *);
extern void func_08862D34(UnkObj_A_50 *, u16, u8);
extern void func_08862BB8(UnkObj_A_50 *, u16, u8);
extern void func_088629DC(UnkObj_A_50 *, u16, u8, u8, u8);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern Unk089CBFFC *D_089CBFFC;
extern Unk09CFB898 *D_09CFB898_game_sub;
extern s32 func_09C1C108(Unk09CFB898 *);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, Vec *, s32);
extern Unk09B23A98 *D_09B23A98_lobby_task;
extern Unk08A631A0 *D_08A631A0;
extern s32 func_09C1B600(Unk09CFB898 *);
extern char *func_09ADC408_lobby_task(Unk09B23A98 *, s32);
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

static inline void rot_y4(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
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

static inline void mtx_rot_y(Mtx *m, f32 a) {
    mtx_identity(m);
    rot_y4(m, a);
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

static inline s32 is_two(Unk089BB034 *e) {
    return e->unk4FB == 2;
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void set_next(Unk089BB1EC *o, PMF pm) {
    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09AFBD98_lobby_task */
void Unk089BB1EC::vfunc_0C() {
    f32 u;
    f32 v;
    Mtx m;
    Mtx r;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000001;
    D_089CC000 += 1;
    mtx_scale(&m, this->unk34->unkC, this->unk34->unk10, this->unk34->unk14);
    mtx_rot_y(&r, 6.2831855f * ((f32)this->unk34->unk2 / 360.0f));
    mul33(&m, &r, &m);
    mtx_trans(&m, this->unk40.x, this->unk40.y, this->unk40.z);
    func_08862354(&m, this->unk2C->unk10);
    if (this->unk3C == 0) {
        u = 0.125f * (f32)(this->unk3A % 4);
        v = 0.125f * (f32)(this->unk3A / 4);
    } else {
        u = 0.25f * (f32)(this->unk3A % 4);
        v = 0.25f * (f32)(this->unk3A / 4);
    }
    *D_089CC000 = (*(u32 *)&u >> 8) | 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = (*(u32 *)&v >> 8) | 0x4B000000;
    D_089CC000 += 1;
    func_08862D34((UnkObj_A_50 *)this->unk2C, this->unk3C, 2);
    func_08862BB8((UnkObj_A_50 *)this->unk2C, this->unk3C, 0xFF);
    func_088629DC((UnkObj_A_50 *)this->unk2C, this->unk3C, 0xFF, 0xFF, 0xFF);
    func_0886171C((UnkObj_A_50 *)this->unk2C, 0, (UnkObj_A_70 *)this->unk30, (u8)this->unk3C);
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000 += 1;
}

/* func_09AFC0E8_lobby_task */
void Unk089BB1EC::vfunc_10() {
    if (func_09C1C108(D_09CFB898_game_sub) != 6) {
        PMF pm = &Unk089BACBC::vfunc_18;
        bool eq = this->unk1C == pm;
        if (eq == true) {
            func_0884CBD8(D_089CBFFC, 7, (UnkObj_A *)this, &this->unk40, 0);
        }
    }
}

/* func_09AFC188_lobby_task */
void Unk089BB1EC::vfunc_14() {
    if (this->unk34->unk0 & 1) {
        Unk089BB034 *e;
        s32 i;

        if (func_09C1C108(D_09CFB898_game_sub) != 2) {
            return;
        }
        if (func_09C1B600(D_09CFB898_game_sub) <= this->unk34->unk1) {
            return;
        }
        i = 0;
        while ((e = (Unk089BB034 *)func_09ADC408_lobby_task(D_09B23A98_lobby_task, i++)) != 0) {
            if (e->unk1E6 == this->unk34->unk1) {
                if (is_two(e) == 0) {
                    return;
                }
            }
        }
    }
    this->unk38 = 0;
    this->unk3A = func_088900C4(D_08A631A0, 1) & 0xF;
    this->unk3C = this->unk34->unk6 > 20 ? 0 : 0x2E;
    vec_set(&this->unk40, this->unk34->unk4, this->unk34->unk6, this->unk34->unk8, 0.0f);
    this->vfunc_18();
    set_next(this, &Unk089BACBC::vfunc_18);
}

/* func_09AFC358_lobby_task */
void Unk089BB1EC::vfunc_18() {
    if ((this->unk34->unk0 & 1) && func_09C1C108(D_09CFB898_game_sub) != 2) {
        set_next(this, &Unk089BACBC::vfunc_14);
        return;
    }
    this->unk3A = (this->unk3A + 1) & 0xF;
}
