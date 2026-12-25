#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off
/* unit_09D26490: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D26490_em83.
 * Scripted sequence: state machine on the byte at +0x1D5 (states 0 to 14,
 * jump table jtbl_09D30F70_em83), timer at +0x414. Most states wait for the
 * timer, then move the entity to a fixed position / angle and start the next
 * animations. Names are hypotheses read from the code.
 */
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Sub {
    char pad00[0x20];
    s32 w20; /* 0x20 */
    s32 w24; /* 0x24 */
    s32 w28; /* 0x28 */
} Sub;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_08864348(UnkObj_A_80 *, s32, f32);
extern void func_08865E40(Unk09AC46B0 *);
extern void func_09AC5228(Unk09AC46B0 *, s32, s32, s32);
extern void func_09AC5520(Unk09AC46B0 *, s32, s32, s32, s32);
extern void func_09AC8CF8(Unk09AC46B0 *, s32 *);
extern void func_09AD8638(Unk09AC46B0 *);
extern void func_09B63E40(Unk09C18FD0 *, Unk09AC46B0 *, s32, s32, s32, s32, s32, s32);
extern void func_09D1E850_em83(Unk09AC46B0 *, s32);
extern void func_09D28618_em83(Unk09AC46B0 *, s32);
extern void func_09D29000_em83(Unk09AC46B0 *, s8);
extern void func_09D290A0_em83(Unk09AC46B0 *);
extern void func_09D292A0_em83(Unk09AC46B0 *, s8);
extern void func_09D29348_em83(Unk09AC46B0 *);
extern void func_09D2B638_em83(Unk09AC46B0 *, Vec *);
extern void func_09D2C540_em83(Unk09AC46B0 *);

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

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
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

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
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

