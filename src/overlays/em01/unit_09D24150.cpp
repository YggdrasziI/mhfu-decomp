/* unit_09D24150: module em01 (ULES01213)
 * Bounds: func_09D24150_em01 to func_09D27368_em01 (0x09D24150-0x09D27FD8). One
 * unit because func_09D24480_em01 is static: func_09D24150_em01 and
 * func_09D27368_em01 keep argument registers live across their calls to it, which
 * the compiler does only for a static function of the same file. Owns the jump
 * tables 0x09D44B90 (func_09D24710_em01), 0x09D44BB0 (func_09D249F0_em01),
 * 0x09D44BD0 (func_09D24D78_em01), 0x09D44BF0 (func_09D25D98_em01) and 0x09D44C10
 * (func_09D27368_em01). C++ for the virtual calls; the functions first written
 * in C compile the same way.
 */
#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct IVec {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Rec {
    char pad00[0x18];
    f32 f18;
    f32 f1C;
} Rec;

struct Obj_09D25AE0 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x80 - 0x4];
    char sub80[0xBC - 0x80]; /* 0x80 */
    u16 hBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x280 - 0x1F8];
    u8 b280; /* 0x280 */
    char pad281[0x35E - 0x281];
    s16 h35E; /* 0x35E */
    char pad360[0x410 - 0x360];
    s32 w410; /* 0x410 */
    char pad414[0x4B0 - 0x414];
    f32 f4B0; /* 0x4B0 */
    char pad4B4[0x6DB - 0x4B4];
    u8 b6DB; /* 0x6DB */
};

struct Obj_09D264E8 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 flag6DB; /* 0x6DB */
};

struct Obj_09D265E8 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x80 - 0x4];
    char frame[0x3C]; /* 0x80 */
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x1E8 - 0x1D6];
    u8 kind; /* 0x1E8 */
    char pad1E9[0x200 - 0x1E9];
    char pos[0x80]; /* 0x200 */
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer414; /* 0x414 */
    char pad418[0x4B6 - 0x418];
    u8 b4B6; /* 0x4B6 */
    char pad4B7[0x523 - 0x4B7];
    u8 b523; /* 0x523 */
    char pad524[0x5F0 - 0x524];
    s8 b5F0; /* 0x5F0 */
    char pad5F1[0x6DB - 0x5F1];
    u8 b6DB; /* 0x6DB */
};

struct Obj_09D26750 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0xBC - 0x4];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x523 - 0x281];
    u8 b523; /* 0x523 */
    char pad524[0x5F0 - 0x524];
    u8 b5F0; /* 0x5F0 */
    char pad5F1[0x6DB - 0x5F1];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x77A - 0x6DC];
    s16 timer77A; /* 0x77A */
};

struct Obj_09D26878 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x1D5 - 0x4];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x414 - 0x281];
    s32 timer414; /* 0x414 */
    char pad418[0x523 - 0x418];
    u8 flag523; /* 0x523 */
    char pad524[0x5F0 - 0x524];
    u8 b5F0; /* 0x5F0 */
    char pad5F1[0x6DB - 0x5F1];
    u8 flag6DB; /* 0x6DB */
};

struct Obj_09D26C38 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0xBC - 0x4];
    u16 flagsBC; /* 0xBC */
    char padBE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 b280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    char pad414[0x4B6 - 0x414];
    u8 b4B6; /* 0x4B6 */
    char pad4B7[0x5F0 - 0x4B7];
    u8 b5F0; /* 0x5F0 */
    char pad5F1[0x6DB - 0x5F1];
    u8 b6DB; /* 0x6DB */
};

struct Obj_09D26E28 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x9C - 0x4];
    f32 f9C; /* 0x9C */
    char pad0A0[0xBC - 0xA0];
    u16 flagsBC; /* 0xBC */
    char pad0BE[0x1D5 - 0xBE];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x410 - 0x281];
    s32 flags410; /* 0x410 */
    s32 timer; /* 0x414 */
    char pad418[0x6DB - 0x418];
    u8 flag6DB; /* 0x6DB */
};

struct Obj_09D26FB8 {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
    char pad004[0x9C - 0x4];
    f32 f9C; /* 0x9C */
    char pad0A0[0x1D5 - 0xA0];
    u8 state; /* 0x1D5 */
    char pad1D6[0x280 - 0x1D6];
    u8 flag280; /* 0x280 */
    char pad281[0x414 - 0x281];
    s32 timer; /* 0x414 */
    char pad418[0x523 - 0x418];
    u8 flag523; /* 0x523 */
    char pad524[0x5F0 - 0x524];
    u8 b5F0; /* 0x5F0 */
    char pad5F1[0x6DB - 0x5F1];
    u8 flag6DB; /* 0x6DB */
};

