/* unit_09D1A3B8: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A3B8_em14.
 * Owns jump tables jtbl_09D30580_em14 (8 words) and jtbl_09D305A0_em14
 * (19 words + 1 zero word). C++ for the virtual calls.
 * The id-mapping inlines pass the id several times (by value with different
 * widths and by const reference): found by search for the register allocation,
 * a matching device, not evidence of the original source.
 */
#include "unk_stage.h"
#include "unk_game.h"
#pragma optimize_for_size off
#pragma exceptions off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct Ent {
    u8 b0;
    u8 b1;
    u8 b2;
    char pad3[5];
};

struct Sub {
    char pad00[0x6];
    s16 h06; /* 0x06 */
    char pad08[0x1B - 0x8];
    s8 b1B; /* 0x1B */
    char pad1C[0x68 - 0x1C];
    s8 b68; /* 0x68 */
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
    char pad004[0x1E8 - 0x4];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x204 - 0x1F8];
    f32 f204; /* 0x204 */
    char pad208[0x280 - 0x208];
    u8 b280; /* 0x280 */
    char pad281[0x286 - 0x281];
    u8 b286; /* 0x286 */
    char pad287[0x298 - 0x287];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x2A0 - 0x29C];
    f32 f2A0; /* 0x2A0 */
    char pad2A4[0x2A8 - 0x2A4];
    f32 f2A8; /* 0x2A8 */
    char pad2AC[0x2CC - 0x2AC];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x360 - 0x2D0];
    u16 h360; /* 0x360 */
    char pad362[0x410 - 0x362];
    s32 w410; /* 0x410 */
    char pad414[0x4B5 - 0x414];
    u8 b4B5; /* 0x4B5 */
    u8 b4B6; /* 0x4B6 */
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x580 - 0x4B8];
    Ent e580[8]; /* 0x580 */
    char pad5C0[0x5F2 - 0x5C0];
    s8 b5F2; /* 0x5F2 */
    char pad5F3[0x638 - 0x5F3];
    s32 w638; /* 0x638 */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_08865A9C(VObj *, s32);
extern s32 func_09AC9810(VObj *p);
extern void func_09AD3128(VObj *p);
extern void func_09AD4FC0(VObj *p, s32 a, s32 b);
extern u8 func_09D1F8C0_em14(VObj *p);
extern void func_09D1FAB0_em14(VObj *p);
extern u8 func_09D1F9B8_em14(VObj *p);
extern s32 func_09AC7908(VObj *p, s32 *out);
extern void func_09AD8550(VObj *p);
extern void func_09AD81B0(VObj *p);
extern void func_09AC9A20(VObj *p);
extern void func_09AC9A90(VObj *p);
extern void func_09AC9A58(VObj *p);
extern void func_09AD8278(VObj *p);
extern void func_09AD8248(VObj *p);
extern void func_09D1E3A0_em14(VObj *p);
}

static inline s32 flag20(VObj *p) {
    return (p->w638 & 0x20) != 0;
}

static inline s32 flag40(VObj *p) {
    return (p->w410 & 0x40) != 0;
}

static inline u16 map_id(s32 id, const u16 &d, u16 e) {
    u16 v;

    if (e == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[d];
    return (v != 0xFFFF) ? v : id;
}

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 base_id(Unk09A4F060 *g, u32 id, const u16 &d, u16 e) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008[d]) {
        return id;
    }
    return map_id(id, d, e);
}

static inline u16 conv_id(u16 id) {
    Unk09A4F060 *g = D_09A4F060;

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(g, id, id, id);
}

