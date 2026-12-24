/* unit_09D248C8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D248C8_em59.
 * Owns jump tables jtbl_09D2AD38_em59 (7 words + 1 zero word) and
 * jtbl_09D2AD58_em59 (19 words + 1 zero word). C++ for the virtual calls.
 * The inlined id mapping on +0x29A passes the id twice and needs
 * `#pragma opt_dead_assignments off` and a `const s32 &` parameter in
 * base_id: found by search, a matching device, not evidence of the
 * original source.
 */
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma optimize_for_size off
#pragma exceptions off
#pragma opt_dead_assignments off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

struct Ent {
    u8 b0;
    u8 b1;
    u8 b2;
    char pad3[5];
};

struct Sub {
    char pad00[0x8];
    u8 b08; /* 0x08 */
    u8 b09; /* 0x09 */
    char pad0A[0x10 - 0xA];
    s8 b10; /* 0x10 */
};

struct VObj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual void v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual u8 v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x230 - 0x4];
    u8 b230; /* 0x230 */
    char pad231[0x280 - 0x231];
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
    char pad52E[0x580 - 0x52E];
    Ent e580[8]; /* 0x580 */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))
#define W(p, o) (*(s32 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_08813B3C(Unk089CBBE4 *, VObj *);
extern s32 func_09AC9810(VObj *p);
extern void func_09AD3128(VObj *p);
extern void func_09AD35A8(VObj *p);
extern void func_09AD3370(VObj *p);
extern s32 func_09AC7908(VObj *p, s32 *out);
extern void func_09AC9A20(VObj *p);
extern void func_09AC9A58(VObj *p);
extern void func_09AD7668(VObj *p);
extern void func_09AD8550(VObj *p);
extern void func_09AD8278(VObj *p);
extern void func_09AD8248(VObj *p);
extern s32 func_09D1D900_em59(VObj *p);
extern s32 func_09D1DAB0_em59(VObj *p);
extern void func_09D1D910_em59(VObj *p);
extern void func_09D251F0_em59(VObj *p);
}

static inline u16 quest_kind(u8 c) {
    u16 v = D_09CE4808[c];
    return (v != 0xFFFF) ? v : c;
}

static inline s32 flag20(VObj *p) {
    return (W(p, 0x638) & 0x20) != 0;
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

extern "C" void func_09D248C8_em59(VObj *p) {
    Sub *q;
    s32 out;
    u8 i;
    s32 d;
    s32 id;

    q = (Sub *)((char *)p + 0x790);
    func_09AC9810(p);
    func_09AD3128(p);
    if (p->b52D != 1 && !flag20(p)) {
        switch (quest_kind(D_089CC438->unk6AF10)) {
        case 2:
            func_09AD35A8(p);
            func_09AD3370(p);
            break;
        case 4:
            func_09AD35A8(p);
            break;
        case 6:
            func_09AD35A8(p);
            func_09AD3370(p);
            break;
        }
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
    case 5:
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        p->v88(4, 8, 2);
        break;
    case 6:
        if (p->b298 == 4 && p->b299 == 0xB) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        func_09AC9A20(p);
        p->v88(4, 0xB, 2);
        break;
    case 8:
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
        case 0x12:
            p->v88(0, 0x17, 2);
            p->b4B5 = 0;
            break;
        case 0x14:
            p->v88(0, 0x18, 2);
            p->b4B5 = 0;
            break;
        }
        break;
    case 11:
        p->v88(4, 4, 2);
        break;
    case 15:
        if ((u8)func_09D1D900_em59(p) == 1 && (u8)func_09D1DAB0_em59(p) == 0) {
            if (p->b280 == 2) {
                p->v88(4, 0xD, 2);
            } else {
                p->v88(4, 0xC, 2);
            }
        }
        break;
    case 16:
        if ((u8)func_09D1D900_em59(p) == 1 && p->v64() == 0) {
            if (p->b280 == 2) {
                p->v88(4, 0xD, 2);
            } else {
                p->v88(4, 0xC, 2);
            }
            break;
        }
    case 12:
        if (p->b280 == 2) {
            p->v88(4, 8, 2);
            break;
        }
        func_09AD7668(p);
        i = p->b286;
        switch (i) {
        case 1:
        case 2:
        case 5:
            if (p->e580[i].b2 >= 2) {
                p->v88(4, 2, 2);
            } else {
                p->v88(4, 1, 2);
            }
            break;
        case 0:
        case 6:
            if (p->e580[i].b2 >= 2) {
                p->v88(4, 2, 2);
            } else {
                p->v88(4, 0, 2);
            }
            break;
        case 3:
        case 4:
        default:
            if (p->e580[i].b2 >= 2) {
                p->v88(4, 3, 2);
            } else {
                p->v88(4, 1, 2);
            }
            break;
        }
        break;
    case 17:
        if (p->b298 == 4 && p->b299 == 8) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 5) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 5) {
            break;
        }
        func_09AD8550(p);
        p->v88(4, 5, 2);
        break;
    case 0:
    case 3:
    case 4:
    case 7:
    case 9:
    case 13:
    case 14:
    case 18:
        break;
    }
    switch (D_089CC438->unk6AF12) {
    case 0x28AF:
        if ((u8)func_0884FB38(D_089CC438, 0x155) != 0) {
            break;
        }
        if ((id = p->h29A, conv_id(p->h29A, id)) == 0x24 && id == D_089CC438->unk6AF0E) {
            if (D_089CC438->unk422 == 1 && p->b298 != 6) {
                p->v88(6, 0, 1);
            }
        }
        goto skip;
    }
    {
        if (func_0886A30C(D_08A62C7C, 0) != 0 && p->b298 != 6 && p->b298 != 5) {
            p->b4B5 = 0;
            if (p->b280 == 2) {
                p->v88(6, 2, 0);
            } else {
                if (p->h29A == D_089CC438->unk6AF0E) {
                    func_08813B3C(D_089CBBE4, p);
                }
                p->v88(6, 1, 0);
            }
        }
        func_09AD8278(p);
    }
skip:
    func_09AD8248(p);
    func_09D251F0_em59(p);
    if (p->b4B7 != 0) {
        func_09D251F0_em59(p);
        p->b4B7 = 0;
    }
    if (p->b298 == 2 && q->b10 == 1) {
        p->b4C0 = 2;
    }
    func_09D1D910_em59(p);
    if (p->v64() == 1) {
        p->b481 = 1;
    } else {
        p->b481 = 0;
    }
    if (p->b298 != 5) {
        if (p->v64() == 1) {
            q->b08 = 0;
        } else {
            q->b08 = 0xFF;
        }
        d = (q->b08 - q->b09) / 10;
        if (d != 0) {
            q->b09 += (u8)d;
        } else {
            q->b09 = q->b08;
        }
        if (q->b09 == 0xFF) {
            p->b230 = 0xFF;
        } else {
            p->b230 = 0xFE;
        }
    } else {
        q->b09 = 0xFF;
    }
}