extern "C" {

extern char *D_089CBBE4;
extern char *D_089CC438;
extern char *D_08A631A0;
extern char *D_09C18FD0;
extern Rec D_09CDEF40[];
extern char D_09D355A0_em01[];

void func_08812F90(char *arg0, s32 arg1, char *arg2);
s32 func_08864348(char *, s32, f32);
s32 func_08864408(char *, s32, f32);
void func_08865A64(void *, s32);
void func_08865A9C(void *, s32);
void func_08865E40(char *);
u16 func_088900C4(char *, s32);
void func_09ABAEF0(void *o);
void func_09AC5228(void *o, s32 idx, s32 a2, s32 a3);
void func_09AC8630(char *, s32, s32);
u16 func_09AC8AF0(char *, char *, char *);
void func_09AC8CF8(char *, char *);
void func_09AC8DE0(char *, char *);
void func_09ACD3F0(void *o, s32 a1);
void func_09ACF980(char *, char *, f32, f32);
void func_09AD09E8(void *o);
void func_09AD7A08(void *o, void *p, s32 a);
void func_09AD8768(void *o);
void func_09AD8778(void *o, s32 a);
void func_09AD8880(char *, s32, char *);
s32 func_09AD95B8(char *, u16, u16, u16, u16);
void func_09AD9B50(char *, u16, s32);
void func_09B63D30(char *, char *, s32, s32, s32, s32, s32);
void func_09C6F220(char *, s32, s32);
void func_09C7F280(char *, s32, s32, s32);
void func_09C8A430(f32, char *, s32, s32);
void func_09C97120(void *ent, s32 a, s32 b, f32 x, f32 y, s32 c);
void func_09D1A350_em01(char *, s16, s32);
void func_09D1A3D0_em01(char *, u8);
void func_09D24270_em01(f32 *dst, f32 *src, f32 ang);
void func_09D24320_em01(f32 *dst, f32 *src, f32 ang);
void func_09D243D0_em01(f32 *dst, f32 *src, f32 ang);
static void func_09D24480_em01(f32 *dst);
void func_09D24498_em01(f32 *arg0, u16 *arg1);
void func_09D2A6F0_em01(char *, s32, s32, s32);
void func_09D2D120_em01(void *);
s32 func_09D2D268_em01(char *);
void func_09D2EB80_em01(char *, s32);
void func_09D2EC88_em01(char *, u8);
s32 func_09D2EFC8_em01(char *);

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

static inline void mtx_identity(float *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_mul3(float *out, float *a, float *b) {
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

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_dist(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 dist_xz(Vec *a, Vec *b) {
    Vec ta;
    Vec tb;
    f32 r;

    vec_copy(&ta, a);
    vec_copy(&tb, b);
    ta.y = 0.0f;
    tb.y = 0.0f;
    vec_dist(&tb, &ta, &r);
    return r;
}

static inline void mtx_from_rot(Mtx *m, IVec *rot) {
    Vec ang;

    func_09D24498_em01(&ang.x, (u16 *)rot);
    func_09D24480_em01(m->m);
    func_09D243D0_em01(m->m, m->m, ang.y);
    func_09D24320_em01(m->m, m->m, ang.x);
    func_09D24270_em01(m->m, m->m, ang.z);
}

static inline s32 is_busy(char *o)
{
    return (*(u16 *)(o + 0xBC) & 1) ? 1 : 0;
}

#pragma optimize_for_size off
/* func_09D24150_em01: moves the object 10 units along its heading, or the
 * opposite heading when back is set. */
void func_09D24150_em01(char *p, s8 back) {
    Vec v;
    Vec out;
    Mtx m;
    IVec rot;
    Vec ang;

    rot.x = 0;
    if (back == 0) {
        rot.y = *(s32 *)(p + 0x1F4);
    } else {
        rot.y = (u16)(*(s32 *)(p + 0x1F4) + 0x8000);
    }
    rot.z = 0;
    vec_set(&v, 0.0f, 0.0f, 10.0f, 1.0f);
    func_09D24498_em01((f32 *)&ang, (u16 *)&rot);
    func_09D24480_em01(m.m);
    func_09D243D0_em01(m.m, m.m, ang.y);
    func_09D24320_em01(m.m, m.m, ang.x);
    func_09D24270_em01(m.m, m.m, ang.z);
    vec_xform(&m, &v, &out);
    *(f32 *)(p + 0x200) += out.x;
    *(f32 *)(p + 0x208) += out.z;
}
#pragma optimize_for_size reset

static inline void rot_z(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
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

/* func_09D24270_em01: same code as func_088653D0 (src/unit_088653D0.c) with other symbols. */
void func_09D24270_em01(float *dst, float *src, float ang) {
    Mtx m;

    mtx_identity(m.m);
    rot_z(&m, ang);
    mtx_mul3(dst, m.m, src);
}

static inline void rot_x(float *m, float ang) {
    float *pa = &ang;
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

/* func_09D24320_em01: same code as func_08865480 (src/unit_08865480.c) with other symbols. */
void func_09D24320_em01(float *out, float *in, float ang) {
    Mtx tmp;

    mtx_identity(tmp.m);
    rot_x(tmp.m, ang);
    mtx_mul3(out, tmp.m, in);
}

static inline void rot_y(f32 *m, f32 ang) {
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

/* Same code as func_08865530 (src/unit_08865530.c) with other symbols. */
/* func_09D243D0_em01: rotates the 3x3 part of src about Y by ang (in turns)
 * and stores it to dst. */
void func_09D243D0_em01(f32 *dst, f32 *src, f32 ang) {
    f32 m[16] __attribute__((aligned(16)));

    mtx_identity(m);
    rot_y(m, ang);
    mtx_mul3(dst, m, src);
}

/* func_09D24480_em01: same code as func_088655E0 (src/unit_088655E0.c) with other symbols. */
static void func_09D24480_em01(f32 *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

#pragma optimize_for_size off
/* Same code as func_088655F8 (src/unit_088655F8.c) with other symbols. */
/* func_09D24498_em01: converts three u16 angles (65536 units per turn) to radians. */
void func_09D24498_em01(f32 *arg0, u16 *arg1) {
    arg0[0] = 9.58738e-5f * (s32)arg1[0];
    arg0[1] = 9.58738e-5f * (s32)arg1[2];
    arg0[2] = 9.58738e-5f * (s32)arg1[4];
    ((s32 *)arg0)[3] = 0;
}
#pragma optimize_for_size reset

#pragma optimize_for_size off
void func_09D244E8_em01(char *p, s8 side) {
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x31, 0, 0);
        func_09D2EC88_em01(p, 0xD);
        break;
    case 1:
        func_09D2A6F0_em01(p, 0x78, 0x20, 0x23);
        func_09D2EFC8_em01(p);
        func_09D24150_em01(p, side);
        if (func_08864348(p + 0x80, 0, 60.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x2E, 0, 0);
            func_09D2EC88_em01(p, 0x10);
        }
        break;
    case 2:
        func_09D2A6F0_em01(p, 0x78, 0x20, 0x23);
        func_09D2EFC8_em01(p);
        func_09D24150_em01(p, side);
        if (func_08864348(p + 0x80, 0, 6.0f) != 0) {
            func_09C7F280(p, 0x24, 1, 0);
            func_09C7F280(p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 1, 0x2D83, 0);
        }
        if (func_08864348(p + 0x80, 0, 40.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xF, 2, 0x22);
        }
        break;
    case 3:
        func_09D2EB80_em01(p, 1);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A3D0_em01(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
#pragma optimize_for_size reset

void func_09D24710_em01(char *p, s8 side) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x31, 0, 0);
        func_09D2EC88_em01(p, 0xD);
        break;
    case 1:
        func_09D2A6F0_em01(p, 0x78, 0x20, 0x23);
        func_09D2EFC8_em01(p);
        func_09D24150_em01(p, side);
        if (func_08864348(p + 0x80, 0, 60.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x2E, 0, 0);
            func_09D2EC88_em01(p, 0x10);
        }
        break;
    case 2:
    case 3:
    case 4:
        func_09D2EFC8_em01(p);
        func_09D24150_em01(p, side);
        if (func_08864348(p + 0x80, 1, 6.0f)) {
            func_09C7F280(p, 0x24, 1, 0);
            func_09C7F280(p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 2, 0x2D83, 0);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x2E, 4, 0);
        }
        break;
    case 5:
        func_09D2EFC8_em01(p);
        func_09D24150_em01(p, side);
        if (func_08864348(p + 0x80, 1, 6.0f)) {
            func_09C7F280(p, 0x24, 1, 0);
            func_09C7F280(p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 2, 0x2D83, 0);
        }
        if (func_08864348(p + 0x80, 0, 40.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xF, 2, 0x22);
        }
        break;
    case 6:
        func_09D2EB80_em01(p, 1);
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A3D0_em01(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

/* Animation time between 50 and 70. */
static inline s32 in_window(char *p) {
    if ((u8)func_08864408(p + 0x80, 0, 50.0f) != 0 && (u8)func_08864408(p + 0x80, 0, 70.0f) == 0) {
        return 1;
    }
    return 0;
}

void func_09D249F0_em01(char *p) {
    s32 flag = 0;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x5C, 0, 0);
        func_09D2EC88_em01(p, 0xA);
        break;
    case 1:
        if (func_08864408(p + 0x80, 0, 94.0f)) {
            *(u8 *)(p + 0x280) = 2;
            flag = (u8)func_09D2EFC8_em01(p);
        }
        if (flag && *(f32 *)(p + 0x204) <= 372.0f + *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5D, 0, 0);
            func_09D2EC88_em01(p, 0xB);
        }
        break;
    case 2:
        func_09D2EFC8_em01(p);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x37, 0, 0);
            *(u8 *)(p + 0x280) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_09D2D120_em01(p);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 3:
        if (in_window(p)) {
            func_09AD9B50(p, 0x100, 2);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5C, 2, 0x46);
            func_09D2EC88_em01(p, 0xA);
        }
        break;
    case 4:
        if (func_08864408(p + 0x80, 0, 94.0f)) {
            *(u8 *)(p + 0x280) = 2;
            flag = (u8)func_09D2EFC8_em01(p);
        }
        if (flag && *(f32 *)(p + 0x204) <= 372.0f + *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5D, 0, 0);
            func_09D2EC88_em01(p, 0xB);
        }
        break;
    case 5:
        func_09D2EFC8_em01(p);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5E, 0, 0);
            *(u8 *)(p + 0x280) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_09D2D120_em01(p);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 6:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

/* Degrees to a 16-bit angle, rounded. */
#define DEG(x) ((u16)(s32)(0.5f + 65536.0f * (f32)(x) / 360.0f))

void func_09D24D78_em01(char *p, s8 kind) {
    s32 flag = 0;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        break;
    case 1:
        if (func_09AD95B8(p, 0xE38, 3, 6, 5)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x410) &= ~2;
            if (kind == 0) {
                func_09AC5228(p, 0x2F, 0, 0);
            } else if (kind == 1) {
                func_09AC5228(p, 0x32, 0, 0);
            }
        }
        break;
    case 2:
        if (kind == 0) {
            if (func_08864348(p + 0x80, 0, 194.0f)) {
                *(s32 *)(p + 0x410) &= ~2;
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0x3A, 0, 0);
            }
            if (func_08864408(p + 0x80, 0, 154.0f) && !func_08864408(p + 0x80, 0, 276.0f)) {
                if ((*(u16 *)(D_089CC438 + 0x1C) & 3) == 0) {
                    func_09C8A430(1.0f, p, 0x1A, func_088900C4(D_08A631A0, 1) & 1);
                }
            } else if (func_08864348(p + 0x80, 0, 78.0f)) {
                func_09C7F280(p, 0x24, 1, 0);
                func_09C7F280(p, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, 0, 0);
            }
        } else if (kind == 1) {
            if (func_08864348(p + 0x80, 0, 244.0f)) {
                *(s32 *)(p + 0x410) &= ~2;
                *(u8 *)(p + 0x1D5) += 1;
                func_09AC5228(p, 0x3A, 0, 0);
            }
            if (func_08864408(p + 0x80, 0, 256.0f) && !func_08864408(p + 0x80, 0, 316.0f) &&
                (*(u16 *)(D_089CC438 + 0x1C) & 3) == 0) {
                func_09C8A430(1.0f, p, 0x1A, 1);
            }
            if (func_08864348(p + 0x80, 0, 78.0f)) {
                func_09C7F280(p, 0x24, 1, 0);
                func_09C7F280(p, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, DEG((*(u16 *)(p + 0x322) & 1) * 2 + 4), 0);
            }
            if (func_08864348(p + 0x80, 0, 120.0f)) {
                func_09C7F280(p, 0x24, 1, 0);
                func_09C7F280(p, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, DEG((*(u16 *)(p + 0x322) & 1) * 2 + 5), 0xF1C8);
            }
            if (func_08864348(p + 0x80, 0, 164.0f)) {
                func_09C7F280(p, 0x24, 1, 0);
                func_09C7F280(p, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, DEG((*(u16 *)(p + 0x322) & 1) * 2 + 6), 0x9F5);
            }
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x410) &= ~2;
            func_09AC5228(p, 0x5C, 4, 0x5C);
            func_09D2EC88_em01(p, 0xA);
        }
        break;
    case 4:
        if (func_08864408(p + 0x80, 0, 104.0f)) {
            *(u8 *)(p + 0x280) = 2;
            flag = (u8)func_09D2EFC8_em01(p);
        }
        if (flag && *(f32 *)(p + 0x204) <= 372.0f + *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5D, 0, 0);
            func_09D2EC88_em01(p, 0xB);
        }
        break;
    case 5:
        func_09D2EFC8_em01(p);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5E, 0, 0);
            *(u8 *)(p + 0x280) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_09D2D120_em01(p);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 6:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

