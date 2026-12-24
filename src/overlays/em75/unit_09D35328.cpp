/* unit_09D35328: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D35328_em75.
 * Owns jump tables jtbl_09D62AC0_em75 (8 words), jtbl_09D62AE0_em75 (8 words)
 * and jtbl_09D62B00_em75 (19 words + 1 zero word). C++ for the virtual calls.
 * The five inlined id mappings on +0x29A pass the id twice, take a
 * `const s32 &` in base_id and need `#pragma opt_dead_assignments off` and
 * `#pragma opt_lifetimes off`: found by search, a matching device, not
 * evidence of the original source.
 */
#include "unk_stage.h"
#include "unk_game.h"
#pragma exceptions off
#pragma opt_dead_assignments off
#pragma opt_lifetimes off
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
    char pad08[0xA - 0x8];
    s8 b0A; /* 0x0A */
    char pad0B[0x18 - 0xB];
    s8 b18; /* 0x18 */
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
    char pad004[0x80 - 0x4];
    char a80[0x10]; /* 0x80 */
    char pad090[0x1E8 - 0x90];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x204 - 0x1E9];
    f32 f204; /* 0x204 */
    char pad208[0x276 - 0x208];
    u8 b276; /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 b280; /* 0x280 */
    char pad281[0x286 - 0x281];
    u8 b286; /* 0x286 */
    char pad287[0x298 - 0x287];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x2CC - 0x29C];
    f32 f2CC; /* 0x2CC */
    char pad2D0[0x324 - 0x2D0];
    u16 h324; /* 0x324 */
    char pad326[0x481 - 0x326];
    u8 b481; /* 0x481 */
    char pad482[0x4B5 - 0x482];
    u8 b4B5; /* 0x4B5 */
    char pad4B6[0x4B7 - 0x4B6];
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x4C0 - 0x4B8];
    u8 b4C0; /* 0x4C0 */
    char pad4C1[0x521 - 0x4C1];
    u8 b521; /* 0x521 */
    char pad522[0x52D - 0x522];
    u8 b52D; /* 0x52D */
    char pad52E[0x570 - 0x52E];
    s16 h570; /* 0x570 */
    char pad572[0x575 - 0x572];
    u8 b575; /* 0x575 */
    char pad576[0x580 - 0x576];
    Ent e580[8]; /* 0x580 */
    char pad5C0[0x5F0 - 0x5C0];
    s8 b5F0; /* 0x5F0 */
    char pad5F1[0x5F2 - 0x5F1];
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

extern s32 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_08864408(f32, char *, s32);
extern void func_08865A9C(VObj *, s32);
extern void func_09ABAEF0(VObj *p);
extern s32 func_09AC7908(VObj *p, s32 *out);
extern s32 func_09AC9810(VObj *p);
extern void func_09AC9A20(VObj *p);
extern void func_09AC9A58(VObj *p);
extern void func_09AC9A90(VObj *p);
extern void func_09AD09E8(VObj *p);
extern void func_09AD3128(VObj *p);
extern void func_09AD3538(VObj *p);
extern void func_09AD35A8(VObj *p);
extern void func_09AD37F8(VObj *p, s16 n);
extern void func_09AD4FC0(VObj *p, s32 a, s32 b);
extern void func_09AD7668(VObj *p);
extern s32 func_09AD7708(VObj *p, u16 bit);
extern s32 func_09AD7F00(VObj *p);
extern void func_09AD81B0(VObj *p);
extern void func_09AD8248(VObj *p);
extern void func_09AD8278(VObj *p);
extern f32 func_09AD84C0(VObj *p);
extern void func_09AD8550(VObj *p);
extern u8 func_09AD8588(VObj *p);
extern void func_09AD85A8(VObj *p, s32 *out);
extern void func_09D36A08_em75(VObj *p);
}

static inline u16 quest_kind(u8 c) {
    u16 v = D_09CE4808[c];
    return (v != 0xFFFF) ? v : c;
}

static inline s32 flag20(VObj *p) {
    return (p->w638 & 0x20) != 0;
}

/* Frame 0 reached, frame 150 not reached. */
static inline u8 in_first_150(VObj *p) {
    if (func_08864408(0.0f, p->a80, 0) != 0 && func_08864408(150.0f, p->a80, 0) == 0) {
        return 1;
    }
    return 0;
}

