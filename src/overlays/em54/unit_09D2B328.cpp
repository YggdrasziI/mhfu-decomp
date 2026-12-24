#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma optimize_for_size off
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
    char pad00[0x49];
    s8 b49; /* 0x49 */
};

struct VObj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual u8 v58(); virtual u8 v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1E8 - 0x4];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x280 - 0x1E9];
    u8 b280; /* 0x280 */
    char pad281[0x286 - 0x281];
    u8 b286; /* 0x286 */
    char pad287[0x298 - 0x287];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x481 - 0x29C];
    u8 b481; /* 0x481 */
    char pad482[0x4B5 - 0x482];
    u8 b4B5; /* 0x4B5 */
    u8 b4B6; /* 0x4B6 */
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x4C0 - 0x4B8];
    u8 b4C0; /* 0x4C0 */
    char pad4C1[0x52D - 0x4C1];
    u8 b52D; /* 0x52D */
    char pad52E[0x570 - 0x52E];
    s16 h570; /* 0x570 */
    char pad572[0x579 - 0x572];
    s8 b579; /* 0x579 */
    char pad57A[0x580 - 0x57A];
    Ent e580[8]; /* 0x580 */
    char pad5C0[0x635 - 0x5C0];
    u8 b635; /* 0x635 */
    char pad636[0x638 - 0x636];
    s32 w638; /* 0x638 */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_09AC9810(VObj *p);
extern void func_09AD3128(VObj *p);
extern f32 func_09AD84C0(VObj *p);
extern void func_09AD4E60(VObj *p);
extern void func_09AD35A8(VObj *p);
extern void func_09AD3370(VObj *p);
extern void func_09AD3458(VObj *p);
extern s32 func_09AC7908(VObj *p, s32 *out);
extern void func_09AC9A20(VObj *p);
extern void func_09AC9A90(VObj *p);
extern void func_09AC9A58(VObj *p);
extern void func_09AD37F8(VObj *p, s16 n);
extern void func_09AD7668(VObj *p);
extern void func_09AD8550(VObj *p);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_08813B3C(Unk089CBBE4 *, VObj *);
extern void func_09AD8278(VObj *p);
extern void func_09AD8248(VObj *p);
extern void func_09D2C380_em54(VObj *p);
}

static inline u16 quest_kind(u8 c) {
    u16 v = D_09CE4808[c];
    return (v != 0xFFFF) ? v : c;
}