#pragma optimize_for_size off
/* func_09D25418_em01: three-step state machine on the byte at +0x1D5, with
 * effects timed on the frame at +0x80. */
void func_09D25418_em01(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        break;
    case 1:
        if (func_09AD95B8(p, 0xE38, 3, 6, 5)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x410) &= ~2;
            func_09AC5228(p, 0x2F, 0, 0);
        }
        break;
    case 2:
        if (func_08864408(p + 0x80, 0, 154.0f) && !func_08864408(p + 0x80, 0, 276.0f)) {
            if ((*(u16 *)(D_089CC438 + 0x1C) & 3) == 0) {
                func_09C8A430(1.0f, p, 0x1A, func_088900C4(D_08A631A0, 1) & 1);
            }
        } else if (func_08864348(p + 0x80, 0, 78.0f)) {
            func_09C7F280(p, 0x24, 1, 0);
            func_09C7F280(p, 0x24, 2, 0);
            func_09B63D30(D_09C18FD0, p, 0x22, 0, 0, (u16)*(s32 *)(p + 0x414), 0);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(s32 *)(p + 0x410) &= ~2;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}
#pragma optimize_for_size reset

#pragma optimize_for_size off
/* func_09D255E8_em01: four-step take-off on the byte at +0x1D5; the height at
 * +0x204 is kept above the floor at +0x2CC. */
