/* unit_09D1F648: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F648_em59.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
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

extern s32 func_08864408(f32, char *, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09D1DFA8_em59(char *p);
extern void func_09D1F810_em59(f32 *dst, f32 *src, f32 ang);
extern void func_09D1F8C0_em59(f32 *dst, f32 *src, f32 ang);
extern void func_09D1F970_em59(f32 *dst, f32 *src, f32 ang);
extern void func_09D1FA20_em59(f32 *dst);
extern void func_09D1FA38_em59(f32 *arg0, u16 *arg1);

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

void func_09D1F648_em59(char *p) {
    u8 st = *(u8 *)(p + 0x1D5);
    Vec v;
    Vec out;
    Mtx m;
    IVec rot;
    Vec ang;

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        func_09AC5228(p, 9, 0, 0);
        break;
    case 1:
        if ((u8)func_08864408(44.0f, p + 0x80, 0) != 0 && (u8)func_08864408(82.0f, p + 0x80, 0) == 0) {
            *(u8 *)(p + 0x280) = 2;
            rot.x = 0;
            rot.y = *(s32 *)(p + 0x1F4);
            rot.z = 0;
            vec_set(&v, 0.0f, 0.0f, -139.46705f, 1.0f);
            func_09D1FA38_em59(&ang.x, (u16 *)&rot);
            func_09D1FA20_em59(m.m);
            func_09D1F970_em59(m.m, m.m, ang.y);
            func_09D1F8C0_em59(m.m, m.m, ang.x);
            func_09D1F810_em59(m.m, m.m, ang.z);
            vec_xform(&m, &v, &out);
            *(f32 *)(p + 0x200) += out.x;
            *(f32 *)(p + 0x208) += out.z;
        } else {
            *(u8 *)(p + 0x280) = 0;
        }
        if ((s32)((*(u16 *)(p + 0xFC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x280) = 0;
            *(u8 *)(p + 0x1D5) += 1;
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
