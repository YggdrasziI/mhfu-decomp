/* unit_09D24600: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24600_em83.
 */
/* func_09D24600_em83 (em83.ovl, ULES01213) */
#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Tbl {
    s16 h0;
    char pad2[0x1D0 - 0x2];
} Tbl;

struct VObj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad4[0xBC - 0x4];
    u16 h0BC;
    char padBE[0x1D5 - 0xBE];
    u8 b1D5;
    char pad1D6[0x1E8 - 0x1D6];
    u8 b1E8;
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4;
    char pad1F8[0x200 - 0x1F8];
    Vec pos;
    char pad210[0x244 - 0x210];
    f32 f244;
    f32 f248;
    char pad24C[0x254 - 0x24C];
    f32 f254;
    char pad258[0x280 - 0x258];
    u8 b280;
    char pad281[0x2A0 - 0x281];
    f32 f2A0;
    char pad2A4[0x2CC - 0x2A4];
    f32 f2CC;
    char pad2D0[0x2E4 - 0x2D0];
    s16 h2E4;
    char pad2E6[0x410 - 0x2E6];
    s32 w410;
    s32 w414;
    char pad418[0x4B6 - 0x418];
    u8 b4B6;
    char pad4B7[0x570 - 0x4B7];
    s16 h570;
    char pad572[0x5D0 - 0x572];
    Vec tgt;
    char pad5E0[0x638 - 0x5E0];
    s32 w638;
    char pad63C[0x6DB - 0x63C];
    u8 b6DB;
    char pad6DC[0x790 - 0x6DC];
    s32 w790[12];
};

extern "C" {
extern Tbl D_09BB8AF8[];
extern void func_09AD8778(VObj *, s32);
extern void func_09D1E958_em83(VObj *, u8, u8);
extern void func_09AC5228(VObj *, s32, s32, s32);
extern void func_08865E40(VObj *);
extern u16 func_09AC8AF0(VObj *, Vec *, Vec *);
extern void func_09AC92B0(VObj *, s32, s32);
extern void func_09ABAEF0(VObj *);
extern void func_09AC8DE0(VObj *, s32 *);
extern void func_09D28A78_em83(VObj *, s32);
extern void func_09AD7A08(VObj *, void *, s32);
extern void func_09AD37F8(VObj *, s16);
extern void func_09D1E850_em83(VObj *, s32);
void func_09D24600_em83(VObj *o);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;
    f32 *pr = &r;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
    return r;
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    return vec_dist(&ta, &tb);
}

void func_09D24600_em83(VObj *o)
{
    s32 *w;

    w = o->w790;
    func_09AD8778(o, 3);
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->w410 &= ~2;
        func_09D1E958_em83(o, 4, 0);
        func_08865E40(o);
        func_09AC5228(o, 0x7E, 0, 0);
        o->w1F4 = func_09AC8AF0(o, &o->pos, &o->tgt);
        o->w638 &= ~0x40;
        o->w414 = 30;
        o->f254 = -10.0f;
        o->f244 = (o->tgt.y - o->pos.y) / (f32)o->w414 - o->f254 * (f32)o->w414 / 2.0f;
        o->f248 = dist_xz(&o->pos, &o->tgt) / (f32)o->w414;
        func_09AC92B0(o, 1, D_09BB8AF8[o->b1E8].h0);
        w[8] = 0;
        w[10] = 0;
        func_09ABAEF0(o);
        o->b4B6 = 0;
        break;
    case 1:
        w[9] = o->w1F4;
        func_09AC8DE0(o, &w[8]);
        if (o->pos.y >= o->f2A0) {
            o->b1D5++;
            o->b280 = 2;
            func_09D28A78_em83(o, 0);
        }
        break;
    case 2:
        w[9] = o->w1F4;
        func_09AC8DE0(o, &w[8]);
        if (o->f244 < 0.0f && o->pos.y < o->f2CC) {
            o->b1D5++;
            o->b280 = 0;
            o->pos.y = o->f2CC;
            func_09AC5228(o, 0x79, 0, 0);
        }
        break;
    case 3:
        if ((s32)((o->h0BC & 1) != 0) == 0) {
            func_09AD7A08(o, &o->pos, 0);
            o->h2E4 -= 100;
            if (o->b6DB != 0 && o->h2E4 <= 0) {
                o->h2E4 = 0;
                o->b1D5 = 0x63;
                o->vfunc_88(5, 3, 3);
            } else {
                o->b1D5++;
                func_09AC5228(o, 0x4B, 0, 0);
                o->w414 = 300;
            }
        }
        break;
    case 4:
        if (--o->w414 <= 0) {
            o->b1D5++;
        }
        break;
    case 5:
        if ((s32)((o->h0BC & 1) != 0) == 0) {
            o->b1D5++;
            func_09AC5228(o, 0x80, 0, 0);
        }
        break;
    case 6:
        if ((s32)((o->h0BC & 1) != 0) == 0) {
            o->b1D5++;
            func_09AC5228(o, 0x7C, 0, 0);
        }
        break;
    case 7:
        if ((s32)((o->h0BC & 1) != 0) == 0) {
            o->b1D5++;
            func_09AD37F8(o, o->h570);
            func_09D1E850_em83(o, 0);
        }
        break;
    }
}