static inline s32 flag20(VObj *p) {
    return (p->w638 & 0x20) != 0;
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

static inline s32 is_3x(VObj *p) {
    return p->b1E8 == 0x36 || p->b1E8 == 0x3C;
}

static inline void setup(VObj *p, u16 k) {
    if (k == 8 || k == 9 || k == 10) {
        return;
    }
        if (p->b1E8 == 0x36 || p->b1E8 == 0x3C) {
            switch (k) {
            case 6:
                func_09AD35A8(p);
                func_09AD3370(p);
                func_09AD3458(p);
                func_09AD4E60(p);
                break;
            case 3:
                func_09AD3370(p);
                func_09AD35A8(p);
                break;
            case 0xB:
                func_09AD35A8(p);
                break;
            }
        } else {
            switch (k) {
            case 3:
                func_09AD35A8(p);
                break;
            case 5:
                func_09AD35A8(p);
                func_09AD3458(p);
                break;
            case 4:
                func_09AD35A8(p);
                break;
            }
        }
    }

extern "C" void func_09D2B328_em54(VObj *p) {
    Sub *q = (Sub *)((char *)p + 0x790);
    s32 out;
    s32 k;
    u8 i;
    s32 id;

    func_09AC9810(p);
    func_09AD3128(p);
    func_09AD84C0(p);
    if (p->b1E8 == 0x36 || p->b1E8 == 0x3C) {
        p->b481 = 0;
        p->b635 = 0;
        if (p->v58() == 1) {
            p->b481 = 1;
            p->b635 = 2;
        }
    } else {
        p->b481 = 0;
        p->b635 = 0;
        if (p->v5C() != 0) {
            p->b481 = 1;
            p->b635 = 2;
        }
    }
    k = quest_kind(D_089CC438->unk6AF10);
    if (p->b52D != 1 && !flag20(p)) {
        setup(p, k);
    }
    switch ((u8)func_09AC7908(p, &out)) {
    case 1:
    case 2:
        if (p->b280 == 2) {
            p->v88(5, 2, 2);
        } else {
            p->v88(5, 0, 2);
        }
        break;
    case 3:
        if (p->b280 == 2) {
            p->v88(4, 8, 2);
        } else if (p->b280 == 1) {
            p->v88(4, 0xB, 2);
        } else {
            p->v88(4, 3, 2);
        }
        break;
    case 4:
    case 18:
        if (p->b280 != 0) {
            break;
        }
        if (p->b1E8 == 0x36 || p->b1E8 == 0x3C) {
            p->v88(4, 0xD, 2);
        } else {
            p->v88(4, 0xE, 2);
        }
        break;
    case 5:
        if (p->b298 == 4 && p->b299 == 4) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        p->v88(4, 4, 2);
        break;
    case 6:
        if (p->b298 == 4 && p->b299 == 5) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 4) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        func_09AC9A20(p);
        p->v88(4, 5, 2);
        break;
    case 7:
        if (p->b298 == 0 && p->b299 == 0x15) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 4) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        func_09AC9A90(p);
        p->v88(0, 0x15, 2);
        break;
    case 8:
        if (p->b298 == 0 && p->b299 == 0xB) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 4) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        func_09AC9A58(p);
        p->v88(0, 0xB, 2);
        break;
    case 10:
        switch (p->b299) {
        case 9:
            p->v88(0, 0xA, 2);
            p->b4B5 = 0;
            func_09AD37F8(p, p->h570);
            break;
        case 0xB:
            p->v88(0, 0xC, 2);
            p->b4B5 = 0;
            break;
        case 0x15:
            p->v88(0, 0x16, 2);
            p->b4B5 = 0;
            break;
        }
        break;
    case 11:
        if (p->b1E8 == 0x36 || p->b1E8 == 0x3C) {
            p->v88(4, 6, 2);
        } else if (p->b579 > 0) {
            p->v88(4, 6, 2);
        } else {
            p->v88(4, 0xF, 2);
        }
        break;
    case 12:
        if (p->b280 == 2) {
            if (p->b286 == 0) {
                p->v88(4, 8, 2);
            } else {
                p->v88(4, 4, 2);
            }
        } else if (p->b280 == 1) {
            if (p->b286 == 0) {
                p->v88(4, 0xB, 2);
            } else if (p->b1E8 == 0x36 || p->b1E8 == 0x3C) {
                if (!(p->e580[p->b286].b2 < 2)) {
                    p->v88(4, 0xB, 2);
                } else {
                    p->v88(4, 2, 2);
                }
            } else {
                p->v88(4, 2, 2);
            }
        } else {
            func_09AD7668(p);
            i = p->b286;
            switch (i) {
            case 0:
                p->v88(4, 3, 2);
                break;
            case 5:
            case 1:
            case 2:
                p->v88(4, 0, 2);
                break;
            default:
                if (!(p->e580[i].b2 < 2)) {
                    p->v88(4, 1, 2);
                } else {
                    p->v88(4, 0, 2);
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
        if (p->b298 == 4 && p->b299 == 0xC) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 4) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        func_09AD8550(p);
        p->v88(4, 0xC, 2);
        break;
    case 0:
    case 9:
    case 14:
    case 15:
    case 16:
        break;
    }
    switch (D_089CC438->unk6AF12) {
    case 0x284E:
        if (p->b1E8 == 0x36 || p->b1E8 == 0x3C) {
            if (func_0884FB38(D_089CC438, 0x148) == 0) {
                if ((id = p->h29A, conv_id(p->h29A, id)) == 4 && id == D_089CC438->unk6AF0E) {
                    if (D_089CC438->unk422 == 1 && p->b298 != 6) {
                        p->v88(6, 6, 1);
                    }
                }
                goto skip;
            }
        }
        break;
    case 0x284D:
        if (p->b1E8 == 0x36 || p->b1E8 == 0x3C) {
            if (func_0884FB38(D_089CC438, 0x14E) == 0) {
                if ((id = p->h29A, conv_id(p->h29A, id)) == 0x6A && id == D_089CC438->unk6AF0E) {
                    if (D_089CC438->unk422 == 1 && p->b298 != 6) {
                        p->v88(6, 2, 1);
                    }
                }
                goto skip;
            }
        }
        break;
    case 0x28AE:
        if (func_0884FB38(D_089CC438, 0x152) == 0) {
                if ((id = p->h29A, conv_id(p->h29A, id)) == 0x7C && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && p->b298 != 6) {
                    p->v88(6, 7, 1);
                }
            }
            goto skip;
        }
        break;
    case 0x28AD:
        if (func_0884FB38(D_089CC438, 0x14F) == 0) {
                if ((id = p->h29A, conv_id(p->h29A, id)) == 0xA9 && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && p->b298 != 6) {
                    p->v88(6, 3, 1);
                }
            }
            goto skip;
        }
        break;
    case 0x290A:
        if (func_0884FB38(D_089CC438, 0x150) == 0) {
                if ((id = p->h29A, conv_id(p->h29A, id)) == 0x41 && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && p->b298 != 6) {
                    p->v88(6, 5, 1);
                }
            }
            goto skip;
        }
        break;
    }
    if (func_0886A30C(D_08A62C7C, 0) != 0) {
        if (p->b298 != 6 && p->b298 != 5) {
            p->b4B5 = 0;
            if (p->b280 == 2) {
                p->v88(6, 1, 0);
            } else {
                if (p->h29A == D_089CC438->unk6AF0E) {
                    func_08813B3C(D_089CBBE4, p);
                }
                p->v88(6, 0, 0);
            }
        }
    }
    func_09AD8278(p);
skip:
    func_09AD8248(p);
    func_09D2C380_em54(p);
    if (p->b4B7 != 0) {
        func_09D2C380_em54(p);
        p->b4B7 = 0;
    }
    if (p->b298 == 2 && q->b49 == 1) {
        p->b4C0 = 2;
    }
}
