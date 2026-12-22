/* unit_09D1A368: module em83 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A368_em83.
 * Owns jump tables jtbl_09D30C80_em83 (8 words) and jtbl_09D30CA0_em83
 * (19 words + 1 zero word). C++ for the virtual calls.
 */
#include "unk_game.h"
#pragma exceptions off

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
    char pad004[0x1D4 - 0x4];
    u8 b1D4; /* 0x1D4 */
    char pad1D5[0x1F4 - 0x1D5];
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
    char pad5C0[0x5F0 - 0x5C0];
    s8 b5F0; /* 0x5F0 */
    u8 b5F1; /* 0x5F1 */
    s8 b5F2; /* 0x5F2 */
    char pad5F3[0x638 - 0x5F3];
    s32 w638; /* 0x638 */
    char pad63C[0x6DB - 0x63C];
    u8 b6DB; /* 0x6DB */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern u8 func_0884FB38(char *, s32);
extern s32 func_09D28EA0_em83(VObj *p, u8 flag);
extern s32 func_09D296A8_em83(VObj *p);
extern void func_09AD4FC0(VObj *p, s32 a, s32 b);
extern s32 func_09AC9810(VObj *p);
extern void func_09AD3128(VObj *p);
extern s32 func_09AC7908(VObj *p, s32 *out);
extern void func_09AD85A8(VObj *p, s32 *out);
extern void func_09AD09E8(VObj *p);
extern void func_09ACC8A0(VObj *p);
extern void func_09ACC930(VObj *p);
extern void func_09AD8550(VObj *p);
extern void func_09AD81B0(VObj *p);
extern void func_09AC9A20(VObj *p);
extern void func_09AC9A90(VObj *p);
extern void func_09AC9A58(VObj *p);
extern void func_09AD8278(VObj *p);
extern void func_09AD8248(VObj *p);
extern void func_09D1D618_em83(VObj *p);
}

