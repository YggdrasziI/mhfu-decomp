/* unit_09C7F6D8: 0x09C7F6D8-0x09C813C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F6D8_game_sub.
 */
#include "unk_main.h"
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_game.h"

/* unit_09C7F6D8: 0x09C7F6D8-0x09C813C0, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C7F6D8_game_sub.
 */
/* func_09C7F6D8_game_sub (game_sub.ovl, ULES01213)
 *
 * Set-up of an effect object with a set of particles (stride 0x40 at
 * +0x60): n = D_09CED888_game_sub[kind]; a first kind switch (compare
 * chain) places the object relative to its owner (bone matrices from
 * func_08865F68, VFPU transforms) or randomises its position; then each
 * particle gets kind-dependent timers, headings, scales and positions (jump
 * table) and an object from func_09C336F0_game_sub linked by
 * func_09C56DF8_game_sub. Ends by calling func_09C813C0_game_sub and storing
 * three pointer-to-member constants at +0x4C, +0x1A4 and +0x1B0.
 * Structure and member names are hypotheses read from the code.
 *
 * Owns (.data, in this order) D_09CEDA38_game_sub (60.0f) and
 * D_09CEDA40_game_sub (40.0f), two file-scope statics read with lwc1, then
 * the pointer-to-member constants {0, -1, f} at 0x09CEDA48 (f =
 * func_09C813C0_game_sub), 0x09CEDA58 (func_09C829F0_game_sub) and
 * 0x09CEDA68 (func_09C84A88_game_sub), 12 bytes each; and the jump table
 * jtbl_09CFA438_game_sub (.rodata, 34 words / 0x88 bytes).
 * Speed setting. Matching notes: one set_pm helper per pointer-to-member
 * store; the 0xC case's rotation is one nested inline (identity then
 * rotation) so that its angle slot lies below the PMF temporaries; e is set
 * before n; the owner is copied to a local before the bone matrix call; the
 * 40.0f static is read once into a local; the random offsets of kind 14 go
 * through an s32 local; -4 - i * 5 for kind 5/16.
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
extern Unk089CC438 *D_089CC438;
extern Unk09D19760 *D_09D19760_game_sub;
extern s16 D_09CED888_game_sub[];
extern s16 D_09CECD98_game_sub[];
extern s16 D_09CED0C0_game_sub[];

extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_088526B4(Unk089CC438 *);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDE18 *v);
extern s32 func_09C85818_game_sub(Unk089BDE18 *);
extern void func_09C85760_game_sub(Unk089BDE18 *);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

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

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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

static inline void make_rot(Mtx *m, f32 a) {
    mtx_identity(m);
    rot_x(m, a);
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

static f32 D_09CEDA38_game_sub = 60.0f;
static f32 D_09CEDA40_game_sub = 40.0f;

static inline void set_pm0(Unk089BDE18 *o) {
    PMF pm = (PMF)&Unk089BDE18::func_09C813C0_game_sub;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm1(Unk089BDE18 *o) {
    void (Unk089BDE18::*pm)(Unk09D19760_19BC0 *) = &Unk089BDE18::func_09C829F0_game_sub;
    if (pm) {
        o->unk1A4 = pm;
    }
}

static inline void set_pm2(Unk089BDE18 *o) {
    void (Unk089BDE18::*pm)() = &Unk089BDE18::func_09C84A88_game_sub;
    if (pm) {
        o->unk1B0 = pm;
    }
}

void Unk089BDE18::func_09C7F6D8_game_sub() {
    Mtx m;
    Vec tmp;
    Mtx rot;
    Mtx *mp;
    Unk089BDE18_60 *e;
    s16 n;
    s16 i;
    s32 a;
    u16 h;

    e = this->unk60;
    n = D_09CED888_game_sub[this->unk24];
    vec_zero(&tmp);
    this->unk2A = 0;
    switch (this->unk24) {
    case 0:
        tmp.z = 50.0f;
        tmp.x = 0.0f;
        tmp.y = 0.0f;
        vec_rot_y(&tmp, 6.2831855f * (360.0f * (f32)this->unk3A / 65536.0f / 360.0f));
        this->unk10.x = this->unk10.x + tmp.x;
        this->unk10.y = this->unk10.y + tmp.y;
        this->unk10.z = this->unk10.z + tmp.z;
        break;
    case 1:
        this->unk2B = this->unkC->unk1E8;
        tmp.x = 0.0f;
        if (this->unk2B == 2 || this->unk2B == 0x24 || this->unk2B == 0x47) {
            func_08865F68(this->unkC, 0x33);
            tmp.y = -41.8f;
            tmp.z = 50.0f;
        } else if (this->unk2B == 0x3F) {
            mtx_copy(&m, func_08865F68(this->unkC, 0x13));
            tmp.y = -50.0f;
            tmp.z = 50.0f;
        } else if (this->unk2B == 1 || this->unk2B == 0x2A || this->unk2B == 0x25 || this->unk2B == 0xB || this->unk2B == 0x29 || this->unk2B == 0x31) {
            func_08865F68(this->unkC, 0x22);
            tmp.z = 80.0f;
        } else {
            func_08865F68(this->unkC, 0x22);
            tmp.y = -80.0f;
            tmp.z = 80.0f;
        }
        vec_xform(&m, &tmp, &tmp);
        this->unk10.x = this->unk10.x + tmp.x;
        this->unk10.y = this->unk10.y + tmp.y;
        this->unk10.z = this->unk10.z + tmp.z;
        this->unk3A = this->unkC->unk200.y;
        break;
    case 2:
        this->unk2B = this->unkC->unk1E8;
        tmp.x = 0.0f;
        if (this->unk2B == 2 || this->unk2B == 0x24 || this->unk2B == 0x47) {
            mp = func_08865F68(this->unkC, 0x33);
            tmp.y = -91.6f;
            tmp.z = 132.8f;
        } else if (this->unk2B == 0x3F) {
            mtx_copy(&m, func_08865F68(this->unkC, 0x13));
            tmp.y = -50.0f;
            tmp.z = 50.0f;
        } else {
            mp = func_08865F68(this->unkC, 0x22);
            tmp.y = -80.0f;
            tmp.z = 120.0f;
        }
        vec_xform(mp, &tmp, &tmp);
        this->unk10.x = this->unk10.x + tmp.x;
        this->unk10.y = this->unk10.y + tmp.y;
        this->unk10.z = this->unk10.z + tmp.z;
        this->unk3A = this->unkC->unk200.y;
        break;
    case 3:
        if (this->unk29 == 0) {
            n = 1;
        } else {
            n = this->unk29;
        }
        h = this->unk3A;
        this->unk3A = this->unk38;
        this->unk38 = 0;
        break;
    case 6:
        this->unk3A = func_088900C4(D_08A631A0, 1);
        break;
    case 7:
        if ((u8)func_09C85818_game_sub(this) == 1) {
            func_09C85760_game_sub(this);
        } else {
            this->unk2A = 0xFF;
        }
        this->unk3A = func_088900C4(D_08A631A0, 1);
        break;
    case 0xC: {
        UnkObj_A *ow;
        Mtx *mq;
        ow = this->unkC;
        mq = func_08865F68(ow, this->unk3A);
        tmp.x = 0.0f;
        tmp.y = 0.0f;
        tmp.z = 50.0f * this->unkC->unk220.z;
        vec_xform(mq, &tmp, &tmp);
        tmp.x = tmp.x + this->unk10.x;
        tmp.y = tmp.y + this->unk10.y;
        tmp.z = tmp.z + this->unk10.z;
        make_rot(&rot, 6.2831855f * (360.0f * (f32)(this->unk29 << 8) / 65536.0f / 360.0f));
        mtx_mul3(&m, &rot, mq);
        vec_copy(&m.r[2], &this->unk10);
        this->unk10.x = this->unk10.x * 10.0f;
        this->unk10.y = this->unk10.y * 10.0f;
        this->unk10.z = this->unk10.z * 10.0f;
        this->unk2B = this->unkC->unk1E8;
        break;
    }
    case 0xE:
        this->unk2B = this->unkC->unk1E8;
        this->unk3C = this->unk3C * 2.0f;
        break;
    case 5:
    case 0x10:
    case 0x11:
    case 0x15:
    case 0x1B:
    case 0x1C:
    case 0x1F:
    case 0x20:
        break;
    case 0x16:
        this->unk10.x = this->unk10.x + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
        this->unk10.y = this->unk10.y + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
        this->unk10.z = this->unk10.z + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
        this->unk2A = func_088900C4(D_08A631A0, 1) & 1;
        break;
    case 0x17:
        this->unk10.x = this->unk10.x + ((f32)(func_088900C4(D_08A631A0, 1) % 20) - 10.0f);
        this->unk10.y = this->unk10.y + ((f32)(func_088900C4(D_08A631A0, 1) % 20) - 10.0f);
        this->unk10.z = this->unk10.z + ((f32)(func_088900C4(D_08A631A0, 1) % 20) - 10.0f);
        break;
    case 0x19:
    case 0x1E:
    case 0x21:
        this->unk2A = func_088900C4(D_08A631A0, 1) & 1;
        break;
    case 0x1A:
        break;
    case 0x12:
        this->unk2A = func_088900C4(D_08A631A0, 1) & 0x1FF;
        break;
    }
    this->unk38 = 0;
    for (i = 0; i < n; i++, e++) {
        e->unk4 = i;
        switch (this->unk24) {
        case 0:
            e->unk34 = 0;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 1.0f;
            break;
        case 1:
            switch (i) {
            case 0:
            case 1:
                e->unk4 = 0;
                e->unk34 = 0;
                break;
            case 2:
            case 3:
                e->unk4 = 1;
                e->unk34 = -2;
                break;
            }
            e->unk3C = this->unk3C * (1.0f + 0.5f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            e->unk38 = func_088900C4(D_08A631A0, 1);
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk36 = (func_088900C4(D_08A631A0, 1) & 0xFF) - 0x80;
            break;
        case 2:
            if (i == 0) {
                e->unk34 = 0;
            } else {
                e->unk34 = -1;
            }
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 0.0f;
            vec_copy(&this->unk10, &e->unk20);
            break;
        case 3:
            e->unk34 = 0;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk38 = h;
            if (this->unk2B == 2 || this->unk2B == 0x24 || this->unk2B == 0x47) {
                e->unk3C = 1.5f;
            } else {
                e->unk3C = 1.0f;
            }
            if (i == 0) {
                e->unk3C = e->unk3C * (1.0f + 0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF));
                e->unk36 = (func_088900C4(D_08A631A0, 1) & 0xFF) - 0x80;
            } else {
                e->unk3C = e->unk3C * (1.0f + 1.5f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
                e->unk36 = (func_088900C4(D_08A631A0, 1) & 0x1FF) - 0x100;
            }
            break;
        case 4:
            e->unk34 = -5 - i * 2;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk36 = (s32)(0.5f + 65536.0f * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)) / 360.0f) & 0xFFFF;
            e->unk3C = this->unk3C * (1.0f + 0.5f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            e->unk20.x = this->unk3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
            e->unk20.y = this->unk3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
            e->unk20.z = (f32)((-i * 4 - i) * 2);
            break;
        case 5:
        case 0x10:
            e->unk34 = -4 - i * 5;
            e->unk4 = i;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = this->unk3C * (1.0f + 0.5f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            e->unk36 = (s32)(0.5f + 65536.0f * (2.0f * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200))) / 360.0f) & 0xFFFF;
            e->unk20.x = 3.3333333f * (2.0f * (0.001f * (f32)((func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200)));
            e->unk20.y = 7.5f;
            e->unk20.z = 0.0f;
            break;
        case 6:
            e->unk34 = 0;
            e->unk3A = 0;
            e->unk3C = 1.0f;
            e->unk30 = 1.0f;
            break;
        case 7:
            e->unk34 = 0;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 1.0f;
            e->unk30 = 1.0f;
            break;
        case 9:
            e->unk34 = -i;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            break;
        case 10:
            e->unk34 = -2;
            e->unk20.x = this->unk10.x;
            e->unk20.y = 2.0f + this->unk10.y;
            e->unk20.z = this->unk10.z;
            break;
        case 11:
            e->unk34 = D_09CECD98_game_sub[i];
            e->unk3C = 1.2f * this->unk3C;
            break;
        case 12:
            e->unk34 = 0;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 0.0f;
            vec_copy(&tmp, &e->unk20);
            break;
        case 13:
            e->unk34 = 0;
            e->unk4 = func_088900C4(D_08A631A0, 1) & 3;
            e->unk3A = 0;
            e->unk3C = this->unk3C * (0.8f + 0.4f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            vec_copy(&this->unk10, &e->unk20);
            break;
        case 14:
            e->unk34 = 0;
            e->unk4 = func_088900C4(D_08A631A0, 1) & 1;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = this->unk3C * (0.8f + 0.4f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            a = (func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200;
            e->unk20.x = this->unk10.x + 5.0f * (0.001f * (f32)a);
            a = (func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200;
            e->unk20.y = this->unk10.y + 5.0f * (0.001f * (f32)a);
            a = (func_088900C4(D_08A631A0, 1) & 0x3FF) - 0x200;
            e->unk20.z = this->unk10.z + 5.0f * (0.001f * (f32)a);
            break;
        case 15:
            e->unk34 = D_09CED0C0_game_sub[i];
            if (i == 0) {
                e->unk4 = 0;
            } else {
                e->unk4 = func_088900C4(D_08A631A0, 1) % 6 + 1;
            }
            e->unk3A = 0;
            vec_copy(&this->unk10, &e->unk20);
            e->unk3C = this->unk3C * (0.8f + 0.4f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            break;
        case 17:
            e->unk34 = 0;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            vec_copy(&this->unk10, &e->unk20);
            break;
        case 18:
            e->unk34 = 0;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 0.8f + 0.2f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF));
            break;
        case 19:
            e->unk34 = i - i * 4;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 0.0f;
            vec_copy(&tmp, &e->unk20);
            e->unk20.x = e->unk20.x + (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
            e->unk20.y = e->unk20.y + (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
            e->unk20.z = e->unk20.z + (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
            break;
        case 20:
            e->unk34 = i - i * 4;
            e->unk4 = func_088900C4(D_08A631A0, 1) & 3;
            e->unk3A = 0;
            e->unk3C = this->unk3C * (0.8f + 0.4f * (0.001f * (f32)(func_088900C4(D_08A631A0, 1) & 0x3FF)));
            vec_copy(&this->unk10, &e->unk20);
            e->unk20.x = e->unk20.x + (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
            e->unk20.y = e->unk20.y + (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
            e->unk20.z = e->unk20.z + (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
            break;
        case 24:
        case 29:
            e->unk34 = 0;
            a = (func_088900C4(D_08A631A0, 1) & 1) << 1;
            e->unk4 = a | (func_088900C4(D_08A631A0, 1) & 1);
            e->unk3A = 0;
            vec_copy(&this->unk10, &e->unk20);
            e->unk3C = 0.5f + func_088526B4(D_089CC438);
            e->unk20.x = e->unk20.x + ((f32)(func_088900C4(D_08A631A0, 1) % 300) - 150.0f);
            e->unk20.z = e->unk20.z + ((f32)(func_088900C4(D_08A631A0, 1) % 300) - 150.0f);
            break;
        case 25:
        case 30:
            e->unk34 = 0;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 50.0f;
            a = (s32)(0.5f + 65536.0f * (f32)(this->unk29 * 30) / 360.0f) & 0xFFFF;
            e->unk36 = a + func_088900C4(D_08A631A0, 1) % 0x4000;
            e->unk4 = func_088900C4(D_08A631A0, 1) & 1;
            e->unk30 = 0.8f + 0.4f * func_088526B4(D_089CC438);
            vec_copy(&this->unk10, &e->unk20);
            e->unk20.x = e->unk20.x + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
            e->unk20.y = e->unk20.y + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
            e->unk20.z = e->unk20.z + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
            break;
        case 33:
            e->unk34 = 0;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 30.0f;
            a = (s32)(0.5f + 65536.0f * (f32)(this->unk29 * 90) / 360.0f) & 0xFFFF;
            e->unk36 = a + func_088900C4(D_08A631A0, 1) % 0x4000;
            e->unk4 = func_088900C4(D_08A631A0, 1) & 1;
            e->unk30 = 0.8f + 0.4f * func_088526B4(D_089CC438);
            vec_copy(&this->unk10, &e->unk20);
            e->unk20.x = e->unk20.x + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
            e->unk20.y = e->unk20.y + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
            e->unk20.z = e->unk20.z + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
            break;
        case 32:
            e->unk34 = 0;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = D_09CEDA38_game_sub;
            a = (s32)(0.5f + 65536.0f * (f32)(this->unk29 * 90) / 360.0f) & 0xFFFF;
            e->unk36 = a + func_088900C4(D_08A631A0, 1) % 0x4000;
            e->unk4 = func_088900C4(D_08A631A0, 1) & 1;
            e->unk30 = 0.8f + 0.4f * func_088526B4(D_089CC438);
            vec_copy(&this->unk10, &e->unk20);
            e->unk20.x = e->unk20.x + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
            e->unk20.y = e->unk20.y + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
            e->unk20.z = e->unk20.z + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
            break;
        case 22:
            e->unk34 = 0;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 0.8f + 0.2f * func_088526B4(D_089CC438);
            break;
        case 23:
            e->unk34 = 0;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = 0.8f + 0.2f * func_088526B4(D_089CC438);
            break;
        case 28:
            e->unk34 = 0;
            e->unk3C = 1.0f;
            e->unk36 = func_088900C4(D_08A631A0, 1);
            break;
        case 27:
            e->unk34 = 0;
            e->unk3C = 1.0f;
            e->unk20.y = e->unk20.y + 10.0f;
            this->unk10.y = this->unk10.y + 10.0f;
            break;
        case 31:
            e->unk34 = 0;
            e->unk3C = 1.0f;
            {
                f32 c = D_09CEDA40_game_sub;
                e->unk20.y = e->unk20.y + c;
                this->unk10.y = this->unk10.y + c;
            }
            break;
        case 26:
            e->unk34 = 0;
            e->unk3A = func_088900C4(D_08A631A0, 1);
            e->unk3C = (f32)(func_088900C4(D_08A631A0, 1) % 300);
            a = (s32)(0.5f + 65536.0f * (f32)(this->unk29 * 90) / 360.0f) & 0xFFFF;
            e->unk36 = a + func_088900C4(D_08A631A0, 1) % 0x4000;
            vec_copy(&this->unk10, &e->unk20);
            e->unk20.x = e->unk20.x + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
            e->unk20.y = e->unk20.y + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
            e->unk20.z = e->unk20.z + ((f32)(func_088900C4(D_08A631A0, 1) % 100) - 50.0f);
            break;
        }
        e->unk0 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0x11, 0);
        if (e->unk0 != 0) {
            e->unk0->unk20 = i;
            func_09C56DF8_game_sub(e->unk0, this);
        }
    }
    this->func_09C813C0_game_sub();
    set_pm0(this);
    set_pm1(this);
    set_pm2(this);
}

}
