/* unit_09C85D80: 0x09C85D80-0x09C867C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C85D80_game_sub.
 */
#include "unk_main.h"
#include "unk_lists.h"
#include "unk_objects.h"

/* func_09C85D80_game_sub (game_sub.ovl, ULES01213)
 *
 * Set-up of an effect object with n = D_09CEEE10_game_sub[kind] particles
 * (stride 0x40 at +0xD0). Kinds 0, 1, 5, 6 place the object on an owner
 * bone matrix (func_08865F68) with an offset turned half a turn about Y and
 * keep the matrix at +0x70; kinds 10, 11 build the +0x70 matrix from the
 * angles at +0x38 / +0x3A. Each particle gets an object from
 * func_09C336F0_game_sub linked by func_09C56DF8_game_sub, then
 * kind-dependent timers, scales and positions (jump table). Ends by calling
 * func_09C867C0_game_sub and storing three pointer-to-member constants at
 * +0x4C, +0xB0 and +0xBC.
 * Structure and member names are hypotheses read from the code.
 *
 * Owns (.data, in this order) the pointer-to-member constants {0, -1, f} at
 * 0x09CEEE70 (f = func_09C867C0_game_sub), 0x09CEEE80 (func_09C87638_game_sub)
 * and 0x09CEEE90 (func_09C886F8_game_sub), 12 bytes each; and the jump table
 * jtbl_09CFA6E0_game_sub (.rodata, 13 words / 0x34 bytes; 0x09CFA714 is a
 * zero padding word).
 * Speed setting. Matching notes: the owner is copied to a local before the
 * bone matrix call; the scale table element through a block-scoped pointer;
 * declarations i, h, e (in that order) for the saved registers; the
 * random generator returns u32 here (unsigned float conversion in kinds 2
 * and 12), (u16) casts where the original masks it.
 */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CEEE10_game_sub[];
extern s16 D_09CEE0F0_game_sub[];
extern f32 D_09CEE1B0_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDE40 *v);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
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

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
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

static inline void make_rot_y(Mtx *m, f32 a) {
    mtx_identity(m);
    rot_y4(m, a);
}

static inline void mtx_mul3(Mtx *out, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(out)
        sv.s S001, 4(out)
        sv.s S002, 8(out)
        sv.s S010, 0x10(out)
        sv.s S011, 0x14(out)
        sv.s S012, 0x18(out)
        sv.s S020, 0x20(out)
        sv.s S021, 0x24(out)
        sv.s S022, 0x28(out)
    }
}

