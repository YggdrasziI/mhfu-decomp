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

typedef struct Obj {
    char pad000[0x80];
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F0 - 0x1D6];
    s32 w1F0; /* 0x1F0 */
    s32 w1F4; /* 0x1F4 */
    s32 w1F8; /* 0x1F8 */
    char pad1FC[0x200 - 0x1FC];
    Vec pos; /* 0x200 */
    char pad210[0x280 - 0x210];
    u8 b280; /* 0x280 */
    char pad281[0x2A0 - 0x281];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x2BA - 0x2A4];
    s16 h2BA; /* 0x2BA */
    char pad2BC[0x2CC - 0x2BC];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x35E - 0x2D0];
    s16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 w410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x4B4 - 0x418];
    u8 b4B4; /* 0x4B4 */
    char pad4B5[0x790 - 0x4B5];
    Sub sub; /* 0x790 */
} Obj;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_08864348(char *, s32, f32);
extern void func_08865E40(Obj *);
extern void func_09AC5228(Obj *, s32, s32, s32);
extern void func_09AC5520(Obj *, s32, s32, s32, s32);
extern void func_09AC8CF8(Obj *, s32 *);
extern void func_09AD8638(Obj *);
extern void func_09B63E40(Unk09C18FD0 *, Obj *, s32, s32, s32, s32, s32, s32);
extern void func_09D1E850_em83(Obj *, s32);
extern void func_09D28618_em83(Obj *, s32);
extern void func_09D29000_em83(Obj *, s8);
extern void func_09D290A0_em83(Obj *);
extern void func_09D292A0_em83(Obj *, s8);
extern void func_09D29348_em83(Obj *);
extern void func_09D2B638_em83(Obj *, Vec *);
extern void func_09D2C540_em83(Obj *);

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