void func_09D26490_em83(Unk09AC46B0 *o) {
    u8 st;
    Sub *sub;

    o->unk4B4 = 5;
    o->unk35E = 5;
    o->unk2BA = 5;
    o->unk410 &= ~1;
    sub = (Sub *)o->unk790;
    st = o->unk1D5;
    switch (st) {
    case 0:
        o->unk1D5 = st + 1;
        o->unk200 = 18574.0f;
        o->unk204 = -969.0f;
        o->unk208 = 10512.5f;
        o->unk1F4 = 0xC88A;
        o->unk280 = 2;
        o->unk410 &= ~2;
        func_09AD8638(o);
        o->unk414 = 0x272;
        break;
    case 1:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk200 = 18574.0f;
            o->unk204 = -969.0f;
            o->unk208 = 10512.5f;
            o->unk1F4 = 0xC88A;
            func_09D29000_em83(o, 0);
            sub->w28 = 0;
            sub->w20 = 0;
            sub->w24 = o->unk1F4;
            func_08865E40(o);
            func_09AC5520(o, 0x44F, 0, 0x4A, 0);
            func_09AC5520(o, 0x517, 0, 0x4A, 1);
            func_09AC5520(o, 0x5DF, 0, 0x4A, 2);
            func_09D28618_em83(o, 2);
            o->unk414 = 0x79;
        }
        break;
    case 2:
        o->unk414--;
        func_09D290A0_em83(o);
        func_09AC8CF8(o, &sub->w20);
        func_09D28618_em83(o, 2);
        if (o->unk414 <= 0) {
            o->unk1D5++;
            o->unk414 = 0x23;
        }
        break;
    case 3:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk200 = 11453.48f;
            o->unk204 = -1055.2f;
            o->unk208 = 10385.2f;
            o->unk1F4 = 0xC3BD;
            o->unk414 = 0x34;
        }
        break;
    case 4:
        if (--o->unk414 == 0x16) {
            Vec pos;
            Vec off;

            vec_copy((Vec *)&o->unk200, &pos);
            pos.y = o->unk2A0;
            vec_set(&off, 0.0f, 0.0f, 250.0f, 0.0f);
            vec_rot_y(&off, ANG(o->unk1F4));
            vec_add(&off, &pos, &pos);
            func_09D2B638_em83(o, &pos);
        }
        if (o->unk414 <= 0) {
            o->unk1D5++;
            func_09AC5228(o, 0x77, 0, 0);
            sub->w28 = 0;
            sub->w20 = 0;
            sub->w24 = o->unk1F4;
            func_08865E40(o);
            func_09D29000_em83(o, 1);
            o->unk414 = 0x13;
        }
        break;
    case 5:
        o->unk414--;
        func_09D290A0_em83(o);
        func_09AC8CF8(o, &sub->w20);
        if (o->unk414 <= 0) {
            o->unk1D5++;
            o->unk200 = 10736.2f;
            o->unk204 = 648.5f;
            o->unk208 = 10451.1f;
            o->unk1F4 = 0xC3BD;
            func_09AC5228(o, 0x77, 0, 0x12);
            sub->w28 = 0;
            sub->w20 = 0;
            sub->w24 = o->unk1F4;
            func_08865E40(o);
            func_09D29000_em83(o, 2);
            func_09D292A0_em83(o, 0);
            o->unk414 = 0;
        }
        break;
    case 6:
        func_09D290A0_em83(o);
        func_09AC8CF8(o, &sub->w20);
        func_09D29348_em83(o);
        if (o->unk204 <= o->unk2CC) {
            o->unk204 = o->unk2CC;
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_08865E40(o);
            o->unk1F8 = 0;
            o->unk1F0 = 0;
            func_09AC5228(o, 0x79, 0, 0);
        }
        break;
    case 7:
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5 = st + 1;
            func_09AC5520(o, 0x462, 0, 0, 0);
            func_09AC5520(o, 0x52A, 0, 0, 1);
            func_09AC5520(o, 0x5F2, 0, 0, 2);
            o->unk414 = 0x10;
        }
        break;
    case 8:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk200 = 9159.1f;
            o->unk204 = -108.3f;
            o->unk208 = 10632.3f;
            o->unk1F4 = 0xA99B;
            func_09AC5520(o, 0x462, 0, 0x10, 0);
            func_09AC5520(o, 0x52A, 0, 0x10, 1);
            func_09AC5520(o, 0x5F2, 0, 0x10, 2);
            o->unk414 = 0x29;
        }
        break;
    case 9:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk200 = 7722.773f;
            o->unk204 = -91.3421f;
            o->unk208 = 7820.3325f;
            o->unk1F4 = 0x2D84;
            o->unk410 &= ~2;
            func_09AC5520(o, 0x40C, 0, 8, 0);
            func_09AC5520(o, 0x4D4, 0, 8, 1);
            func_09AC5520(o, 0x59C, 0, 8, 2);
            o->unk280 = 0;
            o->unk414 = 0x1D;
        }
        break;
    case 10:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk200 = 7869.66f;
            o->unk204 = -91.3421f;
            o->unk208 = 7853.628f;
            o->unk1F4 = 0x2912;
            o->unk410 &= ~2;
            func_09AC5520(o, 0x40C, 0, 0x30, 0);
            func_09AC5520(o, 0x4D4, 0, 0x30, 1);
            func_09AC5520(o, 0x59C, 0, 0x30, 2);
            o->unk414 = 0x12;
        }
        break;
    case 11:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk200 = 8543.9f;
            o->unk204 = -91.34f;
            o->unk208 = 8298.2f;
            o->unk1F4 = 0x2912;
            func_09AC5228(o, 0x8F, 0, 0xE);
            o->unk414 = 0x64;
        }
        break;
    case 12:
        if (--o->unk414 <= 0) {
            o->unk1D5++;
            o->unk200 = 8476.9f;
            o->unk204 = -91.34f;
            o->unk208 = 8338.7f;
            o->unk1F4 = 0x2911;
            o->unk410 &= ~2;
            func_09AC5520(o, 0x417, 0, 0, 0);
            func_09AC5520(o, 0x4df, 0, 0, 1);
            func_09AC5520(o, 0x5A7, 0, 0, 2);
            o->unk414 = 0;
        }
        break;
    case 13:
        if (func_08864348(&o->unk80, 0, 78.0f)) {
            func_09B63E40(D_09C18FD0, o, 0x22, 0x26, 0, 0x444, 0, 0);
            func_09D2C540_em83(o);
        }
        if ((s32)((o->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            o->unk1D5++;
            func_09AC5228(o, 1, 0xA, 0);
        }
        break;
    case 14:
        if (func_0884FB38(D_089CC438, 0x164) == 1) {
            o->unk1D5++;
            o->unk410 |= 1;
            func_09D1E850_em83((Unk09AC46B0 *)o, 0);
        }
        break;
    }
}
