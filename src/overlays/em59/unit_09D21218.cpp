/* unit_09D21218: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D21218_em59.
 */
#pragma exceptions off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

/* Placeholder class; field names are their offsets. */
struct Obj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
};

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {

void func_09AC5228(char *p, s32 idx, s32 a2, s32 a3);
u16 func_09AC8AF0(char *p, Vec *a, Vec *b);
u8 func_09AD9B50(char *p, u16 a1, s32 a2);
void func_09D1DFE8_em59(char *p, u8 a1);

void func_09D21218_em59(char *p) {
    char *s = p + 0x790;
    s32 done;

    if (*(u8 *)(p + 0x299) == 0x1B) {
        *(u16 *)(p + 0x35E) = 5;
    }
    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0x12, 0, 0);
        *(s32 *)(s + 0x44) = 0x180;
        *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
        *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
        *(u8 *)(s + 0x10) = 0;
        *(s32 *)(p + 0x414) = 150;
        if (*(u8 *)(p + 0x299) == 0x1B) {
            *(u8 *)(p + 0x769) = 100;
        }
        break;
    case 1:
        done = (u8)func_09AD9B50(p, *(u16 *)(s + 0x44), 1);
        if (--*(s32 *)(p + 0x414) <= 0 || done != 0) {
            *(u8 *)(p + 0x1D5) += 1;
            if (*(u8 *)(p + 0x299) == 0x1B) {
                ((Obj *)p)->v88(2, 0x1C, 1);
            } else {
                func_09D1DFE8_em59(p, 0);
            }
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x6DB) != 0) {
            ((Obj *)p)->v88(2, 0x1C, 1);
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}

}
