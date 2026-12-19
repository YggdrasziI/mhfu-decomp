/* unit_09D1F270: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F270_em59.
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

extern char D_09D297B0_em59[];
extern void func_09AD9DD0(char *, char *);
extern s32 func_09AD9DE0(char *, char *);
extern void func_08865A9C(char *, u32);
extern void func_09D1DFA8_em59(char *p);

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

#define ANG(x) (6.2831855f * (360.0f * (f32)(u32)(x) / 65536.0f / 360.0f))

void func_09D1F270_em59(char *p, s32 arg1) {
    u8 st = *(u8 *)(p + 0x1D5);
    Vec v;

    switch (st) {
    case 0:
        *(u8 *)(p + 0x1D5) = st + 1;
        *(u8 *)(p + 0x280) = 0;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x769) = 0x1E;
        switch ((u8)arg1) {
        case 0:
            break;
        case 1:
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 500.0f;
            vec_rot_y(&v, ANG(*(u16 *)(p + 0x322)));
            *(f32 *)(p + 0x5D0) = *(f32 *)(p + 0x200) + v.x;
            *(f32 *)(p + 0x5D4) = *(f32 *)(p + 0x204);
            *(f32 *)(p + 0x5D8) = *(f32 *)(p + 0x208) + v.z;
            break;
        }
        func_09AD9DD0(p, D_09D297B0_em59);
        break;
    case 1:
        if ((u8)func_09AD9DE0(p, D_09D297B0_em59) == 1) {
            *(u8 *)(p + 0x1D5) += 1;
            func_08865A9C(p, 0x20000);
            func_09D1DFA8_em59(p);
        }
        break;
    }
}