extern "C" void func_09D1A3B8_em14(VObj *p) {
    Sub *q = (Sub *)((char *)p + 0x790);
    s32 out;
    u8 i;
    u16 id;

    if (flag20(p)) {
        switch (q->b68) {
        case 0:
            q->b1B++;
            if (q->b1B > 0x3C) {
                q->b1B = 0x3C;
                q->b68++;
            }
            break;
        case 1:
            q->b1B = 0x3C;
            break;
        }
    } else {
        q->b68 = 0;
        q->b1B--;
        if (q->b1B < 0) {
            q->b1B = 0;
        }
    }
    func_09AC9810(p);
    func_09AD3128(p);
    if (p->b280 == 4) {
        func_09AD4FC0(p, 2, 3);
    } else {
        func_09AD4FC0(p, 0, 1);
    }
    if (func_09D1F8C0_em14(p) == 1) {
        func_09D1FAB0_em14(p);
    }
    if (q->h06 != 0) {
        q->h06--;
    }
    switch ((u8)func_09AC7908(p, &out)) {
    case 1:
    case 2:
        if (p->b280 == 2) {
            p->v88(5, 2, 2);
        } else if (p->b280 == 4 || func_09D1F9B8_em14(p) == 1) {
            p->v88(5, 1, 2);
        } else {
            p->v88(5, 0, 2);
        }
        break;
    case 17:
        if (p->b298 == 4 && p->b299 == 0x16) {
            break;
        }
        if (p->b280 == 4 || func_09D1F9B8_em14(p) == 1) {
            func_09AD8550(p);
            p->v88(4, 0x16, 2);
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x14) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x15) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        func_09AD8550(p);
        if ((u16)(p->h360 - p->w1F4) > 0x8000) {
            p->v88(4, 0x14, 2);
        } else {
            p->v88(4, 0x15, 2);
        }
        break;
    case 18:
        if (func_09D1F9B8_em14(p) != 0) {
            break;
        }
        func_09AD81B0(p);
        p->v88(4, 0x13, 2);
        break;
    case 15:
        if (flag20(p)) {
            break;
        }
        if (p->b280 != 4) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 6) {
            break;
        }
        p->v88(4, 6, 2);
        break;
    case 5:
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        p->v88(4, 8, 2);
        break;
    case 6:
        if (p->b298 == 4 && p->b299 == 0xE) {
            break;
        }
        if (p->b280 == 4 || func_09D1F9B8_em14(p) == 1) {
            func_09AC9A20(p);
            p->v88(4, 0xE, 2);
            break;
        }
        if (p->b298 == 4 && p->b299 == 0xB) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        func_09AC9A20(p);
        p->v88(4, 0xB, 2);
        break;
    case 7:
        if (p->b5F2 != 0) {
            p->v88(6, 2, 2);
            break;
        }
        if (p->b298 == 0 && p->b299 == 0x1D) {
            break;
        }
        if (p->b280 == 4 || func_09D1F9B8_em14(p) == 1) {
            func_09AC9A90(p);
            p->v88(0, 0x1D, 2);
            break;
        }
        if (p->b298 == 0 && p->b299 == 0x1B) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        func_09AC9A90(p);
        p->v88(0, 0x1B, 2);
        break;
    case 8:
        if (p->b298 == 0 && p->b299 == 0x1D) {
            break;
        }
        if (p->b280 == 4 || func_09D1F9B8_em14(p) == 1) {
            func_09AC9A58(p);
            p->v88(0, 0x1D, 2);
            break;
        }
        if (p->b298 == 0 && p->b299 == 0x14) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        func_09AC9A58(p);
        p->v88(0, 0x14, 2);
        break;
    case 10:
        switch (p->b299) {
        case 0x14:
            p->v88(0, 0x18, 2);
            p->b4B5 = 0;
            break;
        case 0x1B:
            p->v88(0, 0x1C, 2);
            p->b4B5 = 0;
            break;
        case 0x1D:
            p->v88(4, 0x12, 2);
            p->b4B5 = 0;
            break;
        }
        break;
    case 11:
        p->v88(4, 4, 2);
        break;
    case 16:
        if (!flag20(p) && p->b280 == 4) {
            if (p->b298 == 4 && p->b299 == 6) {
                goto c12;
            }
            p->v88(4, 6, 2);
            break;
        }
    case 12:
    c12:
        func_08865A9C(p, 0x20000);
        if (p->b280 == 2) {
            p->v88(4, 8, 2);
            break;
        }
        if (p->b280 == 4) {
            p->v88(4, 6, 2);
            break;
        }
        i = p->b286;
        switch (i) {
        case 0:
        case 7:
            p->v88(4, 0, 2);
            break;
        case 6:
            if (p->b1E8 == 0xE || p->b1E8 == 0x2B) {
                if ((u32)(p->e580[i].b2 - 1) < 2) {
                    p->v88(4, 7, 2);
                } else {
                    p->v88(4, 2, 2);
                }
            } else if (p->e580[i].b2 == 2) {
                p->v88(4, 7, 2);
            } else {
                p->v88(4, 2, 2);
            }
            break;
        case 5:
            p->v88(4, 2, 2);
            break;
        case 1:
        case 2:
            p->v88(4, 3, 2);
            break;
        default:
            if (p->e580[i].b2 >= 2) {
                if (i != 3) {
                    p->v88(4, 5, 2);
                } else {
                    p->v88(4, 0x10, 2);
                }
            } else {
                p->v88(4, 1, 2);
            }
            break;
        }
        break;
    case 13:
        if (p->b280 == 2 || p->b280 == 4) {
            break;
        }
        p->v88(4, 0, 2);
        p->b4B5 = 0;
        break;
    case 0:
    case 3:
    case 4:
    case 9:
    case 14:
        break;
    }
    switch (D_089CC438->unk6AF12) {
    case 0x28A6:
        if ((p->b1E8 == 0xE || p->b1E8 == 0x2B) && func_0884FB38(D_089CC438, 0x14D) == 0) {
            id = p->h29A;
            if (conv_id(id) == 0x8E && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && p->b298 != 6) {
                    p->v88(6, 0, 1);
                }
            }
            goto skip;
        }
        break;
    case 0x2843:
        if ((p->b1E8 == 0x1A || p->b1E8 == 0x2C) && func_0884FB38(D_089CC438, 0x154) == 0) {
            id = p->h29A;
            if (conv_id(id) == 0x30 && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && p->b298 != 6) {
                    p->v88(6, 1, 1);
                }
            }
            goto skip;
        }
        break;
    }
    func_09AD8278(p);
skip:
    func_09AD8248(p);
    func_09D1E3A0_em14(p);
    if (p->b4B7 != 0) {
        func_09D1E3A0_em14(p);
        p->b4B7 = 0;
    }
    if (flag40(p)) {
        if (p->h29A == D_089CC438->unk6AF0E) {
            if (p->b280 == 4) {
                f32 d = p->f2A0 - p->f2A8;
                if (p->f204 > d) {
                    p->f204 = d;
                }
                if (p->f2CC >= p->f2A0 - 1000.0f) {
                    p->f2CC = p->f2A0 - 1000.0f;
                }
                if (p->f204 < p->f2CC) {
                    p->f204 = p->f2CC;
                }
            }
            if (p->b280 == 0 || p->b280 == 3) {
                p->f2CC = p->f2A0;
                if (p->f204 < p->f2CC) {
                    p->f204 = p->f2CC;
                }
            }
        }
    }
}