void func_09D255E8_em01(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 0x34, 0, 0);
        func_09D2EC88_em01(p, 0xE);
        break;
    case 1:
        if (func_08864408(p + 0x80, 0, 144.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x38, 4, 0);
            *(s32 *)(q + 0x40) = 0;
            *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
            *(s32 *)(q + 0x48) = 0;
            func_08865E40(p);
            *(f32 *)(p + 0x244) = 6.0f;
            *(f32 *)(p + 0x248) = -12.0f;
        } else {
            if (func_08864348(p + 0x80, 0, 90.0f)) {
                func_09C7F280(p, 0x24, 1, 0);
                func_09C7F280(p, 0x24, 2, 0);
                func_09B63D30(D_09C18FD0, p, 0x22, 0, 2, 0x2222, 0);
            }
            if (func_08864408(p + 0x80, 0, 76.0f)) {
                *(u8 *)(p + 0x280) = 2;
                func_09D2EFC8_em01(p);
                *(f32 *)(p + 0x204) += 6.0f;
            }
        }
        break;
    case 2:
        func_09AC8CF8(p, q + 0x40);
        *(f32 *)(p + 0x204) += 6.0f;
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0xF, 8, 0x34);
            *(u8 *)(q + 0x18) = 0;
            *(s32 *)(q + 0x48) = 0;
            *(s32 *)(q + 0x40) = 0;
            *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
            *(f32 *)(p + 0x244) = 13.0f;
        }
        break;
    case 3:
        func_09AC8CF8(p, q + 0x40);
        if (func_08864348(p + 0x80, 0, 74.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865E40(p);
            func_09D1A3D0_em01(p, 0);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
#pragma optimize_for_size reset

void func_09D25860_em01(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x3C, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1A350_em01(o, 0, 0);
        }
        break;
    }
}

/* Same code as func_09D25860_em01 with other symbols and constants. */
void func_09D25900_em01(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x42, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1A350_em01(o, 0, 0);
        }
        break;
    }
}

/* Same code as func_09D25860_em01 with other symbols and constants. */
void func_09D259A0_em01(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x3F, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1A350_em01(o, 0, 0);
        }
        break;
    }
}

/* Same code as func_09D25860_em01 with other symbols and constants. */
void func_09D25A40_em01(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x40, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1A350_em01(o, 0, 0);
        }
        break;
    }
}

/* func_09D25AE0_em01: state machine on the byte at +0x1D5 (states 0 to 2).
 * C++ for the virtual call. */
void func_09D25AE0_em01(Obj_09D25AE0 *o) {
    u8 st;

    o->h35E = 5;
    st = o->state;
    switch (st) {
    case 0:
        o->state = st + 1;
        o->b280 = 0;
        o->w410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x41, 0, 0);
        break;
    case 1:
        if (func_08864408(o->sub80, 0, 52.0f) != 0) {
            if (func_08864408(o->sub80, 0, 122.0f) == 0) {
                o->w1F4 -= (u16)(936.0f * o->f4B0);
            }
        }
        if ((s32)((o->hBC & 1) != 0) != 0) break;
        o->state++;
        o->w1F4 -= 8;
        o->vfunc_88(4, 0xF, 3);
        break;
    case 2:
        if (o->b6DB != 0) {
            o->vfunc_88(4, 0xF, 3);
        }
        break;
    }
}

/* Same code as func_09D25C80_em20 (src/overlays/em20/unit_09D25C80.c) with other symbols and constants. */
/* func_09D25C68_em01: four-step state machine on the byte at +0x1D5,
 * timer at +0x414 (same shape as func_09AEEB38_game_task). */
void func_09D25C68_em01(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        self[0x280] = 0;
        *(u32 *)(self + 0x410) &= ~2;
        func_09ABAEF0(self);
        func_09AC5228(self, 0x45, 0, 0);
        break;
    case 1:
        if (!is_busy(self)) {
            *(u8 *)(self + 0x1D5) += 1;
            *(s32 *)(self + 0x414) = 0;
            func_09AC5228(self, 0x46, 0, 0);
        }
        break;
    case 2:
        if (++*(s32 *)(self + 0x414) >= 0x78) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09AC5228(self, 0x47, 0, 0);
        }
        break;
    case 3:
        if (!is_busy(self)) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09D1A350_em01(self, 0, 0);
            *(u8 *)(self + 0x460) = *(u8 *)(self + 0x298);
            *(u8 *)(self + 0x461) = *(u8 *)(self + 0x299);
        }
        break;
    }
}

/* func_09D25D98_em01: eight-step state machine on the byte at +0x1D5; the
 * second argument selects the animations of the first three steps. */
void func_09D25D98_em01(char *p, s32 a1) {
    s32 done = 0;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09ABAEF0(p);
        if (a1 != 0) {
            func_09AC5228(p, 0x4A, 0, 0);
        } else {
            func_09AC5228(p, 0x45, 0, 0);
        }
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(s32 *)(p + 0x414) = 0;
            if (a1 != 0) {
                func_09AC5228(p, 0x4B, 0, 0);
            } else {
                func_09AC5228(p, 0x46, 0, 0);
            }
        }
        break;
    case 2:
        if (++*(s32 *)(p + 0x414) >= 0x78) {
            *(u8 *)(p + 0x1D5) += 1;
            if (a1 != 0) {
                func_09AC5228(p, 0x48, 0, 0);
            } else {
                func_09AC5228(p, 0x47, 0, 0);
            }
        }
        break;
    case 3:
        if (func_08864408(p + 0x80, 0, 66.0f)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x37, 0x14, 0x46);
            *(u8 *)(p + 0x280) = 0;
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5C, 2, 0x46);
            func_09D2EC88_em01(p, 0xA);
        }
        break;
    case 5:
        if (func_08864408(p + 0x80, 0, 94.0f)) {
            *(u8 *)(p + 0x280) = 2;
            done = (u8)func_09D2EFC8_em01(p);
        }
        if (done != 0 && *(f32 *)(p + 0x204) <= 372.0f + *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5D, 0, 0);
            func_09D2EC88_em01(p, 0xB);
        }
        break;
    case 6:
        func_09D2EFC8_em01(p);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5E, 0, 0);
            *(u8 *)(p + 0x280) = 0;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            func_09D2D120_em01(p);
            func_08812F90(D_089CBBE4, 2, p);
        }
        break;
    case 7:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}

