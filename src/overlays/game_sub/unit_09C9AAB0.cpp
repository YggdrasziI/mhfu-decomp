/* unit_09C9AAB0: 0x09C9AAB0-0x09C9B4C0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C9AAB0_game_sub.
 */
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_lists.h"
#include "unk_objects.h"

/* func_09C9AAB0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (pointer to member, virtual call). If bit 1 of the flags at +0x48 is
 * set, clears bit 4 and stores &C::v7 at +0x4C. Otherwise clears 0x29-0x2B,
 * reads a position with func_08865F24, and for kind 0 calls func_08883B54;
 * then sets up D_09CF3480_game_sub[kind] 0x50-byte entries from +0x60
 * (kind 0: five sub-kinds with random offsets, scales and headings; kind 1:
 * one random entry), each with an object from func_09C336F0_game_sub
 * linked by func_09C56DF8_game_sub; then calls virtual v6 and stores
 * &C::v6 at +0x4C.
 * Owns the two PMF constants D_09CF3650_game_sub (&C::v7, {0, 0x24, 0})
 * and D_09CF3660_game_sub (&C::v6, {0, 0x20, 0}), one inline helper each,
 * in use order.
 * Speed setting. Matching notes: the unsigned divisor 10 is a u32 local set
 * at the top (the original keeps it in a saved register from the entry);
 * w20 is read into a block local before the func_08883B54 call (load
 * before the stack argument stores).
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
extern u8 D_09CF3480_game_sub[];
extern u8 D_09CF3488_game_sub[];
extern u16 D_09CF3490_game_sub[];

extern void *memset(void *, s32, u32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
extern void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDFA8 *v);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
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

static inline void vec_add(Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(dst)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void rot_yp(Vec *v, f32 a) {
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

static inline bool has_flag2(Unk089BDFA8 *o) {
    return (o->unk48 & 2) != 0;
}

static inline void set_pm7(Unk089BDFA8 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_24;
    if (pm) {
        o->unk4C = pm;
    }
}

static inline void set_pm6(Unk089BDFA8 *o) {
    PMF pm = &Unk09D19760_19030_0::vfunc_20;
    if (pm) {
        o->unk4C = pm;
    }
}

void Unk089BDFA8::func_09C9AAB0_game_sub() {
    Vec pos;
    Vec v;
    Unk089BDFA8_60 *e;
    u8 i;
    s32 j;
    u16 saved;
    u16 r;
    u32 m;

    e = this->unk60;
    m = 10;
    if (!has_flag2(this) == 0) {
        this->unk48 &= ~0x10;
        set_pm7(this);
        return;
    }
    this->unk29 = 0;
    this->unk2A = 0;
    this->unk2B = 0;
    func_08865F24((UnkObj_A *)this->unkC, &pos, 2);
    func_088900C4(D_08A631A0, 1);
    switch (this->unk24) {
    case 0:
        {
            u32 w = this->unk20;
        func_08883B54(D_08A62D8C, 1, 0x8D, 0, 0x60, (u8)((w & 0xFF000000) >> 24), &pos, 1, 0, 0, 0);
        }
        break;
    }
    for (i = 0; i < D_09CF3480_game_sub[this->unk24]; i++) {
        switch (this->unk24) {
        case 0:
            memset(e, 0, 0x50);
            e->unk41 = 0xFF;
            j = i;
            e->unk40 = D_09CF3488_game_sub[j];
            e->unk42 = D_09CF3490_game_sub[j];
            switch (j) {
            case 0:
            case 4:
                e->unk44 = this->unkC->unk2CC;
                e->unk20.x = -20.0f + (f32)(func_088900C4(D_08A631A0, 1) % 40);
                e->unk20.y = -40.0f + (f32)(func_088900C4(D_08A631A0, 1) % 80);
                e->unk20.z = -20.0f + (f32)(func_088900C4(D_08A631A0, 1) % 40);
                e->unk0 = func_088900C4(D_08A631A0, 1) % 3641;
                e->unk2 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                if (j == 0) {
                    saved = e->unk2;
                }
                if (j == 4) {
                    e->unk2 = saved + 0x6000 + (func_088900C4(D_08A631A0, 1) & 0x1FFF);
                }
                e->unk4 = func_088900C4(D_08A631A0, 1) % 7282;
                e->unk10.x = e->unk10.y = e->unk10.z = 1.0f + 0.01f * (f32)(func_088900C4(D_08A631A0, 1) % 20);
                e->unk8 = -7.0f;
                r = func_088900C4(D_08A631A0, 1);
                this->unk29 = r & 1;
                this->unk2A = (r >> 1) & 1;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 10.0f + (f32)(func_088900C4(D_08A631A0, 1) & 3);
                rot_yp(&v, 6.2831855f * (360.0f * (f32)(u32)e->unk2 / 65536.0f / 360.0f));
                vec_copy(&v, &e->unk30);
                e->unk2 -= 0x4000;
                break;
            case 1:
                e->unk10.z = 1.0f;
                break;
            case 2:
                e->unk4 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                vec_set(&e->unk10, 1.0f, 1.0f, 1.0f, 0.0f);
                break;
            case 3:
                e->unk4 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                e->unk10.x = 0.5f;
                e->unk10.y = 1.0f;
                this->unk29 = func_088900C4(D_08A631A0, 1) & 1;
                e->unk2 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
                v.x = 0.0f;
                v.y = 0.0f;
                v.z = 10.0f + (f32)(func_088900C4(D_08A631A0, 1) & 3);
                rot_yp(&v, 6.2831855f * (360.0f * (f32)(u32)e->unk2 / 65536.0f / 360.0f));
                vec_copy(&v, &e->unk30);
                e->unk8 = -7.0f - (f32)(func_088900C4(D_08A631A0, 1) & 3);
                e->unk20.x = -20.0f + (f32)(func_088900C4(D_08A631A0, 1) % 40);
                e->unk20.y = -80.0f + (f32)(func_088900C4(D_08A631A0, 1) % 160);
                e->unk20.z = -20.0f + (f32)(func_088900C4(D_08A631A0, 1) % 40);
                break;
            }
            vec_add(&pos, &e->unk20);
            break;
        case 1:
            memset(e, 0, 0x50);
            e->unk41 = 0xFF;
            e->unk40 = (func_088900C4(D_08A631A0, 1) & 1) + 0x92;
            e->unk6 = -(func_088900C4(D_08A631A0, 1) % 5);
            e->unk20.z = 20.0f + (f32)(func_088900C4(D_08A631A0, 1) % m);
            rot_yp(&e->unk20, 6.2831855f * (360.0f * (f32)(func_088900C4(D_08A631A0, 1) & 0xFFFF) / 65536.0f / 360.0f));
            e->unk4 = func_088900C4(D_08A631A0, 1) & 0xFFFF;
            e->unk8 = 1.0f;
            this->unk29 = func_088900C4(D_08A631A0, 1) & 1;
            e->unk42 = 10;
            vec_set(&e->unk10, 1.0f, 1.0f, 1.0f, 0.0f);
            break;
        }
        e->unk48 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (u8)((this->unk20 & 0xFF000000) >> 24), 0);
        if (e->unk48 != 0) {
            e->unk48->unk20 = i;
            func_09C56DF8_game_sub(e->unk48, this);
        }
        e++;
    }
    this->vfunc_20();
    set_pm6(this);
}

}