void func_09D26490_em83(Obj *o) {
    u8 st;
    Sub *sub;

    o->b4B4 = 5;
    o->h35E = 5;
    o->h2BA = 5;
    o->w410 &= ~1;
    sub = &o->sub;
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->pos.x = 18574.0f;
        o->pos.y = -969.0f;
        o->pos.z = 10512.5f;
        o->w1F4 = 0xC88A;
        o->b280 = 2;
        o->w410 &= ~2;
        func_09AD8638(o);
        o->timer = 0x272;
        break;
    case 1:
        if (--o->timer <= 0) {
            o->state++;
            o->pos.x = 18574.0f;
            o->pos.y = -969.0f;
            o->pos.z = 10512.5f;
            o->w1F4 = 0xC88A;
            func_09D29000_em83(o, 0);
            sub->w28 = 0;
            sub->w20 = 0;
            sub->w24 = o->w1F4;
            func_08865E40(o);
            func_09AC5520(o, 0x44F, 0, 0x4A, 0);
            func_09AC5520(o, 0x517, 0, 0x4A, 1);
            func_09AC5520(o, 0x5DF, 0, 0x4A, 2);
            func_09D28618_em83(o, 2);
            o->timer = 0x79;
        }
        break;
    case 2:
        o->timer--;
        func_09D290A0_em83(o);
        func_09AC8CF8(o, &sub->w20);
        func_09D28618_em83(o, 2);
        if (o->timer <= 0) {
            o->state++;
            o->timer = 0x23;
        }
        break;
    case 3:
        if (--o->timer <= 0) {
            o->state++;
            o->pos.x = 11453.48f;
            o->pos.y = -1055.2f;
            o->pos.z = 10385.2f;
            o->w1F4 = 0xC3BD;
            o->timer = 0x34;
        }
        break;
    case 4:
        if (--o->timer == 0x16) {
            Vec pos;
            Vec off;

            vec_copy(&o->pos, &pos);
            pos.y = o->f2A0;
            vec_set(&off, 0.0f, 0.0f, 250.0f, 0.0f);
            vec_rot_y(&off, ANG(o->w1F4));
            vec_add(&off, &pos, &pos);
            func_09D2B638_em83(o, &pos);
        }
        if (o->timer <= 0) {
            o->state++;
            func_09AC5228(o, 0x77, 0, 0);
            sub->w28 = 0;
            sub->w20 = 0;
            sub->w24 = o->w1F4;
            func_08865E40(o);
            func_09D29000_em83(o, 1);
            o->timer = 0x13;
        }
        break;
    case 5:
        o->timer--;
        func_09D290A0_em83(o);
        func_09AC8CF8(o, &sub->w20);
        if (o->timer <= 0) {
            o->state++;
            o->pos.x = 10736.2f;
            o->pos.y = 648.5f;
            o->pos.z = 10451.1f;
            o->w1F4 = 0xC3BD;
            func_09AC5228(o, 0x77, 0, 0x12);
            sub->w28 = 0;
            sub->w20 = 0;
            sub->w24 = o->w1F4;
            func_08865E40(o);
            func_09D29000_em83(o, 2);
            func_09D292A0_em83(o, 0);
            o->timer = 0;
        }
        break;
    case 6:
        func_09D290A0_em83(o);
        func_09AC8CF8(o, &sub->w20);
        func_09D29348_em83(o);
        if (o->pos.y <= o->f2CC) {
            o->pos.y = o->f2CC;
        }
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_08865E40(o);
            o->w1F8 = 0;
            o->w1F0 = 0;
            func_09AC5228(o, 0x79, 0, 0);
        }
        break;
    case 7:
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state = st + 1;
            func_09AC5520(o, 0x462, 0, 0, 0);
            func_09AC5520(o, 0x52A, 0, 0, 1);
            func_09AC5520(o, 0x5F2, 0, 0, 2);
            o->timer = 0x10;
        }
        break;
    case 8:
        if (--o->timer <= 0) {
            o->state++;
            o->pos.x = 9159.1f;
            o->pos.y = -108.3f;
            o->pos.z = 10632.3f;
            o->w1F4 = 0xA99B;
            func_09AC5520(o, 0x462, 0, 0x10, 0);
            func_09AC5520(o, 0x52A, 0, 0x10, 1);
            func_09AC5520(o, 0x5F2, 0, 0x10, 2);
            o->timer = 0x29;
        }
        break;
    case 9:
        if (--o->timer <= 0) {
            o->state++;
            o->pos.x = 7722.773f;
            o->pos.y = -91.3421f;
            o->pos.z = 7820.3325f;
            o->w1F4 = 0x2D84;
            o->w410 &= ~2;
            func_09AC5520(o, 0x40C, 0, 8, 0);
            func_09AC5520(o, 0x4D4, 0, 8, 1);
            func_09AC5520(o, 0x59C, 0, 8, 2);
            o->b280 = 0;
            o->timer = 0x1D;
        }
        break;
    case 10:
        if (--o->timer <= 0) {
            o->state++;
            o->pos.x = 7869.66f;
            o->pos.y = -91.3421f;
            o->pos.z = 7853.628f;
            o->w1F4 = 0x2912;
            o->w410 &= ~2;
            func_09AC5520(o, 0x40C, 0, 0x30, 0);
            func_09AC5520(o, 0x4D4, 0, 0x30, 1);
            func_09AC5520(o, 0x59C, 0, 0x30, 2);
            o->timer = 0x12;
        }
        break;
    case 11:
        if (--o->timer <= 0) {
            o->state++;
            o->pos.x = 8543.9f;
            o->pos.y = -91.34f;
            o->pos.z = 8298.2f;
            o->w1F4 = 0x2912;
            func_09AC5228(o, 0x8F, 0, 0xE);
            o->timer = 0x64;
        }
        break;
    case 12:
        if (--o->timer <= 0) {
            o->state++;
            o->pos.x = 8476.9f;
            o->pos.y = -91.34f;
            o->pos.z = 8338.7f;
            o->w1F4 = 0x2911;
            o->w410 &= ~2;
            func_09AC5520(o, 0x417, 0, 0, 0);
            func_09AC5520(o, 0x4df, 0, 0, 1);
            func_09AC5520(o, 0x5A7, 0, 0, 2);
            o->timer = 0;
        }
        break;
    case 13:
        if (func_08864348(o->sub80, 0, 78.0f)) {
            func_09B63E40(D_09C18FD0, o, 0x22, 0x26, 0, 0x444, 0, 0);
            func_09D2C540_em83(o);
        }
        if ((s32)((o->hBC & 1) != 0) == 0) {
            o->state++;
            func_09AC5228(o, 1, 0xA, 0);
        }
        break;
    case 14:
        if (func_0884FB38(D_089CC438, 0x164) == 1) {
            o->state++;
            o->w410 |= 1;
            func_09D1E850_em83(o, 0);
        }
        break;
    }
}