/* func_09D260B0_em01: same code as func_08813B34 (src/unit_08813B34.c) with other symbols. */
void func_09D260B0_em01(s32 arg0) {
    func_09D1A3D0_em01((char *)arg0, 1);
}

/* func_09D260B8_em01: four-step fall and landing on the byte at +0x1D5; the
 * height at +0x204 stops at the floor at +0x2CC. */
void func_09D260B8_em01(char *p) {
    char *q = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x4D, 0, 0);
        if (*(f32 *)(p + 0x244) > -50.0f) {
            *(f32 *)(p + 0x244) = -50.0f;
        }
        *(f32 *)(p + 0x250) = 0.0f;
        *(f32 *)(p + 0x254) = -10.0f;
        *(f32 *)(p + 0x258) = 0.0f;
        *(s32 *)(q + 0x40) = 0;
        *(s32 *)(q + 0x48) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        func_09AC8DE0(p, q + 0x40);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            u8 kind;

            *(u8 *)(p + 0x1D5) += 1;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            *(u8 *)(p + 0x280) = 0;
            func_09AC5228(p, 0x4E, 0, 0);
            func_08865E40(p);
            kind = *(u8 *)(p + 0x1E8);
            if (kind == 0xB || kind == 0x29 || kind == 0x31) {
                func_09AD7A08(p, p + 0x200, 0);
            }
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x47, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
            func_08865E40(p);
        }
        break;
    }
}

/* func_09D26280_em01: four-step fall and landing on the byte at +0x1D5; the
 * height at +0x204 stops at the floor at +0x2CC. */
void func_09D26280_em01(char *p) {
    char *q = p + 0x790;

    *(u8 *)(p + 0x4B6) = 2;
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x4D, 0, 0);
        if (*(f32 *)(p + 0x244) > -50.0f) {
            *(f32 *)(p + 0x244) = -50.0f;
        }
        *(f32 *)(p + 0x250) = 0.0f;
        *(f32 *)(p + 0x254) = -10.0f;
        *(f32 *)(p + 0x258) = 0.0f;
        *(s32 *)(q + 0x40) = 0;
        *(s32 *)(q + 0x48) = 0;
        break;
    case 1:
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        func_09AC8DE0(p, q + 0x40);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC)) {
            u8 kind;

            *(u8 *)(p + 0x1D5) += 1;
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            *(u8 *)(p + 0x280) = 0;
            func_09AC5228(p, 0x4E, 0, 0);
            func_08865E40(p);
            kind = *(u8 *)(p + 0x1E8);
            if (kind == 0xB || kind == 0x29 || kind == 0x31) {
                func_09AD7A08(p, p + 0x200, 0);
            }
        }
        break;
    case 2:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x47, 0, 0);
        }
        break;
    case 3:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
            func_08865E40(p);
        }
        break;
    }
}

/* func_09D26448_em01: same code as func_09D25860_em01 with other constants. */
void func_09D26448_em01(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u8 *)(o + 0x280) = 0;
        *(s32 *)(o + 0x410) &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x3D, 0, 0);
        break;
    case 1:
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1A350_em01(o, 0, 0);
        }
        break;
    }
}

/* Same code as func_09AEEA38_game_task (src/overlays/game_task/unit_09AEEA38.cpp) with other symbols and constants. */
/* func_09D264E8_em01: calls func_09AD8778(obj, 4), then steps
 * the byte state at +0x1D5: state 0 advances, clears the byte at +0x280 and
 * bit 1 of the word at +0x410, and calls func_09ABAEF0(obj) and
 * func_09AC5228(obj, 0x4C, 0, 0); state 1 counts down the word at
 * +0x414 and, when it reaches zero, advances and calls the virtual method at
 * vtable +0x88 with (0, 0x21, 4); state 2 calls it while the byte at +0x6DB is
 * set. Ends with func_09ACD3F0(obj, 2). C++ for the virtual call. */
void func_09D264E8_em01(Obj_09D264E8 *obj) {
    func_09AD8778(obj, 4);
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09ABAEF0(obj);
        func_09AC5228(obj, 0x4C, 0, 0);
        break;
    case 1:
        if (--obj->timer414 <= 0) {
            obj->state++;
            obj->vfunc_88(0, 0x21, 4);
        }
        break;
    case 2:
        if (obj->flag6DB) {
            obj->vfunc_88(0, 0x21, 4);
        }
        break;
    }
    func_09ACD3F0(obj, 2);
}

/* func_09D265E8_em01: three-step state routine on the byte at +0x1D5.
 * C++ for the virtual call at vtable +0x88. */
void func_09D265E8_em01(Obj_09D265E8 *o) {
    func_09AD8778(o, 3);
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x5F, 0, 0);
        o->b523 = 1;
        o->b4B6 = 0;
        if (o->kind == 1 || o->kind == 0x2A || o->kind == 0x25) {
            func_09AD7A08(o, o->pos, 0);
        }
        break;
    case 1:
        if (o->b5F0 < 5) {
            o->b5F0 = 5;
        }
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            o->vfunc_88(4, 0xD, 3);
        }
        break;
    case 2:
        if (o->b5F0 < 5) {
            o->b5F0 = 5;
        }
        if (o->b6DB) {
            o->vfunc_88(4, 0xD, 3);
        }
        break;
    }
}

/* func_09D26750_em01: three-step state routine on the byte at 0x1D5.
 * C++ for the virtual call at vtable +0x88. */
void func_09D26750_em01(Obj_09D26750 *o) {
    o->b5F0 = 5;
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        func_09AC5228(o, 0x60, 0, 0);
        o->b523 = 1;
        break;
    case 1:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            func_09AC5228(o, 0x60, 0, 0);
        }
        if (--o->timer77A <= 0) {
            o->state++;
            o->vfunc_88(2, 0x17, 4);
        }
        break;
    case 2:
        if (o->b6DB) {
            o->vfunc_88(2, 0x17, 4);
        }
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            func_09AC5228(o, 0x60, 0, 0);
        }
        break;
    }
}

/* func_09D26878_em01: sets the byte at +0x5F0 to 5, calls
 * func_09AD8778(obj, 4), then steps the byte state at +0x1D5: state 0
 * advances, clears the byte at +0x280, calls func_09AC5228(obj, 0x61, 0, 0)
 * and func_09ABAEF0(obj) and sets the byte at +0x523; state 1 counts down the
 * word at +0x414 and, when it reaches zero, advances, calls func_09AD09E8(obj)
 * and the virtual method at vtable +0x88 with (4, 0x11, 3); state 2 calls it
 * while the byte at +0x6DB is set. Ends with func_09ACD3F0(obj, 2).
 * C++ for the virtual call. */