static inline u16 map_id(s32 id, const u16 & d, s32 e) {
    u16 v;

    if (e == 0xFFFF) {
        return d;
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

static inline u16 base_id(Unk09A4F060 *g, u32 id, const u16 & d, const s32 & e) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008[d]) {
        return d;
    }
    return map_id(id, d, e);
}

static inline u16 conv_id(u16 id, s32 e) {
    Unk09A4F060 *g = D_09A4F060;

    if (e == 0xFFFF) {
        return id;
    }
    return base_id(g, id, id, e);
}

extern "C" void func_09D35328_em75(VObj *p) {
    Sub *q;
    s32 id;
    s32 out;
    u8 i;

    q = (Sub *)((char *)p + 0x790);
    func_09AD84C0(p);
    if (p->b1E8 == 0x4B || p->b1E8 == 0x51) {
        func_09AC9810(p);
    }
    func_09AD3128(p);
    if (p->b1E8 == 0x4B || p->b1E8 == 0x51) {
        if (p->b52D != 1 && !flag20(p)) {
            switch (quest_kind(D_089CC438->unk6AF10)) {
            case 3:
            case 0x1B:
                func_09AD35A8(p);
                func_09AD3538(p);
                break;
            case 0xB:
                func_09AD35A8(p);
                func_09AD3538(p);
                break;
            case 6:
            case 0x14:
            case 0x1A:
            case 0x1C:
            case 0x1E:
            case 0x1F:
                func_09AD35A8(p);
                break;
            default:
                func_09AD3538(p);
                break;
            }
        }
        if (p->b280 != 2) {
            func_09AD4FC0(p, 0, 2);
        } else {
            p->w638 &= ~0x80;
        }
    }
    if (q->h06 != 0) {
        q->h06--;
    }
    if (p->b1E8 == 0x4C || p->b1E8 == 0x58) {
        if (p->b1E8 == 0x4C) {
            if ((u8)func_09AD7708(p, 2) == 1) {
                p->b481 = 1;
            } else {
                p->b481 = 0;
            }
        } else {
            if ((u8)func_09AD7708(p, 2) == 1) {
                p->b481 = 1;
            } else {
                p->b481 = 0;
            }
        }
        if (p->b280 == 4) {
            p->f204 = p->f2CC;
        }
    } else {
        if (flag20(p)) {
            p->b481 = 1;
        } else {
            p->b481 = 0;
        }
    }
    switch ((u8)func_09AC7908(p, &out)) {
    case 1:
    case 2:
        if (p->b280 == 2 || ((p->b1E8 == 0x4B || p->b1E8 == 0x51) && p->b280 == 4)) {
            p->v88(5, 2, 2);
        } else if ((p->b1E8 == 0x4C || p->b1E8 == 0x58) && p->b280 == 4) {
            p->v88(5, 3, 2);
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
        if (p->b1E8 == 0x51 && !flag20(p) && p->b521 == 0) {
            p->v88(4, 0x1C, 2);
            break;
        }
        func_09AD85A8(p, &out);
        func_09AD09E8(p);
        p->v88(4, 0xC, 2);
        break;
    case 5:
        if (p->b298 == 4 && p->b299 == 0x8) {
            break;
        }
        p->v88(4, 8, 2);
        break;
    case 6:
        if (p->b5F0 != 0) {
            func_09AC9A20(p);
            p->v88(4, 0xE, 2);
            break;
        }
        if ((p->b1E8 == 0x4C || p->b1E8 == 0x58) && p->b280 == 4 && !(p->b298 == 4 && p->b299 == 0x1A)) {
            func_09AC9A20(p);
            p->v88(4, 0x1A, 2);
            break;
        }
        if (p->b1E8 == 0x51 && p->b280 == 4) {
            p->v88(4, 8, 2);
            break;
        }
        if (p->b298 == 4 && p->b299 == 0xB) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x8) {
            break;
        }
        func_09AC9A20(p);
        p->v88(4, 0xB, 2);
        break;
    case 7:
        if (func_09AD8588(p) == 1) {
            func_09AC9A90(p);
            func_09AD84C0(p);
            if (p->b5F0 != 0) {
                p->v88(6, 4, 2);
                break;
            }
            if (p->b5F2 != 0) {
                p->v88(6, 5, 2);
                break;
            }
        }
        if (p->b298 == 0 && p->b299 == 0x11) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x8) {
            break;
        }
        func_09AC9A90(p);
        p->v88(0, 0x11, 2);
        break;
    case 8:
        if (p->b5F0 != 0) {
            func_09AC9A58(p);
            p->v88(0, 0x13, 2);
            break;
        }
        if (p->b5F2 != 0) {
            func_09AC9A58(p);
            p->v88(0, 0xF, 2);
            break;
        }
        if ((p->b1E8 == 0x4C || p->b1E8 == 0x58) && p->b280 == 4 && !(p->b298 == 0 && p->b299 == 0x1F)) {
            func_09AC9A58(p);
            p->v88(0, 0x1F, 2);
            break;
        }
        if (p->b1E8 == 0x51 && p->b280 == 4) {
            p->v88(4, 8, 2);
            break;
        }
        if (p->b298 == 0 && p->b299 == 0xF) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x8) {
            break;
        }
        func_09AC9A58(p);
        p->v88(0, 0xF, 2);
        break;
    case 10:
        switch (p->b299) {
        case 0xD:
            p->v88(0, 0xE, 2);
            p->b4B5 = 0;
            func_09AD37F8(p, p->h570);
            break;
        case 0xF:
            p->v88(0, 0x10, 2);
            p->b4B5 = 0;
            break;
        case 0x11:
            p->v88(0, 0x12, 2);
            p->b4B5 = 0;
            break;
        case 0x13:
            p->v88(4, 0x12, 2);
            p->b4B5 = 0;
            break;
        case 0x14:
            p->v88(4, 0x13, 2);
            p->b4B5 = 0;
            break;
        case 0x1C:
            p->v88(0, 0x1D, 2);
            p->b4B5 = 0;
            func_09AD37F8(p, p->h570);
            break;
        case 0x1F:
            p->v88(0, 0x20, 2);
            p->b4B5 = 0;
            break;
        }
        break;
    case 11:
        p->v88(4, 4, 2);
        break;
    case 12:
        if (p->b280 == 2 || ((p->b1E8 == 0x4B || p->b1E8 == 0x51) && p->b280 == 4)) {
            p->v88(4, 8, 2);
            break;
        }
        func_09AD7668(p);
        if ((p->b1E8 == 0x4C || p->b1E8 == 0x58) && p->b280 == 4) {
            p->v88(4, 0x18, 2);
            break;
        }
        if (p->b1E8 == 0x51) {
            i = p->b286;
            switch (i) {
            case 1:
            case 3:
                p->v88(4, 0, 2);
                break;
            case 0:
            case 4:
                p->v88(4, 1, 2);
                break;
            case 2:
            case 5:
            case 6:
            case 7:
            default:
                if (p->e580[i].b2 >= 2) {
                    if (i == 6 || i == 7) {
                        p->v88(4, 5, 2);
                    } else {
                        p->v88(4, 6, 2);
                    }
                } else {
                    p->v88(4, 1, 2);
                }
                break;
            }
        } else {
            i = p->b286;
            switch (i) {
            case 1:
            case 2:
            case 3:
                p->v88(4, 0, 2);
                break;
            case 0:
                p->v88(4, 1, 2);
                break;
            case 4:
            case 5:
            case 6:
            case 7:
            default:
                if (p->e580[i].b2 >= 2) {
                    if (i == 6 || i == 7) {
                        p->v88(4, 5, 2);
                    } else {
                        p->v88(4, 6, 2);
                    }
                } else {
                    p->v88(4, 1, 2);
                }
                break;
            }
        }
        break;
    case 13:
        if (p->b280 == 2) {
            break;
        }
        p->v88(4, 0, 2);
        p->b4B5 = 0;
        break;
    case 17:
        if (p->b5F0 != 0) {
            func_09AD8550(p);
            p->v88(4, 0x15, 2);
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x14) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x8) {
            break;
        }
        func_09AD8550(p);
        p->v88(4, 0x14, 2);
        break;
    case 18:
        func_09AD81B0(p);
        p->v88(4, 0x17, 2);
        break;
    case 15:
    case 16:
        if (p->b298 == 4 && p->b299 == 0x10) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x1D) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x1E) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x1F) {
            break;
        }
        if (p->b1E8 == 0x4C || p->b1E8 == 0x58) {
            if (flag20(p) == 1) {
                break;
            }
            if (p->h324 == 0x41F && in_first_150(p) == 1) {
                p->b4B5 = 0;
                func_09ABAEF0(p);
                func_08865A9C(p, 0x20000);
                p->v88(4, 0x10, 2);
            }
        } else if (p->b1E8 == 0x51) {
            if (p->b5F0 != 0) {
                break;
            }
            if (q->b0A == 1) {
                if (p->b280 == 2 || p->b280 == 4) {
                    if (flag20(p) == 1) {
                        break;
                    }
                    func_09AD37F8(p, p->h570);
                    p->v88(4, 0x1E, 2);
                } else {
                    func_09AD37F8(p, p->h570);
                    p->v88(4, 0x1F, 2);
                }
            } else {
                if (flag20(p) == 1) {
                    break;
                }
                func_09AD37F8(p, p->h570);
                if (p->b280 == 2 || p->b280 == 4) {
                    p->v88(4, 0x1E, 2);
                } else {
                    p->v88(4, 0x1D, 2);
                }
            }
        }
        break;
    case 0:
    case 9:
    case 14:
        break;
    }
    if (p->b1E8 == 0x4B || p->b1E8 == 0x51) {
        switch (D_089CC438->unk6AF12) {
        case 0x2714:
            if ((u8)func_0884FB38(D_089CC438, 0x15B) == 0) {
                if ((id = p->h29A, conv_id(p->h29A, id)) == 0x6D && id == D_089CC438->unk6AF0E) {
                    if (D_089CC438->unk422 == 1 && p->b298 != 6) {
                        p->v88(6, 0, 0);
                    }
                }
                goto skip;
            }
            break;
        case 0x28A1:
            if ((u8)func_0884FB38(D_089CC438, 0x15C) == 0) {
                if ((id = p->h29A, conv_id(p->h29A, id)) == 0x6A && id == D_089CC438->unk6AF0E) {
                    if (D_089CC438->unk422 == 1 && p->b298 != 6) {
                        p->v88(6, 1, 0);
                    }
                }
                goto skip;
            }
            break;
        case 0x2BC1:
            if ((u8)func_0884FB38(D_089CC438, 0x166) == 0) {
                if ((id = p->h29A, conv_id(p->h29A, id)) == 0xFC && id == D_089CC438->unk6AF0E) {
                    if (D_089CC438->unk422 == 1 && p->b298 != 6) {
                        p->v88(6, 7, 0);
                    }
                }
                goto skip;
            }
            break;
        }
    } else if (p->b1E8 == 0x4C && (u8)func_0884FB38(D_089CC438, 0x160) == 0) {
        if ((id = p->h29A, conv_id(p->h29A, id)) == 0x58 && id == D_089CC438->unk6AF0E) {
            if ((u8)func_09AD7F00(p) == 1) {
                p->v88(6, 2, 0);
            }
        }
        goto skip;
    } else if (p->b1E8 == 0x58 && (u8)func_0884FB38(D_089CC438, 0x163) == 0) {
        if ((id = p->h29A, conv_id(p->h29A, id)) == 0x50 && id == D_089CC438->unk6AF0E) {
            if ((u8)func_09AD7F00(p) == 1) {
                p->v88(6, 6, 0);
            }
        }
        goto skip;
    }
    func_09AD8278(p);
skip:
    func_09AD8248(p);
    func_09D36A08_em75(p);
    if (p->b4B7 != 0) {
        func_09D36A08_em75(p);
        p->b4B7 = 0;
    }
    if (p->b298 == 2 && q->b18 == 1) {
        p->b4C0 = 2;
    }
    if (p->b1E8 == 0x4C || p->b1E8 == 0x58) {
        if (p->b280 == 1) {
            p->b575 = 2;
            p->b276 = 2;
            p->b4C0 = 2;
        }
        if (p->b280 == 4) {
            p->b575 = 2;
            p->b276 = 2;
        }
    }
    if (p->b1E8 == 0x51 && p->b280 == 4) {
        p->b575 = 2;
        p->b276 = 2;
    }
}
