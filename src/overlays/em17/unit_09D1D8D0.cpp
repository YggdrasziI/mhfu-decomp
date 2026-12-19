/* unit_09D1D8D0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D8D0_em17.
 */
#pragma exceptions off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48();
};

extern "C" {

extern void func_09ACC3A0(char *p);
extern void func_09ACC480(char *p);
extern void func_09ACC558(char *p);
extern void func_09ACC640(char *p);
extern void func_09ACC7B8(char *p);
extern void func_09ACC930(char *p);
extern void func_09ACF5C8(char *p);
extern void func_09ACF688(char *p);
extern void func_09AC92B0(char *p, s32 a, s32 b);
extern void func_09AC8690(char *arg0, s32 arg1, s32 arg2, u8 arg3);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline s32 has_flag_20(char *p) {
    return (*(u32 *)(p + 0x638) & 0x20) != 0;
}

void func_09D1D8D0_em17(char *p, s32 a1, u8 a2) {
    *(f32 *)(p + 0x4B0) = 1.0f;
    switch ((u16)a1) {
    case 0x1:
        if (has_flag_20(p)) {
            a1 = 2;
        }
        break;
    case 0x12:
        func_09ACF5C8(p);
        break;
    case 0x14:
        func_09ACC3A0(p);
        break;
    case 0x16:
        *(f32 *)(p + 0x4B0) = 0.0f;
        break;
    case 0x17:
        func_09ACF688(p);
        break;
    case 0x18:
        func_09ACC558(p);
        break;
    case 0x1A:
        *(f32 *)(p + 0x4B0) = 0.0f;
        func_09AC92B0(p, 0, 0);
        break;
    case 0x1B:
        func_09ACC480(p);
        break;
    case 0x1C:
        func_09ACC640(p);
        break;
    case 0x1D:
        func_09ACC3A0(p);
        break;
    case 0x1F:
        func_09ACC480(p);
        break;
    case 0x21:
        func_09ACC7B8(p);
        break;
    case 0x22:
        *(u8 *)(p + 0x5F2) = 0;
        break;
    case 0x23:
        func_09ACC930(p);
        break;
    case 0x25:
        vec_copy((Vec *)(p + 0x5D0), (Vec *)(p + 0x200));
        break;
    case 0x26:
        ((Obj *)p)->vfunc_48();
        break;
    }
    *(u8 *)(p + 0x280) = 0;
    func_09AC8690(p, 0, a1, a2);
}
}
