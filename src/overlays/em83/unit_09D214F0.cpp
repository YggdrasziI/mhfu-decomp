/* unit_09D214F0: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D214F0_em83.
 * C++ for the virtual call. Speed setting: 0.8f is built in registers.
 */
#pragma exceptions off
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

struct Vec {
    f32 x, y, z, w; /* w is never written here */
};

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
    u8 b1D6; /* 0x1D6 */
    char pad1D7[0x1F4 - 0x1D7];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    f32 f200; /* 0x200 */
    f32 f204; /* 0x204 */
    f32 f208; /* 0x208 */
    char pad20C[0x244 - 0x20C];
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
    char pad418[0x4C0 - 0x418];
    u8 b4C0; /* 0x4C0 */
    char pad4C1[0x6DB - 0x4C1];
    u8 b6DB; /* 0x6DB */
    char pad6DC[0x76C - 0x6DC];
    f32 f76C; /* 0x76C */
};

extern "C" {
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern void func_09D1E958_em83(VObj *, u8, u8);
extern void func_08865E40(VObj *);
extern void func_09AC5228(VObj *, s32, s32, s32);
extern void func_09AC8DE0(VObj *, s32 *);
extern void func_09D28A78_em83(VObj *, s32);
extern void func_09D28420_em83(VObj *, s32, s32);
extern s32 func_09D28EA0_em83(VObj *p, u8 flag);
extern void func_09D2B638_em83(VObj *, Vec *);
extern void func_09D1E8D0_em83(VObj *, s32);
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

extern "C" void func_09D214F0_em83(VObj *p, s32 kind) {
    Sub *q = (Sub *)((char *)p + 0x790);
    Vec v;

    switch (p->b1D5) {
    case 0:
        p->w410 &= ~2;
        func_09D1E958_em83(p, 4, 0);
        func_08865E40(p);
        p->f244 = 130.0f;
        if (conv_id(p->h29A) == 0x72) {
            p->f244 *= 0.8f;
        }
        p->f248 = 70.0f;
        p->f254 = -4.0f;
        q->w20 = 0;
        q->w28 = 0;
        if (kind == 1) {
            p->b4C0 = 2;
            p->b280 = 0;
            p->f248 = 0.0f;
            p->b1D5++;
            p->w414 = 20;
            func_09AC5228(p, 0x64, 0, 0);
        } else {
            p->b1D5 = 3;
            p->w414 = 0;
            func_09AC5228(p, 0x77, 0, 0);
        }
        break;
    case 1:
        v.x = p->f200;
        v.y = p->f2A0;
        v.z = p->f208;
        func_09D2B638_em83(p, &v);
        p->b1D5++;
    case 2:
        p->b4C0 = 2;
        if (--p->w414 <= 0) {
            p->b1D5++;
            func_09AC5228(p, 0x77, 0, 0);
        }
        break;
    case 3:
        q->w24 = p->w1F4;
        func_09AC8DE0(p, &q->w20);
        if (kind == 1 && p->b1D6 == 0) {
            p->b4C0 = 2;
        }
        if (p->f204 >= p->f2A0) {
            if (p->b1D6 == 0) {
                p->b1D6++;
                if (kind == 0) {
                    if (p->b280 == 4) {
                        func_09D28A78_em83(p, 0);
                    }
                } else {
                    func_09D28420_em83(p, 0x1E, 0);
                }
                p->b280 = 2;
            }
        }
        if (p->f244 < 0.0f) {
            if ((u8)func_09D28EA0_em83(p, 1) == 1) {
                if (p->f204 < p->f2A0) {
                    p->b1D5++;
                    p->f204 = p->f2A0;
                    p->b280 = 4;
                    p->f244 = 0.0f;
                    p->f254 = 0.0f;
                    func_09AC5228(p, 0x67, 10, 0);
                    p->f76C = 1000.0f;
                    p->w414 = 60;
                    p->f258 = (p->f76C - (f32)p->w414 * p->f248) / (f32)(p->w414 * p->w414 / 2);
                    if (kind == 0) {
                        func_09D28A78_em83(p, 0);
                    }
                }
            } else if (p->f204 < p->f2CC) {
                p->b1D5 = 0x63;
                p->f204 = p->f2CC;
                p->v88(1, 4, 4);
            }
        }
        break;
    case 4:
        q->w24 = p->w1F4;
        func_09AC8DE0(p, &q->w20);
        p->f76C -= p->f248;
        if (p->f76C <= 0.0f || p->f248 <= 0.0f) {
            p->b1D5++;
            func_09D1E8D0_em83(p, kind);
        }
        break;
    case 0x63:
        if (p->b6DB) {
            p->f204 = p->f2CC;
            p->v88(1, 4, 4);
        }
        break;
    }
}
