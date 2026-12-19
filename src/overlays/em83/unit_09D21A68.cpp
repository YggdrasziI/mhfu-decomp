/* unit_09D21A68: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21A68_em83.
 */
/* func_09D21A68_em83 (em83.ovl, ULES01213): jump attack state machine; close
 * relative of func_09D20EC0_em21 (src/overlays/em21/unit_09D20EC0.cpp). */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* VObj: placeholder class; the method at vtable offset 0x88 is called. */
struct VObj {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
    virtual void vfunc_24();
    virtual void vfunc_28();
    virtual void vfunc_2C();
    virtual void vfunc_30();
    virtual void vfunc_34();
    virtual void vfunc_38();
    virtual void vfunc_3C();
    virtual void vfunc_40();
    virtual void vfunc_44();
    virtual void vfunc_48();
    virtual void vfunc_4C();
    virtual void vfunc_50();
    virtual void vfunc_54();
    virtual void vfunc_58();
    virtual void vfunc_5C();
    virtual void vfunc_60();
    virtual void vfunc_64();
    virtual void vfunc_68();
    virtual void vfunc_6C();
    virtual void vfunc_70();
    virtual void vfunc_74();
    virtual void vfunc_78();
    virtual void vfunc_7C();
    virtual void vfunc_80();
    virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad4[0xBC - 0x4];
    u16 h0BC;
    char padBE[0x1D5 - 0xBE];
    u8 b1D5;
    u8 b1D6;
    char pad1D7[0x1F4 - 0x1D7];
    s32 w1F4;
    char pad1F8[0x200 - 0x1F8];
    Vec pos;
    char pad210[0x244 - 0x210];
    f32 f244;
    f32 f248;
    char pad24C[0x254 - 0x24C];
    f32 f254;
    f32 f258;
    char pad25C[0x280 - 0x25C];
    u8 b280;
    char pad281[0x2A0 - 0x281];
    f32 f2A0;
    char pad2A4[0x2A8 - 0x2A4];
    f32 f2A8;
    char pad2AC[0x2CC - 0x2AC];
    f32 f2CC;
    char pad2D0[0x410 - 0x2D0];
    s32 w410;
    s32 w414;
    char pad418[0x5D0 - 0x418];
    Vec tgt;
    char pad5E0[0x6DB - 0x5E0];
    u8 b6DB;
    char pad6DC[0x76C - 0x6DC];
    f32 f76C;
    char pad770[0x790 - 0x770];
    s32 w790[8];
};

extern "C" {
extern void func_09D1E958_em83(VObj *, u8, u8);
extern void func_09AC5228(VObj *, s32, s32, s32);
extern void func_08865E40(VObj *);
extern u16 func_09AC8AF0(VObj *, Vec *, Vec *);
extern void func_09AC8DE0(VObj *, s32 *);
extern s32 func_09D28EA0_em83(VObj *, u8);
extern void func_09D28A78_em83(VObj *, s32);
extern void func_09D1E8D0_em83(VObj *, s32);
void func_09D21A68_em83(VObj *o, u8 a1);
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

static inline void set_accel(VObj *o, s32 n)
{
    o->w414 = n;
    o->f258 = (o->f76C - (f32)o->w414 * o->f248) / (f32)(o->w414 * o->w414 / 2);
}

void func_09D21A68_em83(VObj *o, u8 a1)
{
    s32 *w;

    w = o->w790;
    switch (o->b1D5) {
    case 0:
        o->b1D5++;
        o->w410 &= ~2;
        func_09D1E958_em83(o, 0, 0);
        func_09AC5228(o, 0x78, 0, 0);
        func_08865E40(o);
        switch (a1) {
        case 1:
            o->w1F4 = func_09AC8AF0(o, &o->pos, &o->tgt);
            break;
        }
        break;
    case 1:
        if ((s32)((o->h0BC & 1) != 0) == 0) {
            o->b1D5++;
            o->b280 = 2;
            func_09AC5228(o, 0x77, 0, 0);
            o->f254 = -4.0f;
            switch (a1) {
            default:
                o->f244 = 50.0f;
                o->f248 = 100.0f;
                break;
            case 1:
                o->f244 = 60.0f * (-0.5f * o->f254);
                o->f248 = dist_xz(&o->tgt, &o->pos) / 60.0f;
                break;
            case 2:
                o->f248 = 100.0f;
                o->f244 = -(o->f254 * (dist_xz(&o->tgt, &o->pos) / o->f248)) / 2.0f;
                break;
            }
        }
        break;
    case 2:
        w[8] = 0;
        w[9] = o->w1F4;
        w[10] = 0;
        func_09AC8DE0(o, &w[8]);
        if (o->b1D6 == 0 && o->pos.y <= o->f2A0 + o->f2A8 &&
            (u8)func_09D28EA0_em83(o, 0) == 1) {
            o->b1D6++;
            func_09D28A78_em83(o, 0);
        }
        if (o->pos.y <= o->f2A0) {
            o->b280 = 4;
        }
        if (o->f244 < 0.0f) {
            if ((a1 != 0 && (u8)func_09D28EA0_em83(o, 0) == 1) ||
                (a1 == 0 && (u8)func_09D28EA0_em83(o, 1) == 1)) {
                if (o->pos.y < o->f2A0) {
                    o->b1D5++;
                    o->pos.y = o->f2A0;
                    o->b280 = 4;
                    o->f244 = 0.0f;
                    o->f254 = 0.0f;
                    func_09AC5228(o, 0x67, 10, 0);
                    if (a1 != 1) {
                        o->f76C = 1000.0f;
                    } else {
                        o->f76C = 0.0f;
                    }
                    set_accel(o, 60);
                }
            } else if (o->pos.y < o->f2CC) {
                o->b1D5 = 0x63;
                o->pos.y = o->f2CC;
                o->vfunc_88(1, 4, 4);
            }
        }
        break;
    case 3:
        w[9] = o->w1F4;
        func_09AC8DE0(o, &w[8]);
        o->f76C -= o->f248;
        if (o->f76C <= 0.0f || o->f248 <= 0.0f) {
            o->b1D5++;
            func_09D1E8D0_em83(o, 0);
        }
        break;
    case 0x63:
        if (o->b6DB) {
            o->pos.y = o->f2CC;
            o->vfunc_88(1, 4, 4);
        }
        break;
    }
}
