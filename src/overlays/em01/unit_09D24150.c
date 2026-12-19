/* unit_09D24150: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24150_em01.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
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

extern void func_09D24270_em01(f32 *dst, f32 *src, f32 ang);
extern void func_09D24320_em01(f32 *dst, f32 *src, f32 ang);
extern void func_09D243D0_em01(f32 *dst, f32 *src, f32 ang);
extern void func_09D24480_em01(f32 *dst);
extern void func_09D24498_em01(f32 *arg0, u16 *arg1);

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