static inline s32 flag40(VObj *p) {
    return (p->w410 & 0x40) != 0;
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

extern "C" void func_09D1A368_em83(VObj *p) {
    s32 out;
    u8 i;
    u16 id;

    p->w638 &= ~0x80;
    if (p->b6DB != 0 && p->b1D4 == 1) {
        if (p->b280 == 0) {
            func_09AD4FC0(p, 0, 1);
        } else if (p->b280 == 1) {
            func_09AD4FC0(p, 0, 1);
        } else if (p->b280 == 4) {
            func_09AD4FC0(p, 2, 0);
        }
    } else if (p->h29A == D_089CC438->unk6AF0E && p->b298 != 5 && p->b298 != 6) {
        switch (p->b280) {
        case 0:
            if ((u8)func_09D28EA0_em83(p, 1) == 1) {
                p->v88(2, 0, 0);
            }
            break;
        case 4:
            if (p->b298 == 2 && p->b299 == 0x1D) {
                break;
            }
            if (flag40(p) && (u8)func_09D296A8_em83(p) == 1) {
                break;
            }
            if ((u8)func_09D28EA0_em83(p, 1) == 0) {
                p->v88(0, 1, 0);
            }
            break;
        }
    }
    func_09AC9810(p);
    func_09AD3128(p);
    switch ((u8)func_09AC7908(p, &out)) {
    case 1:
    case 2:
        if (p->b280 == 2) {
            break;
        }
        if (p->b280 == 4) {
            p->v88(5, 2, 2);
        } else if (p->b5F0 != 0) {
            p->v88(5, 1, 2);
        } else {
            p->v88(5, 0, 2);
        }
        break;
    case 3:
    case 4:
        if (p->b5F0 != 0) {
            break;
        }
        func_09AD85A8(p, &out);
        func_09AD09E8(p);
        p->v88(4, 0xC, 2);
        break;
    case 17:
        if (p->b280 == 4) {
            func_09ACC8A0(p);
            func_09ACC930(p);
            break;
        }
        if (p->b5F0 != 0) {
            func_09AD8550(p);
            p->v88(4, 0x1C, 2);
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x19) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x1A) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 6) {
            break;
        }
        func_09AD8550(p);
        if ((u16)(p->h360 - p->w1F4) > 0x8000) {
            p->v88(4, 0x19, 2);
        } else {
            p->v88(4, 0x1A, 2);
        }
        break;
    case 18:
        func_09AD81B0(p);
        p->v88(4, 0x18, 2);
        break;
    case 5:
        if (p->b298 == 4 && p->b299 == 6) {
            break;
        }
        p->v88(4, 6, 2);
        break;
    case 6:
        if (p->b5F0 != 0) {
            func_09AC9A20(p);
            p->v88(4, 0xE, 2);
            break;
        }
        if (!(p->b298 == 4 && p->b299 == 0xB) && !(p->b298 == 4 && p->b299 == 6) &&
            !(p->b298 == 4 && p->b299 == 7) && p->b280 == 1) {
            func_09AC9A20(p);
            p->v88(4, 7, 2);
            break;
        }
        if (!(p->b298 == 4 && p->b299 == 0xB) && !(p->b298 == 4 && p->b299 == 6) &&
            !(p->b298 == 4 && p->b299 == 7) && p->b280 == 0) {
            func_09AC9A20(p);
            p->v88(4, 0xB, 2);
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x12) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 6) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 7) {
            break;
        }
        if (p->b280 != 4) {
            break;
        }
        func_09AC9A20(p);
        p->v88(4, 0x12, 2);
        break;
    case 7:
        if (p->b5F0 != 0) {
            func_09AC9A90(p);
            p->v88(6, 0, 2);
            break;
        }
        if (p->b5F2 != 0) {
            func_09AC9A90(p);
            p->v88(6, 2, 2);
            break;
        }
        if (!(p->b298 == 4 && p->b299 == 0x16) && !(p->b298 == 4 && p->b299 == 6) &&
            p->b280 == 4) {
            func_09AC9A90(p);
            p->v88(4, 0x16, 2);
            break;
        }
        if (!(p->b298 == 0 && p->b299 == 0x10) && !(p->b298 == 4 && p->b299 == 6) &&
            p->b280 == 1) {
            func_09AC9A90(p);
            p->v88(0, 0x10, 2);
            break;
        }
        if (p->b298 == 0 && p->b299 == 0xC) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 6) {
            break;
        }
        if (p->b280 != 0) {
            break;
        }
        func_09AC9A90(p);
        p->v88(0, 0xC, 2);
        break;
    case 8:
        if (p->b5F1 == 8) {
            func_09AC9A58(p);
            p->v88(0, 8, 2);
            break;
        }
        if (!(p->b298 == 2 && p->b299 == 0x13) && !(p->b298 == 4 && p->b299 == 6) &&
            p->b280 == 4) {
            func_09AC9A58(p);
            p->v88(2, 0x13, 2);
            break;
        }
        if (!(p->b298 == 0 && p->b299 == 0xE) && !(p->b298 == 4 && p->b299 == 6) &&
            p->b280 == 1) {
            func_09AC9A58(p);
            p->v88(0, 0xE, 2);
            break;
        }
        if (p->b298 == 0 && p->b299 == 5) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 6) {
            break;
        }
        if (p->b280 != 0) {
            break;
        }
        func_09AC9A58(p);
        p->v88(0, 5, 2);
        break;
    case 10:
        if (p->b298 == 0) {
            switch (p->b299) {
            case 5:
                p->v88(0, 6, 2);
                p->b4B5 = 0;
                break;
            case 8:
                p->v88(4, 0x13, 2);
                p->b4B5 = 0;
                break;
            case 0xA:
                p->v88(4, 0x14, 2);
                p->b4B5 = 0;
                break;
            case 0xC:
                p->v88(0, 0xD, 2);
                p->b4B5 = 0;
                break;
            case 0xE:
                p->v88(0, 0xF, 2);
                p->b4B5 = 0;
                break;
            case 0x12:
                p->v88(0, 0x13, 2);
                p->b4B5 = 0;
                break;
            case 0x29:
                p->v88(0, 0x2A, 2);
                p->b4B5 = 0;
                break;
            }
        } else if (p->b298 == 2) {
            switch (p->b299) {
            case 0x13:
                p->v88(2, 0x18, 2);
                p->b4B5 = 0;
                break;
            case 0x14:
                p->v88(2, 0x19, 2);
                p->b4B5 = 0;
                break;
            }
        } else if (p->b298 == 4) {
            switch (p->b299) {
            case 0x16:
                p->v88(2, 0x19, 2);
                p->b4B5 = 0;
                break;
            }
        }
        break;
    case 16:
    case 12:
        switch (p->b280) {
        case 0:
        case 3:
            i = p->b286;
            switch (i) {
            case 0:
            case 7:
                p->v88(4, 0, 2);
                break;
            case 5:
            case 6:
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
                        p->v88(4, 0x17, 2);
                    }
                } else {
                    p->v88(4, 1, 2);
                }
                break;
            }
            break;
        case 1:
            p->v88(4, 4, 2);
            break;
        case 2:
            p->v88(4, 6, 2);
            break;
        case 4:
            p->v88(4, 0x11, 2);
            break;
        }
        break;
    case 13:
        if (p->b280 == 2) {
            break;
        }
        p->v88(4, 0, 2);
        p->b4B5 = 0;
        break;
    case 0:
    case 9:
    case 11:
    case 14:
    case 15:
        break;
    }
    switch (D_089CC438->unk6AF12) {
    case 0x27E3:
        if (func_0884FB38((char *)D_089CC438, 0x14B) == 0) {
            if (conv_id(p->h29A) == 0x8E) {
                id = p->h29A;
                if (id == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->b298 != 6) {
                    p->v88(6, 1, 1);
                }
            }
            goto skip;
        }
        break;
    case 0xC352:
        if (func_0884FB38((char *)D_089CC438, 0x164) == 0) {
            if (conv_id(p->h29A) == 0x4C) {
                id = p->h29A;
                if (id == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->b298 != 6) {
                    p->v88(6, 3, 1);
                }
            }
            goto skip;
        }
        break;
    }
    func_09AD8278(p);
skip:
    func_09AD8248(p);
    func_09D1D618_em83(p);
    if (p->b4B7 != 0) {
        func_09D1D618_em83(p);
        p->b4B7 = 0;
    }
    if (flag40(p) && p->h29A == D_089CC438->unk6AF0E) {
        if (p->b280 == 4) {
            if (p->f204 > p->f2A0 - p->f2A8) {
                p->f204 = p->f2A0 - p->f2A8;
            }
            if (p->f2CC >= p->f2A0 - 1000.0f) {
                p->f2CC = p->f2A0 - 1000.0f;
            }
            if (p->f204 < p->f2CC) {
                p->f204 = p->f2CC;
            }
        }
        if (p->b280 == 0 && !(p->b298 == 2 && p->b299 == 0x22)) {
            p->f2CC = p->f2A0;
            if (p->f204 < p->f2CC) {
                p->f204 = p->f2CC;
            }
        }
    } else if (p->b280 == 4) {
        if (p->f204 > p->f2A0) {
            p->f204 = p->f2A0;
        }
        if (p->f204 < p->f2CC) {
            p->f204 = p->f2CC;
        }
    }
}
