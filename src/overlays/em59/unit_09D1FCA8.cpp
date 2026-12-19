/* unit_09D1FCA8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FCA8_em59.
 */
/* func_09D1FCA8_em59 (em59.ovl, ULES01213) */
#pragma optimize_for_size off
/* C++ for the virtual calls (vtable +0x88). */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

struct Obj {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14();
    virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual void vfunc_28(); virtual void vfunc_2C(); virtual void vfunc_30(); virtual void vfunc_34();
    virtual void vfunc_38(); virtual void vfunc_3C(); virtual void vfunc_40(); virtual void vfunc_44();
    virtual void vfunc_48(); virtual void vfunc_4C(); virtual void vfunc_50(); virtual void vfunc_54();
    virtual void vfunc_58(); virtual void vfunc_5C(); virtual void vfunc_60(); virtual void vfunc_64();
    virtual void vfunc_68(); virtual void vfunc_6C(); virtual void vfunc_70(); virtual void vfunc_74();
    virtual void vfunc_78(); virtual void vfunc_7C(); virtual void vfunc_80(); virtual void vfunc_84();
    virtual void vfunc_88(s32, s32, s32);
};

extern "C" {
extern char *D_089CBBE4;

extern void func_09AC5228(char *, s32, s32, s32);
extern void func_08865E40(char *);
extern void func_09AC8CF8(char *, char *);
extern void func_08812F90(char *arg0, s32 arg1, char *arg2);
extern void func_09D1DFA8_em59(char *);

void func_09D1FCA8_em59(char *p) {
    char *q = p + 0x790;
    f32 d;
    f32 v;

    if (*(u8 *)(p + 0x299) == 0x1D) {
        *(u16 *)(p + 0x35E) = 5;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(u8 *)(p + 0x280) = 2;
        *(s32 *)(p + 0x410) &= ~2;
        *(s32 *)(p + 0x1F0) = 0;
        *(s32 *)(p + 0x1F8) = 0;
        func_09AC5228(p, 0x12, 0, 0);
        func_08865E40(p);
        *(s32 *)(p + 0x244) = 0xC1200000;
        *(u8 *)(q + 0x10) = 0;
        *(s32 *)(q + 0x30) = 0;
        *(s32 *)(q + 0x38) = 0;
        d = *(f32 *)(p + 0x204) - (1000.0f + *(f32 *)(p + 0x2CC));
        if (d > 0.0f) {
            do {
                v = *(f32 *)(p + 0x244) - 0.75f;
                d += v;
                *(f32 *)(p + 0x244) = v;
            } while (!(d <= 0.0f) && !(v < -200.0f));
        }
        if (*(u8 *)(p + 0x299) == 0x1D) {
            *(u8 *)(p + 0x769) = 0x64;
        }
        break;
    case 1:
        *(s32 *)(q + 0x34) = *(s32 *)(p + 0x1F4);
        func_09AC8CF8(p, q + 0x30);
        if (*(f32 *)(p + 0x244) < -10.0f) {
            *(f32 *)(p + 0x244) += 0.75f;
        }
        if (*(f32 *)(p + 0x2CC) + 500.0f * *(f32 *)(p + 0x224) > *(f32 *)(p + 0x204)) {
            *(u8 *)(p + 0x1D5) += 1;
            func_09AC5228(p, 0x11, 0, 0);
            *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
            *(s32 *)(p + 0x1F0) = 0;
            *(s32 *)(p + 0x1F8) = 0;
            *(u8 *)(p + 0x280) = 0;
            func_08812F90(D_089CBBE4, 1, p);
        }
        break;
    case 2:
        if ((bool)(*(u16 *)(p + 0xBC) & 1) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
            if (*(u8 *)(p + 0x299) == 0x1D) {
                ((Obj *)p)->vfunc_88(0, 0x23, 1);
            } else {
                func_09D1DFA8_em59(p);
            }
        }
        break;
    case 3:
        if (*(u8 *)(p + 0x6DB) != 0) {
            ((Obj *)p)->vfunc_88(0, 0x23, 1);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
}
