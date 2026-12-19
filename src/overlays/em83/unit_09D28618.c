/* unit_09D28618: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D28618_em83.
 */
/* func_09D28618_em83: every fourth frame, effect 0x21 at the object's position
 * (height from +0x2A0 and +0x2A8), moved by an offset turned by the object's
 * angles. Names are hypotheses read from the code. */

#pragma optimize_for_size off
typedef unsigned char u8;
typedef int s32;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern char *D_089CC438;
extern Vec D_09D2D180_em83;

extern void func_09C7F568(Vec *pos, u8 kind, u8 a, f32 f, u8 b);
extern void func_09D28420_em83(char *, s32, s32);
extern void func_09D28800_em83(f32 *, f32 *, f32);
extern void func_09D288B0_em83(f32 *, f32 *, f32);
extern void func_09D28960_em83(f32 *, f32 *, f32);
extern void func_09D28A10_em83(f32 *);
extern void func_09D28A28_em83(f32 *, u16 *);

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

static inline void vec_add(Vec *a, Vec *b) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(a)
    }
}

void func_09D28618_em83(char *p, s32 kind) {
    char *g = D_089CC438;
    Vec pos;
    Vec off;
    Vec r;
    Mtx m;
    Vec ang;

    if (*(u16 *)(p + 0x29A) != *(u16 *)(g + 0x6AF0E)) {
        return;
    }
    if (*(u16 *)(g + 0x1C) & 3) {
        return;
    }
    if (kind == 0 && *(f32 *)(p + 0x204) < *(f32 *)(p + 0x2A0) - 100.0f) {
        return;
    }
    vec_set(&pos, *(f32 *)(p + 0x200), 10.0f + (*(f32 *)(p + 0x2A0) + *(f32 *)(p + 0x2A8)),
            *(f32 *)(p + 0x208), 1.0f);
    if (kind == 2) {
        vec_copy(&D_09D2D180_em83, &off);
    } else {
        vec_set(&off, 0.0f, 0.0f, -600.0f, 0.0f);
    }
    func_09D28A28_em83((f32 *)&ang, (u16 *)(p + 0x1F0));
    func_09D28A10_em83(m.m);
    func_09D28960_em83(m.m, m.m, ang.y);
    func_09D288B0_em83(m.m, m.m, ang.x);
    func_09D28800_em83(m.m, m.m, ang.z);
    vec_xform(&m, &off, &r);
    vec_add(&pos, &r);
    func_09C7F568(&pos, 0x21, *(u8 *)(p + 0x1E8), 1.0f, 0);
    func_09D28420_em83(p, 0x1B, 6);
}
