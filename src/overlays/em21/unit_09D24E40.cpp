/* unit_09D24E40: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D24E40_em21.
 * C++ for the virtual call.
 */
#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

struct Sub {
    char pad00[0x20];
    s32 w20; /* 0x20 */
    s32 w24; /* 0x24 */
    s32 w28; /* 0x28 */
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
    char pad208[0x244 - 0x208];
    f32 f244; /* 0x244 */
    f32 f248; /* 0x248 */
    char pad24C[0x254 - 0x24C];
    f32 f254; /* 0x254 */
    f32 f258; /* 0x258 */
    char pad25C[0x280 - 0x25C];
    u8 b280; /* 0x280 */
    char pad281[0x29A - 0x281];
    u16 h29A; /* 0x29A */
    char pad29C[0x2A0 - 0x29C];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x2CC - 0x2A4];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x410 - 0x2D0];
    s32 w410; /* 0x410 */
    s32 w414; /* 0x414 */
    char pad418[0x5D4 - 0x418];
    f32 f5D4; /* 0x5D4 */
    char pad5D8[0x637 - 0x5D8];
    u8 b637; /* 0x637 */
    char pad638[0x6DB - 0x638];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x76C - 0x6DC];
    f32 f76C; /* 0x76C */
};

extern "C" {
extern void func_09ABAEF0(VObj *);
extern void func_08865E40(VObj *);
extern void func_09AC5228(VObj *, s32, s32, s32);
extern void func_09AC8CF8(VObj *, s32 *);
extern void func_09AC8DE0(VObj *, s32 *);
extern void func_09D28560_em21(VObj *, f32);
extern u8 func_09D288F0_em21(VObj *, u8);
extern void func_09D1E418_em21(VObj *);
}

extern "C" void func_09D24E40_em21(VObj *p) {
    Sub *q = (Sub *)((char *)p + 0x790);

    switch (p->b1D5) {
    case 0:
        p->b1D5++;
        p->w410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x7E, 0, 0);
        func_08865E40(p);
        p->f244 = 60.0f;
        p->f254 = -2.75f;
        q->w20 = 0;
        q->w28 = 0;
        break;
    case 1:
        q->w24 = p->w1F4;
        func_09AC8CF8(p, &q->w20);
        if (p->f204 > p->f2A0) {
            p->b280 = 2;
            p->b1D5++;
            func_09D28560_em21(p, 8.0f);
        }
        break;
    case 2:
        q->w24 = p->w1F4;
        func_09AC8DE0(p, &q->w20);
        if (p->f204 <= p->f2A0) {
            p->b1D5++;
            p->b280 = 4;
            func_09D28560_em21(p, 8.0f);
        }
        break;
    case 3:
        if (func_09D288F0_em21(p, 1) == 1) {
            if (p->f204 <= p->f2A0) {
                p->b280 = 4;
                p->f204 = p->f2A0;
                func_09D1E418_em21(p);
            } else {
                q->w24 = p->w1F4;
                func_09AC8DE0(p, &q->w20);
                if (p->b280 == 2) {
                    if (p->f204 > p->f2A0) {
                        p->b280 = 2;
                    } else {
                        p->b280 = 4;
                    }
                }
            }
        } else if (p->f204 < p->f2CC) {
            p->b1D5++;
            p->b280 = 0;
            p->f204 = p->f2CC;
            p->v88(4, 0x10, 3);
        }
        break;
    case 4:
        if (p->b6DB) {
            p->b280 = 0;
            p->f204 = p->f2CC;
            p->v88(4, 0x10, 3);
        }
        break;
    }
}
