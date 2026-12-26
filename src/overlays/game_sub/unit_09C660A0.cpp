/* unit_09C660A0: 0x09C660A0-0x09C66B04, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C660A0_game_sub.
 * Owns the jump table jtbl_09CF9C20_game_sub (6 words) in its .rodata and
 * two pointer-to-member constants {0, 0x24, 0} in its .data:
 * D_09CE92B0_game_sub and D_09CE92C0_game_sub.
 *
 * Per-frame update of an effect object in six kinds (jump table
 * jtbl_09CF9C20_game_sub, 6 words in .rodata). Ends through the pointer to
 * member at +0x4C (C::v7) from two places: two pointer-to-member constants
 * {0, 0x24, 0} in .data (D_09CE92B0_game_sub + D_09CE92B8_game_sub and
 * D_09CE92C0_game_sub + D_09CE92C8_game_sub, 16 bytes each).
 * Speed setting. Matching notes: each finish is its own inline function
 * (stack slots of the inlined temporaries: the second PMF temporary sits
 * below the sine/rotation temporaries). Each inline gets its own constant in
 * its own .data section, in definition order: finish_first is defined first
 * so that its constant links at 0x09CE92B0. Structure and member names are
 * hypotheses read from the code.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_main.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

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

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline f32 sin_vfpu(f32 x) {
    f32 r;
    f32 *pr = &r;
    f32 *px = &x;
    asm {
        lv.s S000, 0(px)
        vcst.s S001, VFPU_2_PI
        vmul.s S000, S000, S001
        vsin.s S010, S000
        sv.s S010, 0(pr)
    }
    return r;
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline bool is_flag2(Unk089BDC88 *o) {
    return (o->unk48 & 2) != 0;
}

static inline u8 is_clear(Unk089BDC88 *o) {
    return !is_flag2(o);
}

static inline void finish_first(Unk089BDC88 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

static inline void finish_inl(Unk089BDC88 *o) {
    o->unk48 &= ~0x10;
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            o->unk4C = pm;
        }
    }
}

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern s8 D_089AA1C8[];
extern Vec D_09CE91F0_game_sub[];
extern Vec D_09CE9250_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
extern u8 func_09B4E5E8(UnkObj_A *);

void Unk089BDC88::func_09C660A0_game_sub() {
    Unk089BDC88_70 *sub;
    UnkObj_A *own;
    u8 i;
    Vec v;

    own = this->unkC;
    this->unk48 |= 0x10;
    sub = &this->unk70;
    if (is_clear(this) == 0 || own->unk1D7 == 3) {
        finish_first(this);
        return;
    }
    switch (this->unk24) {
    case 0:
        switch (this->unk29) {
        case 0:
            if ((s32)((((Unk09AC46B0 *)own)->unk638 & 0x20) != 0) != 0) {
                if (--this->unk38 <= 0) {
                    func_09ACB3E0(own, 0x19, D_089AA1C8[own->unk1E8], 0x60,
                                  (u8)((this->unk20 & 0xFF000000) >> 24), &own->unk200, 1);
                    if ((func_088900C4(D_08A631A0, 1) & 3) == 0) {
                        this->unk29 = 1;
                        this->unk3A = func_088900C4(D_08A631A0, 1);
                        this->unk2A = func_088900C4(D_08A631A0, 1);
                        this->unk2B = func_088900C4(D_08A631A0, 1);
                        this->unk38 = 0;
                    } else {
                        this->unk29 = 2;
                        this->unk38 = 0;
                    }
                }
            }
            break;
        case 1:
            if (++this->unk38 >= 10) {
                this->unk29 = 0;
                this->unk38 = (func_088900C4(D_08A631A0, 1) & 0xF) + 4;
                break;
            }
            func_08865F24(own, &this->unk10, 2);
            vec_copy(&this->unk10, &this->unk44->unk10);
            break;
        case 2:
            if (++this->unk38 >= 12) {
                this->unk29 = 0;
                this->unk38 = (func_088900C4(D_08A631A0, 1) & 0xF) + 4;
                break;
            }
            func_08865F24(own, &this->unk10, 0x17);
            vec_copy(&this->unk10, &this->unk44->unk10);
            break;
        }
        break;
    case 1: {
        s16 t = ++this->unk38;
        f32 s = sin_vfpu(6.2831855f * (360.0f * (f32)(t << 10) / 65536.0f / 360.0f));
        this->unk3C = 1.0f + 0.1f * s;
        this->unk3C *= own->unk220.x;
        func_08865F24(own, &this->unk10, 0xD);
        vec_copy(&this->unk10, &this->unk44->unk10);
        break;
    }
    case 2:
        this->unk38++;
        this->unk29 = func_09B4E5E8(this->unkC);
        switch (this->unk29) {
        case 0:
            if (--this->unk3A <= 0) {
                this->unk3A = 0;
            }
            break;
        case 1:
            if (++this->unk3A >= 15) {
                this->unk3A = 15;
            }
            break;
        }
        this->unk2B = 0;
        if (own->unk298 == 5) {
            if (++this->unk2A < 4) {
                this->unk2B = 1;
            } else {
                this->unk2A = 4;
            }
            this->unk3C -= 0.02f;
            if (this->unk3C < 0.5f) {
                this->unk3C = 0.5f;
            }
        } else {
            this->unk3C = 1.0f;
        }
        if ((s32)((own->unk4 & 4) != 0) == 1) {
            return;
        }
        func_08865F24(own, &this->unk10, 2);
        i = 0;
        do {
            if (sub->unk50[i] != 0) {
                if (i != 2 || this->unk2B != 0) {
                    vec_copy(&this->unk10, &sub->unk50[i]->unk10);
                }
            }
        } while (++i < 3);
        break;
    case 3:
        this->unk38++;
        switch (this->unk29) {
        case 0:
            if (own->unk324 == 0x3F7 ||
                (own->unk324 == 0x3F6 && (u8)func_08864408(&own->unk80, 0, 32.0f) == 0)) {
                mtx_copy(func_08865F68(own, 0xB), &sub->unk0);
                vec_xform(&sub->unk0, &D_09CE91F0_game_sub[this->unk2B], &v);
                vec_add(&v, &sub->unk0.r[3], &this->unk10);
            } else {
                this->unk29++;
                this->unk3C = own->unk2CC;
                this->unk3A = func_088900C4(D_08A631A0, 1);
                this->unk38 = 0;
            }
            break;
        case 1:
        case 2:
            this->unk60 += 0x1000;
            if (this->unk29 < 2) {
                v.y = 25.0f / this->unk29 - 3.5f * (f32)this->unk38;
            } else {
                v.y = 60.0f / this->unk29 - 3.5f * (f32)this->unk38;
            }
            v.x = 0.0f;
            v.z = 7.5f / this->unk29;
            vec_rot_y(&v, 6.2831855f * (360.0f * (f32)this->unk3A / 65536.0f / 360.0f));
            vec_add(&v, &this->unk10, &this->unk10);
            if (this->unk10.y <= this->unk3C) {
                this->unk10.y = this->unk3C;
                this->unk29++;
                this->unk38 = 0;
            }
            break;
        case 3:
            finish_inl(this);
            return;
        }
        vec_copy(&this->unk10, &this->unk44->unk10);
        break;
    case 4: {
        Mtx *m;
        this->unk38++;
        m = func_08865F68(own, 0xB);
        vec_xform(m, &D_09CE91F0_game_sub[this->unk2B], &v);
        vec_add(&v, &m->r[3], &this->unk10);
        vec_copy(&this->unk10, &this->unk44->unk10);
        break;
    }
    case 5:
        switch (this->unk29) {
        case 0:
            this->unk60 += 0x10;
            break;
        case 1:
            this->unk60 -= 0x10;
            break;
        }
        if (this->unk38-- <= 0) {
            this->unk38 = 0x46;
            this->unk29 = (this->unk29 + 1) & 1;
        }
        for (i = 0; i < 3; i++) {
            if (sub->unk50[i] != 0) {
                sub->unk40.x = D_09CE9250_game_sub[i].x;
                sub->unk40.y = D_09CE9250_game_sub[i].y;
                sub->unk40.z = D_09CE9250_game_sub[i].z;
                vec_rot_y(&sub->unk40, 6.2831855f * (360.0f * (f32)own->unk1F4 / 65536.0f / 360.0f));
                vec_copy(&own->unk200, &sub->unk50[i]->unk10);
                vec_add(&sub->unk40, &sub->unk50[i]->unk10, &sub->unk50[i]->unk10);
            }
        }
        break;
    }
}
}