void func_09D26878_em01(Obj_09D26878 *obj) {
    obj->b5F0 = 5;
    func_09AD8778(obj, 4);
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        func_09AC5228(obj, 0x61, 0, 0);
        func_09ABAEF0(obj);
        obj->flag523 = 1;
        break;
    case 1:
        if (--obj->timer414 <= 0) {
            obj->state++;
            func_09AD09E8(obj);
            obj->vfunc_88(4, 0x11, 3);
        }
        break;
    case 2:
        if (obj->flag6DB) {
            obj->vfunc_88(4, 0x11, 3);
        }
        break;
    }
    func_09ACD3F0(obj, 2);
}

/* func_09D26978_em01: two-step state routine on the byte at +0x1D5. */
void func_09D26978_em01(char *p) {
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        func_09ABAEF0(p);
        break;
    case 1:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1A350_em01(p, 0, 0);
        }
        break;
    }
}

/* Same code as func_09D25C68_em01 with other constants. */
/* func_09D269E0_em01: four-step state machine on the byte at +0x1D5,
 * timer at +0x414 (same shape as func_09AEEB38_game_task). */
void func_09D269E0_em01(char *self) {
    switch (*(u8 *)(self + 0x1D5)) {
    case 0:
        *(u8 *)(self + 0x1D5) += 1;
        self[0x280] = 0;
        *(u32 *)(self + 0x410) &= ~2;
        func_09ABAEF0(self);
        func_09AC5228(self, 0x4A, 0, 0);
        break;
    case 1:
        if (!is_busy(self)) {
            *(u8 *)(self + 0x1D5) += 1;
            *(s32 *)(self + 0x414) = 0;
            func_09AC5228(self, 0x4B, 0, 0);
        }
        break;
    case 2:
        if (++*(s32 *)(self + 0x414) >= 0x78) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09AC5228(self, 0x48, 0, 0);
        }
        break;
    case 3:
        if (!is_busy(self)) {
            *(u8 *)(self + 0x1D5) += 1;
            func_09D1A350_em01(self, 0, 0);
            *(u8 *)(self + 0x460) = *(u8 *)(self + 0x298);
            *(u8 *)(self + 0x461) = *(u8 *)(self + 0x299);
        }
        break;
    }
}

/* Same code as func_09D26750_em01 with other symbols. */
/* func_09D26B10_em01: three-step state routine on the byte at 0x1D5.
 * C++ for the virtual call at vtable +0x88. */
void func_09D26B10_em01(Obj_09D26750 *o) {
    o->b5F0 = 5;
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        func_09AC5228(o, 0x60, 0, 0);
        o->b523 = 1;
        break;
    case 1:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            func_09AC5228(o, 0x60, 0, 0);
        }
        if (--o->timer77A <= 0) {
            o->state++;
            o->vfunc_88(2, 0x17, 4);
        }
        break;
    case 2:
        if (o->b6DB) {
            o->vfunc_88(2, 0x17, 4);
        }
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            func_09AC5228(o, 0x60, 0, 0);
        }
        break;
    }
}

/* func_09D26C38_em01: three-step state routine on the byte at 0x1D5.
 * C++ for the virtual call at vtable +0x88. */
void func_09D26C38_em01(Obj_09D26C38 *o) {
    o->b5F0 = 5;
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        func_09AC5228(o, 0x62, 0, 0);
        o->b4B6 = 2;
        break;
    case 1:
        o->b4B6 = 2;
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            func_09AD09E8(o);
            o->b4B6 = 0;
            o->vfunc_88(4, 0xD, 3);
        }
        break;
    case 2:
        if (o->b6DB) {
            o->vfunc_88(4, 0xD, 3);
        }
        break;
    }
}

/* Same code as func_09D26C38_em01 with other symbols. */
/* func_09D26D30_em01: three-step state routine on the byte at 0x1D5.
 * C++ for the virtual call at vtable +0x88. */
void func_09D26D30_em01(Obj_09D26C38 *o) {
    o->b5F0 = 5;
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        func_09AC5228(o, 0x62, 0, 0);
        o->b4B6 = 2;
        break;
    case 1:
        o->b4B6 = 2;
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            o->state++;
            func_09AD09E8(o);
            o->b4B6 = 0;
            o->vfunc_88(4, 0xD, 3);
        }
        break;
    case 2:
        if (o->b6DB) {
            o->vfunc_88(4, 0xD, 3);
        }
        break;
    }
}

#pragma optimize_for_size off
/* func_09D26E28_em01: steps the byte state at +0x1D5 (five states):
 * state 0 clears +0x280 and bit 1 of +0x410, calls func_09ABAEF0 and
 * func_09AC5228(obj, 0x45, 0, 0), then func_09C97120 with the word at +0x414
 * plus half the float at +0x9C; states 1 and 3 wait for bit 0 of the
 * halfword at +0xBC to clear; state 2 counts down +0x414; states 3 and 4
 * call the virtual method at vtable +0x88 with (0, 0x22, 4). C++ for the
 * virtual call. */
void func_09D26E28_em01(Obj_09D26E28 *obj) {
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        obj->flags410 &= ~2;
        func_09ABAEF0(obj);
        func_09AC5228(obj, 0x45, 0, 0);
        func_09C97120(obj, 1, 0x22, 150.0f, 3.0f, (s32)(obj->timer + obj->f9C / 2.0f));
        break;
    case 1:
        if ((bool)(obj->flagsBC & 1) != 0) {
            break;
        }
        obj->state++;
        func_09AC5228(obj, 0x46, 0, 0);
        break;
    case 2:
        if (--obj->timer <= 0) {
            obj->state++;
            func_09AC5228(obj, 0x47, 0, 0);
        }
        break;
    case 3:
        if ((bool)(obj->flagsBC & 1) != 0) {
            break;
        }
        obj->state++;
        obj->vfunc_88(0, 0x22, 4);
        break;
    case 4:
        if (obj->flag6DB != 0) {
            obj->vfunc_88(0, 0x22, 4);
        }
        break;
    }
}
#pragma optimize_for_size reset

#pragma optimize_for_size off
/* func_09D26FB8_em01: sets the byte at +0x5F0 to 5 then steps the byte state
 * at +0x1D5 (three states): state 0 clears +0x280, calls
 * func_09AC5228(obj, 0x61, 0, 0) and func_09ABAEF0, sets +0x523, then
 * func_09C97120 with the word at +0x414 plus half the float at +0x9C;
 * state 1 counts down +0x414, then calls func_09AD09E8 and the virtual
 * method at vtable +0x88 with (4, 0x16, 3); state 2 calls that method while
 * the byte at +0x6DB is set. C++ for the virtual call. */
