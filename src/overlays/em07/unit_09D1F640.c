/* unit_09D1F640: module em07 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F640_em07.
 */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

extern void func_09AC5228(char *, s32, s32, s32);
extern s32 func_09AD9A10(char *p, s32 arg1, u8 flags);
extern void func_09ACD460(char *arg0, void *arg1);
extern void func_09AC8CF8(char *, char *);
extern void func_09D1EC00_em07(char *self);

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

void func_09D1F640_em07(char *o) {
    Vec v;
    s32 ang[3] __attribute__((aligned(16)));

    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        *(u32 *)(o + 0x410) &= ~2;
        *(u8 *)(o + 0x280) = 1;
        func_09AC5228(o, 3, 0, 0);
        break;
    case 1:
        if ((u8)func_09AD9A10(o, 0x40, 0) == 1) {
            *(u8 *)(o + 0x1D5) += 1;
        }
        break;
    case 2:
        func_09ACD460(o, &v);
        vec_set((Vec *)(o + 0x240), v.x, v.y, -v.z, 1.0f);
        ang[0] = 0;
        ang[1] = *(s32 *)(o + 0x1F4);
        ang[2] = 0;
        func_09AC8CF8(o, (char *)ang);
        if ((s32)((*(u16 *)(o + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(o + 0x1D5) += 1;
            func_09D1EC00_em07(o);
        }
        break;
    }
}
