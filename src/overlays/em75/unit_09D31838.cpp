/* unit_09D31838: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D31838_em75.
 */
/* Scripted sequence on the byte at +0x1D5 (0 to 5), left early when
 * func_09AD7EA8 returns 1. VObj is a placeholder class. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16)));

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
};

extern "C" {
extern u8 func_09AD7EA8(char *);
extern void func_09AC8EE0(char *, s32, s32, s32);
extern void func_09AC5228(char *, s32, s32, s32);
extern u16 func_09AC8AF0(char *, Vec *, Vec *);
extern s32 func_08864348(char *, s32, f32);
extern s32 func_08864408(char *, s32, f32);
extern void func_09D1A260_em75(char *);
extern void func_09D26158_em75(char *, s16, s32);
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

extern "C" void func_09D31838_em75(char *p) {
    *(u8 *)(p + 0x4B4) = 5;
    *(s16 *)(p + 0x35E) = 5;
    if (func_09AD7EA8(p) == 1) {
        *(f32 *)(p + 0x200) = 7499.2f;
        *(f32 *)(p + 0x204) = 0.0f;
        *(f32 *)(p + 0x208) = 7608.1f;
        *(s32 *)(p + 0x1F4) = 0xE39;
        *(u8 *)(p + 0x280) = 0;
        func_09AC8EE0(p, 0x33, 0, 0);
        ((VObj *)p)->vfunc_88(6, 0x99, 4);
        return;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 0;
        func_09AC5228(p, 0x5C, 1, 0);
        *(f32 *)(p + 0x200) = 3200.0f;
        *(f32 *)(p + 0x204) = 0.0f;
        *(f32 *)(p + 0x208) = 5700.0f;
        *(f32 *)(p + 0x5D0) = 7347.0f;
        *(f32 *)(p + 0x5D4) = 0.0f;
        *(f32 *)(p + 0x5D8) = 7190.0f;
        *(s32 *)(p + 0x1F4) = 0x1C72;
        *(s32 *)(p + 0x414) = 240;
        *(u8 *)(p + 0x575) = 2;
        *(u8 *)(p + 0x276) = 2;
        break;
    case 1:
        *(u8 *)(p + 0x575) = 2;
        *(u8 *)(p + 0x276) = 2;
        if (--*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x5D, 1, 0);
        }
        break;
    case 2:
        *(u8 *)(p + 0x575) = 2;
        *(u8 *)(p + 0x276) = 2;
        if (func_08864408(p + 0x80, 0, 70.0f) != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 3, 1, 0x18);
            *(s32 *)(p + 0x1F4) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            *(s32 *)(p + 0x414) = 300;
            *(u8 *)(p + 0x575) = 0;
            *(u8 *)(p + 0x276) = 0;
        }
        break;
    case 3:
        if (dist_xz((Vec *)(p + 0x200), (Vec *)(p + 0x5D0)) <= 100.0f || --*(s32 *)(p + 0x414) <= 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x36, 1, 0);
            *(f32 *)(p + 0x200) = 7347.0f;
            *(f32 *)(p + 0x204) = 0.0f;
            *(f32 *)(p + 0x208) = 7190.0f;
            *(s32 *)(p + 0x1F4) = 0xE39;
        }
        break;
    case 4:
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x37, 0, 0);
        }
        break;
    case 5:
        if ((u8)func_08864348(p + 0x80, 0, 150.0f) == 1) {
            func_09D1A260_em75(p);
        }
        if ((s32)((*(u16 *)(p + 0xBC) & 1) != 0) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09D26158_em75(p, 0, 0);
        }
        break;
    }
}
