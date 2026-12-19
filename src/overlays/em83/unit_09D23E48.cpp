/* unit_09D23E48: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D23E48_em83.
 * C++ for the virtual calls.
 */
#pragma exceptions off

typedef unsigned char u8;
typedef int s32;
typedef float f32;

struct Work {
    char pad00[0x20];
    s32 v20[3]; /* 0x20 */
};

struct VObj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1D5 - 0x4];
    u8 b1D5; /* 0x1D5 */
    char pad1D6[0x1F4 - 0x1D6];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204; /* 0x204 */
    char pad208[0x250 - 0x208];
    f32 f250; /* 0x250 */
    f32 f254; /* 0x254 */
    f32 f258; /* 0x258 */
    char pad25C[0x280 - 0x25C];
    u8 b280; /* 0x280 */
    char pad281[0x2A0 - 0x281];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x2CC - 0x2A4];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 w410; /* 0x410 */
    char pad414[0x4B6 - 0x414];
    u8 b4B6; /* 0x4B6 */
    char pad4B7[0x6DB - 0x4B7];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x790 - 0x6DC];
    Work work; /* 0x790 */
};

extern "C" {
extern void func_09ABAEF0(VObj *);
extern void func_09AC5228(VObj *, s32, s32, s32);
extern void func_09AC8DE0(VObj *, s32 *);
extern void func_09D1E8D0_em83(VObj *, s32);
extern void func_09D1E958_em83(VObj *, u8, u8);
extern s32 func_09D28EA0_em83(VObj *p, u8 flag);
}

extern "C" void func_09D23E48_em83(VObj *p) {
    Work *w = &p->work;

    p->b4B6 = 2;
    switch (p->b1D5) {
    case 0:
        p->b1D5++;
        p->w410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x7E, 0, 0);
        func_09D1E958_em83(p, 2, 0);
        p->f250 = 0.0f;
        p->f254 = -10.0f;
        p->f258 = 0.0f;
        w->v20[0] = 0;
        w->v20[2] = 0;
        break;
    case 1:
        w->v20[1] = p->w1F4;
        func_09AC8DE0(p, w->v20);
        if (p->f204 >= p->f2A0) {
            p->b280 = 2;
        } else {
            p->b280 = 4;
        }
        if ((u8)func_09D28EA0_em83(p, 1) == 1) {
            if (p->f204 < p->f2A0) {
                p->b280 = 4;
                p->f204 = p->f2A0;
                func_09D1E8D0_em83(p, 0);
            }
        } else if (p->f204 < p->f2CC) {
            p->b1D5++;
            p->b280 = 0;
            p->f204 = p->f2CC;
            p->v88(4, 0x10, 3);
        }
        break;
    case 2:
        if (p->b6DB != 0) {
            p->b280 = 0;
            p->f204 = p->f2CC;
            p->v88(4, 0x10, 3);
        }
        break;
    }
}
