/* unit_09D2AB60: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2AB60_em75.
 */
#pragma exceptions off
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

/* Placeholder class; only the virtual method at vtable +0x88 is used. */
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

extern "C" {

extern char D_09D58608_em75[];
extern char *D_089CBBEC;

void func_09AC5228(char *p, s32 idx, s32 a2, s32 a3);
void func_08865E40(char *p);
u16 func_09AC8AF0(char *p, Vec *a, Vec *b);
void func_09AD8880(char *p, s32 id, char *tbl);
void func_09AC8CF8(char *p, char *q);
void func_09ACFC00(char *p, Vec *out);
s32 func_09C40040(u16 idx, Vec *pos);
void func_09ACFE38(char *p);
void func_08844390(char *a, char *p);
void func_09AB9070(char *p, Vec *v);
void func_09D3D260_em75(char *p, s32 a1);
s32 func_09D3D538_em75(char *p);

}

extern "C" void func_09D2AB60_em75(char *p) {
    char *s = p + 0x790;

    switch (*(u8 *)(p + 0x1D5)) {
    case 0:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x410) &= ~2;
        *(u8 *)(p + 0x280) = 2;
        func_09AC5228(p, 0xF, 0, 0);
        *(u8 *)(s + 0x18) = 0;
        *(s32 *)(s + 0x40) = 0;
        *(s32 *)(s + 0x48) = 0;
        func_08865E40(p);
        *(f32 *)(p + 0x244) = 20.0f;
        func_09ACFC00(p, (Vec *)(p + 0x5D0));
        break;
    case 1:
        func_09AC8CF8(p, p + 0x1F0);
        if (*(f32 *)(p + 0x204) > 500.0f + *(f32 *)(p + 0x2CC)) {
            if (*(f32 *)(p + 0x244) < 100.0f) {
                *(f32 *)(p + 0x244) += 0.75f;
            }
        }
        if (*(f32 *)(p + 0x204) >= *(f32 *)(p + 0x5D4)) {
            *(u8 *)(p + 0x1D5) += 1;
            *(u8 *)(p + 0x1D6) = 0;
            *(u8 *)(p + 0x280) = 2;
            *(s32 *)(p + 0x410) &= ~2;
            func_08865E40(p);
            *(f32 *)(p + 0x248) = 50.0f;
            func_09AC5228(p, 0x17, 0, 0);
            *(u8 *)(s + 0x18) = 1;
            func_09D3D260_em75(p, 7);
        }
        break;
    case 2:
        if (*(u8 *)(p + 0x1D6) == 0) {
            func_09D3D538_em75(p);
            if ((bool)(*(u16 *)(p + 0xBC) & 1) == 0) {
                *(u8 *)(p + 0x1D6) += 1;
                func_09AC5228(p, 0xE, 0, 0);
            }
        } else {
            *(u16 *)(p + 0x76A) = func_09AC8AF0(p, (Vec *)(p + 0x200), (Vec *)(p + 0x5D0));
            *(u16 *)(p + 0x76A) = *(u16 *)(p + 0x76A) - *(s32 *)(p + 0x1F4);
            func_09AD8880(p, 0x4E1, D_09D58608_em75);
            *(s32 *)(s + 0x40) = *(s32 *)(p + 0x1F0);
            *(s32 *)(s + 0x44) = *(s32 *)(p + 0x1F4);
            *(s32 *)(s + 0x48) = 0;
            func_09AC8CF8(p, s + 0x40);
        }
        if ((u8)func_09C40040(*(u16 *)(p + 0x29A), (Vec *)(p + 0x200)) == 0) {
            *(u8 *)(p + 0x1D5) += 1;
        }
        break;
    case 3:
        *(u8 *)(p + 0x1D5) += 1;
        break;
    case 4:
        *(u8 *)(p + 0x1D5) += 1;
        *(s32 *)(p + 0x414) = 600;
        func_09ACFE38(p);
        if (*(u16 *)(p + 0x2E0) == *(u16 *)(p + 0x540) || *(u16 *)(p + 0x540) == 0xFFFF) {
            func_08844390(D_089CBBEC, p);
            ((Obj *)p)->v88(2, 9, 1);
        } else {
            if (*(u8 *)(p + 0x6DB) != 0) {
                *(u16 *)(p + 0x504) = *(u16 *)(p + 0x2E0) = *(u16 *)(p + 0x540);
                *(u16 *)(p + 0x506) = 3;
                func_09AB9070(p, (Vec *)(p + 0x5D0));
            }
            ((Obj *)p)->v88(2, 0xD, 1);
            func_08844390(D_089CBBEC, p);
        }
        break;
    case 5:
        if (*(u8 *)(p + 0x6DB) != 0) {
            *(u8 *)(p + 0x1D5) = 4;
        }
        break;
    }
    if (*(f32 *)(p + 0x204) < *(f32 *)(p + 0x2CC)) {
        *(f32 *)(p + 0x204) = *(f32 *)(p + 0x2CC);
    }
}