void func_09D26FB8_em01(Obj_09D26FB8 *obj) {
    obj->b5F0 = 5;
    switch (obj->state) {
    case 0:
        obj->state++;
        obj->flag280 = 0;
        func_09AC5228(obj, 0x61, 0, 0);
        func_09ABAEF0(obj);
        obj->flag523 = 1;
        func_09C97120(obj, 1, 0x22, 150.0f, 3.0f, (s32)(obj->timer + obj->f9C / 2.0f));
        break;
    case 1:
        if (--obj->timer <= 0) {
            obj->state++;
            func_09AD09E8(obj);
            obj->vfunc_88(4, 0x16, 3);
        }
        break;
    case 2:
        if (obj->flag6DB != 0) {
            obj->vfunc_88(4, 0x16, 3);
        }
        break;
    }
}
#pragma optimize_for_size reset

/* func_09D270E0_em01: three-step state routine on the byte at 0x1D5.
 * C++ for the virtual call at vtable +0x88. */
void func_09D270E0_em01(Obj_09D26750 *o) {
    o->b5F0 = 5;
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        func_09AC5228(o, 0x60, 0, 0);
        o->b523 = 1;
        break;
    case 1:
        if ((s32)((o->flagsBC & 1) != 0) == 0) {
            func_09AC5228(o, 0x60, 0, 0);
        }
        if (--o->timer77A <= 0) {
            o->state++;
            o->vfunc_88(2, 0x17, 4);
        }
        break;
    case 2:
        if (o->b6DB) {
            o->vfunc_88(2, 0x17, 4);
        }
        break;
    }
}

/* func_09D271E0_em01: four-step state routine on the byte at +0x1D5.
 * C++ for the virtual call at vtable +0x88. */
void func_09D271E0_em01(Obj_09D265E8 *o) {
    func_09AD8768(o);
    switch (o->state) {
    case 0:
        o->state++;
        o->b280 = 0;
        o->flags410 &= ~2;
        func_09ABAEF0(o);
        func_09AC5228(o, 0x3C, 0, 0);
        func_08865A64(o, 0x20000);
        if (o->kind == 1 || o->kind == 0x2A || o->kind == 0x25) {
            func_09AD7A08(o, o->pos, 0);
        }
        break;
    case 1:
        if (func_08864408(o->frame, 0, 52.0f)) {
            o->state++;
            func_09AC5228(o, 0x4C, 0xC, 0);
            func_08865A9C(o, 0x20000);
        }
        break;
    case 2:
        if (--o->timer414 <= 0) {
            o->state++;
            o->vfunc_88(0, 0x23, 4);
        }
        break;
    case 3:
        if (o->b6DB) {
            o->vfunc_88(0, 0x23, 4);
        }
        break;
    }
}

#pragma optimize_for_size off
/* func_09D27368_em01: twelve-step sequence on o[0x1D5] around the object at
 * +0x5C8 (approach, dive, hold in front of the body, release); the height at
 * +0x204 is never left below +0x2CC. Names are hypotheses. */
#define U8(p, o) (*(u8 *)((p) + (o)))
#define U16(p, o) (*(u16 *)((p) + (o)))
#define S32(p, o) (*(s32 *)((p) + (o)))
#define F32(p, o) (*(f32 *)((p) + (o)))
#define IDLE(p) ((s32)((U16(p, 0xBC) & 1) != 0) == 0)

