/* unit_09D1D8D0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D8D0_em17.
 */
#include "unk_objects.h"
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

extern void func_09ACC3A0(UnkObj_A *p);
extern void func_09ACC480(UnkObj_A *p);
extern void func_09ACC558(UnkObj_A *p);
extern void func_09ACC640(UnkObj_A *p);
extern void func_09ACC7B8(UnkObj_A *p);
extern void func_09ACC930(UnkObj_A *p);
extern void func_09ACF5C8(UnkObj_A *p);
extern void func_09ACF688(UnkObj_A *p);
extern void func_09AC92B0(UnkObj_A *p, s32 a, s32 b);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline s32 has_flag_20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) != 0;
}

void func_09D1D8D0_em17(Unk09AC46B0 *p, s32 a1, u8 a2) {
    p->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 0x1:
        if (has_flag_20(p)) {
            a1 = 2;
        }
        break;
    case 0x12:
        func_09ACF5C8((UnkObj_A *)p);
        break;
    case 0x14:
        func_09ACC3A0((UnkObj_A *)p);
        break;
    case 0x16:
        p->unk4B0 = 0.0f;
        break;
    case 0x17:
        func_09ACF688((UnkObj_A *)p);
        break;
    case 0x18:
        func_09ACC558((UnkObj_A *)p);
        break;
    case 0x1A:
        p->unk4B0 = 0.0f;
        func_09AC92B0((UnkObj_A *)p, 0, 0);
        break;
    case 0x1B:
        func_09ACC480((UnkObj_A *)p);
        break;
    case 0x1C:
        func_09ACC640((UnkObj_A *)p);
        break;
    case 0x1D:
        func_09ACC3A0((UnkObj_A *)p);
        break;
    case 0x1F:
        func_09ACC480((UnkObj_A *)p);
        break;
    case 0x21:
        func_09ACC7B8((UnkObj_A *)p);
        break;
    case 0x22:
        p->unk5F2 = 0;
        break;
    case 0x23:
        func_09ACC930((UnkObj_A *)p);
        break;
    case 0x25:
        vec_copy((Vec *)&p->unk5D0, (Vec *)&p->unk200);
        break;
    case 0x26:
        ((Obj *)(UnkObj_A *)p)->vfunc_48();
        break;
    }
    p->unk280 = 0;
    func_09AC8690((UnkObj_A *)p, 0, a1, a2);
}
}