static inline void rot_x(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, f32 ang) {
    f32 *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void set_pm0(Unk089BDE40 *o) {
    PMF pm = (PMF)&Unk089BDE40::func_09C867C0_game_sub;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm1(Unk089BDE40 *o) {
    void (Unk089BDE40::*pm)(Unk09D19760_19BC0 *) = &Unk089BDE40::func_09C87638_game_sub;
    if (pm) {
        o->unkB0 = pm;
    }
}

static inline void set_pm2(Unk089BDE40 *o) {
    void (Unk089BDE40::*pm)() = &Unk089BDE40::func_09C886F8_game_sub;
    if (pm) {
        o->unkBC = pm;
    }
}

void Unk089BDE40::func_09C85D80_game_sub() {
    Vec tmp;
    Mtx m;
    Mtx rot;
    Mtx *mp;
    s16 i;
    u16 h;
    Unk089BDE40_D0 *e;
    s16 n;
    s16 k;
    u8 kind;

    kind = this->unk24;
    n = D_09CEEE10_game_sub[kind];
    e = this->unkD0;
    switch (kind) {
    case 0:
    case 1:
    case 5:
    case 6:
        tmp.x = -10.0f;
        tmp.y = -15.0f;
        tmp.z = 87.0f;
        { UnkObj_A *ow = this->unkC; mp = func_08865F68(ow, this->unk3A); }
        this->unk10.x = mp->r[3].x;
        this->unk10.y = mp->r[3].y;
        this->unk10.z = mp->r[3].z;
        mtx_copy(&m, mp);
        make_rot_y(&rot, 3.1415927f);
        mtx_mul3(&m, &rot, &m);
        vec_xform(&m, &tmp, &tmp);
        this->unk10.x = this->unk10.x + tmp.x;
        this->unk10.y = this->unk10.y + tmp.y;
        this->unk10.z = this->unk10.z + tmp.z;
        mtx_copy(&this->unk70, &m);
        break;
    case 10:
    case 11:
        mtx_identity(&this->unk70);
        rot_x(&this->unk70, 6.2831855f * (360.0f * (f32)this->unk38 / 65536.0f / 360.0f));
        rot_y(&this->unk70, 6.2831855f * (360.0f * (f32)this->unk3A / 65536.0f / 360.0f));
        break;
    }
    this->unk38 = 0;
    for (i = 0; i < n; i++, e++) {
        e->unk30 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x12, 0);
        if (e->unk30 != 0) {
            e->unk30->unk20 = i;
            func_09C56DF8_game_sub(e->unk30, this);
        }
        switch (this->unk24) {
        case 0:
        case 10:
            e->unk34 = i;
            e->unk36 = 0;
            break;
        case 1:
        case 11:
            k = i / 2;
            e->unk34 = i & 1;
            if (e->unk34 == 0) {
                *(s16 *)&e->unk3A = func_088900C4(D_08A631A0, 1);
                h = *(s16 *)&e->unk3A;
                {
                f32 *t = &D_09CEE1B0_game_sub[k];
                e->unk0.x = this->unk64 * *t;
                e->unk0.y = this->unk64 * *t;
                e->unk0.z = this->unk64 * *t;
                }
            } else {
                *(s16 *)&e->unk3A = h;
            }
            e->unk36 = -4;
            e->unk10.x = 1.0f;
            if (i == 2) {
                e->unk38 = 1;
            } else if (i == 4) {
                e->unk38 = 3;
            } else {
                e->unk38 = -1;
            }
            break;
        case 2:
            e->unk34 = (s32)((30.0f * (f32)func_088900C4(D_08A631A0, 1) / 65535.0f - 15.0f) / 20.0f);
            *(s16 *)&e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk36 = -4 - i * 3;
            break;
        case 12:
            e->unk34 = (s32)((30.0f * (f32)func_088900C4(D_08A631A0, 1) / 65535.0f - 15.0f) / 20.0f);
            *(s16 *)&e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk36 = -(this->unk2B + i * 3);
            break;
        case 3:
        case 4:
            break;
        case 5:
            e->unk34 = i;
            switch (i) {
            case 2:
                e->unk36 = 0;
                *(s16 *)&e->unk3A = func_088900C4(D_08A631A0, 1);
                break;
            case 4:
                e->unk36 = -1;
                *(s16 *)&e->unk3A = func_088900C4(D_08A631A0, 1);
                break;
            default:
                e->unk36 = 0;
                *(s16 *)&e->unk3A = 0;
                break;
            }
            break;
        case 6:
            e->unk34 = i;
            *(s16 *)&e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk36 = -5 - i * 2;
            break;
        case 7:
            if (i == 0) {
                e->unk34 = 0;
                *(s16 *)&e->unk3A = 0;
                e->unk36 = 0;
                vec_copy(&this->unk10, &e->unk20);
            } else {
                e->unk34 = i;
                *(s16 *)&e->unk3A = func_088900C4(D_08A631A0, 1);
                *(s16 *)&e->unk3C = ((u16)func_088900C4(D_08A631A0, 1) & 0x1FF) - 0x100;
                e->unk36 = -6 - (i - 1) * 5;
                e->unk20.x = this->unk10.x + 0.0100000007f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                e->unk20.y = this->unk10.y + 0.00500000035f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
                e->unk20.z = this->unk10.z + 0.0100000007f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            }
            break;
        case 8:
            e->unk36 = D_09CEE0F0_game_sub[i];
            vec_copy(&this->unk10, &e->unk20);
            switch (i) {
            case 0:
            case 1:
                e->unk34 = i;
                *(s16 *)&e->unk3A = 0;
                break;
            case 2:
            case 3:
            case 4:
            default:
                e->unk34 = 2;
                *(s16 *)&e->unk3A = func_088900C4(D_08A631A0, 1);
                break;
            }
            break;
        case 9:
            e->unk34 = i + 1;
            *(s16 *)&e->unk3A = func_088900C4(D_08A631A0, 1);
            *(s16 *)&e->unk3C = ((u16)func_088900C4(D_08A631A0, 1) & 0x1FF) - 0x100;
            e->unk36 = -6 - (i - 1) * 5;
            e->unk20.x = this->unk10.x + 0.0100000007f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            e->unk20.y = this->unk10.y + 0.00500000035f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            e->unk20.z = this->unk10.z + 0.0100000007f * (f32)(((u16)func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200);
            break;
        }
    }
    this->func_09C867C0_game_sub();
    set_pm0(this);
    set_pm1(this);
    set_pm2(this);
}

}