void func_09D27368_em01(char *o) {
    Vec tgt;
    Vec v;
    Vec out;
    Mtx m;
    IVec rot;
    Vec v2;
    Vec out2;
    Mtx m2;
    IVec rot2;
    char *e = *(char **)(o + 0x5C8);
    char *p = o + 0x790;
    Rec *rec = &D_09CDEF40[U16(o, 0x29A)];
    u8 st;

    if (e == 0) {
        vec_set(&tgt, 10000.0f, 0.0f, 10000.0f, 1.0f);
    } else {
        vec_set(&tgt, F32(e, 0x200), F32(e, 0x204), F32(e, 0x208), 1.0f);
    }
    st = U8(o, 0x1D5);
    switch (st) {
    case 0:
        U8(o, 0x1D5) = st + 1;
        S32(o, 0x410) &= ~2;
        U8(o, 0x280) = 2;
        F32(o, 0x248) = 100.0f;
        F32(o, 0x5D0) = 3000.0f;
        F32(o, 0x5D4) = 2000.0f;
        F32(o, 0x5D8) = 9000.0f;
        break;
    case 1:
        U16(o, 0x76A) = func_09AC8AF0(o, o + 0x200, o + 0x5D0);
        U16(o, 0x76A) = U16(o, 0x76A) - S32(o, 0x1F4);
        func_09AD8880(o, 0xD5, D_09D355A0_em01);
        if (100.0f < F32(o, 0x248)) {
            F32(o, 0x248) -= 2.0f;
        } else if (dist_xz((Vec *)(o + 0x200), (Vec *)(o + 0x5D0)) <= 4000.0f) {
            U8(o, 0x1D5) += 1;
            S32(o, 0x414) = 0x384;
        }
        S32(p, 0x40) = S32(o, 0x1F0);
        S32(p, 0x44) = S32(o, 0x1F4);
        S32(p, 0x48) = 0;
        func_09AC8CF8(o, p + 0x40);
        if (S32(o, 0x278) != 0) {
            S32(p, 0x40) = 0;
            if (F32(o, 0x244) < 0.0f) {
                F32(o, 0x204) -= F32(o, 0x244);
            }
            F32(o, 0x204) += 30.0f;
        }
        break;
    case 2:
        if (80.0f < F32(o, 0x248)) {
            F32(o, 0x248) -= 1.0f;
        }
        U16(o, 0x76A) = func_09AC8AF0(o, o + 0x200, (char *)&tgt);
        U16(o, 0x76A) = U16(o, 0x76A) - S32(o, 0x1F4);
        func_09AD8880(o, 0xD1, D_09D355A0_em01);
        if ((U16(o, 0x76A) <= 0x800 || U16(o, 0x76A) >= 0xF800) &&
            4000.0f < dist_xz((Vec *)(o + 0x200), &tgt)) {
            U8(o, 0x1D5) += 1;
            S32(p, 0x54) = 0x100;
            func_09AC5228(o, 0x2C, 0, 0);
            S32(o, 0x414) = 0x708;
        }
        S32(p, 0x40) = S32(o, 0x1F0);
        S32(p, 0x44) = S32(o, 0x1F4);
        S32(p, 0x48) = 0;
        func_09AC8CF8(o, p + 0x40);
        if (S32(o, 0x278) != 0) {
            S32(p, 0x40) = 0;
            if (F32(o, 0x244) < 0.0f) {
                F32(o, 0x204) -= F32(o, 0x244);
            }
            F32(o, 0x204) += 30.0f;
        }
        if (--S32(o, 0x414) <= 0 && U8(o, 0x1D5) == 2) {
            U8(o, 0x1D5) = 0;
        }
        break;
    case 3:
        if (S32(o, 0x1F8) != 0) {
            if (S32(o, 0x1F8) <= 0x8000) {
                S32(o, 0x1F8) -= S32(p, 0x58);
            } else {
                S32(o, 0x1F8) += S32(p, 0x58);
            }
        }
        if (func_08864408(o + 0x80, 0, 46.0f) != 0) {
            if (50.0f < F32(o, 0x248)) {
                F32(o, 0x248) -= 0.1f;
            }
        }
        if (IDLE(o)) {
            U8(o, 0x1D5) += 1;
            func_09AC5228(o, 0x57, 0, 0);
            F32(o, 0x248) = 100.0f;
            S32(o, 0x414) = 0x708;
        }
        vec_set((Vec *)(o + 0x5D0), tgt.x, tgt.y, tgt.z, 1.0f);
        func_09AD9B50(o, U16(p, 0x54), 1);
        S32(p, 0x40) = S32(o, 0x1F0);
        S32(p, 0x44) = S32(o, 0x1F4);
        S32(p, 0x48) = 0xF;
        func_09AC8CF8(o, p + 0x40);
        F32(o, 0x204) -= 1.0f;
        break;
    case 4:
        if (F32(o, 0x204) <= 1000.0f + rec->f18) {
            U8(o, 0x1D5) = st + 1;
            S32(o, 0x414) = 0x708;
        }
        if (func_09D2D268_em01(o) != 0) {
            if (U8(o, 0x1D5) == 4) {
                U8(o, 0x1D5) += 1;
                S32(o, 0x414) = 0x708;
            }
        }
        vec_set((Vec *)(o + 0x5D0), tgt.x, tgt.y, tgt.z, 1.0f);
        func_09AD9B50(o, U16(p, 0x54), 1);
        S32(p, 0x44) = S32(o, 0x1F4);
        S32(p, 0x48) = 0;
        func_09ACF980(o, p + 0x40, -3000.0f, 0.0f);
        func_09AC8CF8(o, p + 0x40);
        break;
    case 5:
        func_09D2D268_em01(o);
        vec_set((Vec *)(o + 0x5D0), tgt.x, tgt.y, tgt.z, 1.0f);
        func_09AD9B50(o, U16(p, 0x54), 1);
        if (200.0f + F32(o, 0x5D4) >= F32(o, 0x204)) {
            func_09ACF980(o, p + 0x40, 0.0f, 0.0f);
        } else {
            func_09ACF980(o, p + 0x40, -2000.0f, 0.0f);
        }
        S32(p, 0x44) = S32(o, 0x1F4);
        S32(p, 0x48) = 0;
        func_09AC8CF8(o, p + 0x40);
        if (dist_xz((Vec *)(o + 0x200), &tgt) <= 600.0f ||
            (U16(o, 0x324) == 0x415 && (func_08864408(o + 0x80, 0, 52.0f) != 0 || IDLE(o)))) {
            U8(o, 0x1D5) += 1;
            F32(o, 0x204) = F32(o, 0x2CC);
            S32(o, 0x1F0) = 0;
            S32(o, 0x1F8) = 0;
            F32(o, 0x204) = F32(o, 0x2CC);
            U8(o, 0x280) = 0;
            func_09AC5228(o, 0x29, 4, 0);
            if (e != 0) {
                rot.x = 0;
                rot.y = S32(o, 0x1F4);
                rot.z = 0;
                vec_set(&v, 0.0f, 0.0f, 600.0f, 1.0f);
                mtx_from_rot(&m, &rot);
                vec_xform(&m, &v, &out);
                F32(e, 0x200) = F32(o, 0x200) + out.x;
                F32(e, 0x208) = F32(o, 0x208) + out.z;
                if (U8(e, 0x298) != 6 || U8(e, 0x299) != 1) {
                    func_09AC8630(e, 6, 1);
                    S32(e, 0x1F4) = (u16)(S32(o, 0x1F4) - 0x4000);
                }
            }
        }
        break;
    case 6:
        if (IDLE(o)) {
            U8(o, 0x1D5) = st + 1;
            func_09AC5228(o, 0x23, 0, 0);
            if (e != 0) {
                func_09AC8630(e, 6, 2);
            }
        }
        if (e != 0) {
            rot2.x = 0;
            rot2.y = S32(o, 0x1F4);
            rot2.z = 0;
            vec_set(&v2, 0.0f, 0.0f, 600.0f, 1.0f);
            mtx_from_rot(&m2, &rot2);
            vec_xform(&m2, &v2, &out2);
            F32(e, 0x200) = F32(o, 0x200) + out2.x;
            F32(e, 0x208) = F32(o, 0x208) + out2.z;
            U16(e, 0x2BA) = 5;
        }
        break;
    case 7:
        if (func_08864348(o + 0x80, 0, 60.0f) != 0 || func_08864348(o + 0x80, 0, 202.0f) != 0) {
            func_09C6F220(o, 0x1C, 6);
        }
        if (func_08864348(o + 0x80, 0, 52.0f) != 0 || func_08864348(o + 0x80, 0, 208.0f) != 0) {
            func_09C6F220(o, 0x16, 6);
        }
        if (IDLE(o)) {
            U8(o, 0x1D5) += 1;
            func_09AC5228(o, 0x4F, 0, 0);
            if (e != 0) {
                func_09AC8630(e, 6, 3);
            }
        }
        break;
    case 8:
        if (IDLE(o)) {
            U8(o, 0x1D5) = st + 1;
            func_09AC5228(o, 0x3B, 0, 0);
        }
        break;
    case 9:
        if (IDLE(o)) {
            U8(o, 0x1D5) = st + 1;
            func_09AC5228(o, 1, 0, 0);
            if (e != 0) {
                S32(e, 0x4B0) = 0;
            }
        }
        break;
    case 10:
        if (IDLE(o)) {
            U8(o, 0x1D5) = st + 1;
            func_09AC5228(o, 0x14, 0, 0);
        }
        break;
    case 11:
        if (IDLE(o)) {
            U8(o, 0x1D5) = st + 1;
            func_09D1A350_em01(o, 0, 0);
        }
        break;
    }
    if (F32(o, 0x204) < F32(o, 0x2CC)) {
        F32(o, 0x204) = F32(o, 0x2CC);
    }
}
#pragma optimize_for_size reset

}
