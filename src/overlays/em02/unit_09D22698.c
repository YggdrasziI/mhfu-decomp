/* func_09D22698_em02 (em02.ovl, ULES01213) */
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern char *D_09C18FD0;
extern f32 D_09D28D00_em02;
extern void func_09AC5228(char *, s32, s32, s32);
extern void func_09AC8DE0(char *, char *);
extern s32 func_08864408(f32, char *, s32);
extern void func_09B63270(char *, char *, s32);
extern void func_09D1F108_em02(char *p, s32 a1);
extern s32 func_09D1F3D0_em02(char *p);
extern void func_09D1FA78_em02(char *);
extern void func_09D22C58_em02(f32 *, u16 *);
extern void func_09D22C40_em02(f32 *);
extern void func_09D22B90_em02(f32 *, f32 *, f32);
extern void func_09D22AE0_em02(f32 *, f32 *, f32);
extern void func_09D22A30_em02(f32 *, f32 *, f32);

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

void func_09D22698_em02(char *p) {
    Vec v;
    Vec out;
    Mtx m;
    Vec ang;
    char *q = p + 0x790;
    u8 s = *(u8 *)(p + 0x1D5);

    switch (s) {
    case 0:
        *(u8 *)(p + 0x1D5) = s + 1;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0x25, 0, 0);
        func_09D1F108_em02(p, 5);
        *(s32 *)(p + 0x1F0) = 0;
        break;
    case 1:
        *(s32 *)(p + 0x1F0) += 0x1A8;
        func_09D1F3D0_em02(p);
        *(f32 *)(q + 0x10) -= *(f32 *)(p + 0x248);
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x280) = 2;
            func_09AC5228(p, 0x26, 0, 0);
            *(f32 *)(p + 0x240) = 0.0f;
            *(f32 *)(p + 0x244) = 0.0f;
            *(f32 *)(p + 0x248) = 80.0f;
            *(f32 *)(p + 0x250) = 0.0f;
            *(f32 *)(p + 0x254) = 0.0f;
            *(f32 *)(p + 0x258) = 9.0f;
            func_09B63270(D_09C18FD0, p, 0x1E);
        }
        break;
    case 2:
        *(s32 *)(q + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x48) = 0;
        func_09AC8DE0(p, q + 0x40);
        *(f32 *)(q + 0x10) -= *(f32 *)(p + 0x248);
        if (*(f32 *)(p + 0x204) <= *(f32 *)(p + 0x2CC) + D_09D28D00_em02) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x27, 0, 0);
            *(f32 *)(p + 0x258) = -4.0f;
        }
        break;
    case 3:
        if ((u8)func_08864408(15.0f, p + 0x80, 0) == 0) {
            *(s32 *)(p + 0x1F0) -= 0x6A2;
        }
        *(s32 *)(q + 0x40) = *(s32 *)(p + 0x1F0);
        *(s32 *)(q + 0x44) = *(s32 *)(p + 0x1F4);
        *(s32 *)(q + 0x48) = 0;
        func_09AC8DE0(p, q + 0x40);
        *(f32 *)(q + 0x10) -= *(f32 *)(p + 0x248);
        if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
            *(s32 *)(q + 0x40) = 0;
            v.x = (*(f32 *)(p + 0x2CC) - *(f32 *)(p + 0x204)) / 3.0f;
            v.y = 0.0f;
            v.z = 0.0f;
            func_09D22C58_em02(&ang.x, (u16 *)(q + 0x40));
            func_09D22C40_em02(m.m);
            func_09D22B90_em02(m.m, m.m, ang.y);
            func_09D22AE0_em02(m.m, m.m, ang.x);
            func_09D22A30_em02(m.m, m.m, ang.z);
            vec_xform(&m, &v, &out);
            *(f32 *)(p + 0x200) += out.x;
            *(f32 *)(p + 0x204) += out.y;
            *(f32 *)(p + 0x208) += out.z;
        }
        *(f32 *)(p + 0x204) -= 50.0f;
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x24, 0, 0);
            *(s32 *)(p + 0x1F0) = 0;
            *(u8 *)(p + 0x280) = 0;
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09AC5228(p, 8, 0, 0);
        }
        break;
    case 5:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) = s + 1;
            func_09D1FA78_em02(p);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
