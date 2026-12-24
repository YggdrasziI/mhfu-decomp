/* unit_09D1A440: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A440_em02.
 * Owns jump tables jtbl_09D30580_em02 (8 words) and jtbl_09D305A0_em02
 * (19 words + 1 zero word). C++ for the virtual calls.
 * The id-mapping inlines pass the id several times (by value with different
 * widths and by const reference): found by search for the register allocation,
 * a matching device, not evidence of the original source.
 */
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_quest.h"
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
    char pad1E9[0x204 - 0x1E9];
    f32 f204; /* 0x204 */
    char pad208[0x280 - 0x208];
    u8 b280; /* 0x280 */
    char pad281[0x286 - 0x281];
    u8 b286; /* 0x286 */
    char pad287[0x298 - 0x287];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x2E4 - 0x29C];
    s16 h2E4; /* 0x2E4 */
    char pad2E6[0x3CA - 0x2E6];
    u16 h3CA; /* 0x3CA */
    char pad3CC[0x3D0 - 0x3CC];
    u8 b3D0; /* 0x3D0 */
    char pad3D1;
    s16 h3D2; /* 0x3D2 */
    char pad3D4[0x41E - 0x3D4];
    s16 h41E; /* 0x41E */
    char pad420[0x481 - 0x420];
    u8 b481; /* 0x481 */
    char pad482[0x4B5 - 0x482];
    u8 b4B5; /* 0x4B5 */
    u8 b4B6; /* 0x4B6 */
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x56C - 0x4B8];
    s16 h56C; /* 0x56C */
    char pad56E[0x570 - 0x56E];
    s16 h570; /* 0x570 */
    char pad572[0x638 - 0x572];
    s32 w638; /* 0x638 */
};

#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern void func_09D1F4A0_em02(VObj *p);
extern void func_09AD3128(VObj *p);
extern void func_09AD4FC0(VObj *p, s32 a, s32 b);
extern void func_09AD37F8(VObj *p, s16 n);
extern s32 func_09AC7908(VObj *p, s32 *out);
extern void func_09AC9A20(VObj *p);
extern void func_09AC9A58(VObj *p);
extern void func_08865A9C(VObj *, s32);
extern void func_09ACC930(VObj *p);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AD7F00(VObj *p);
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_08813B3C(Unk089CBBE4 *, VObj *);
extern void func_09AD8278(VObj *p);
extern void func_09AD8248(VObj *p);
extern void func_09D1E5B0_em02(VObj *p);
}

static inline s32 flag20(VObj *p) {
    return (p->w638 & 0x20) != 0;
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

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id2(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id2(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id2(id);
}

static inline u16 conv_id2(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id2(id);
}

extern "C" void func_09D1A440_em02(VObj *p) {
    s32 out;
    u8 i;
    u16 id;

    func_09D1F4A0_em02(p);
    p->b3D0 = 0;
    p->h3D2 = 0;
    func_09AD3128(p);
    if (p->b1E8 != 0x47 || p->b280 != 2) {
        func_09AD4FC0(p, 0, 1);
    }
    if (p->b1E8 == 0x24) {
        if (p->b298 == 5) {
            goto sw;
        }
        if (flag20(p)) {
            p->b481 = 1;
        } else {
            p->b481 = 0;
        }
    } else {
        if (p->b298 != 5) {
            if (p->h2E4 <= (s16)(p->h41E * 0.65f)) {
                if (!flag20(p)) {
                    func_09AD37F8(p, p->h570);
                } else {
                    p->w638 |= 0x20;
                    p->h56C = 0x708;
                }
            }
        } else {
            p->w638 &= ~0x20;
        }
        if (p->b1E8 == 0x47) {
            if (p->h2E4 <= (s16)(p->h41E * 0.2f)) {
                p->b481 = 0;
            } else if (p->h2E4 <= (s16)(p->h41E * 0.5f)) {
                p->b481 = 1;
            } else {
                p->b481 = 0;
            }
        }
    }
sw:
    switch ((u8)func_09AC7908(p, &out)) {
    case 1:
        if (p->b280 == 2) {
            p->v88(5, 2, 2);
        } else if (p->h3CA == 0xC) {
            p->v88(5, 1, 2);
        } else {
            p->v88(5, 0, 2);
        }
        break;
    case 3:
        p->v88(4, 4, 2);
        break;
    case 5:
        if (p->b298 == 4 && p->b299 == 3) {
            break;
        }
        p->v88(4, 3, 2);
        break;
    case 6:
        if (p->b298 == 4 && p->b299 == 5) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 3) {
            break;
        }
        func_09AC9A20(p);
        p->v88(4, 5, 2);
        break;
    case 8:
        if (p->b298 == 0 && p->b299 == 4) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 3) {
            break;
        }
        func_09AC9A58(p);
        p->v88(0, 4, 2);
        break;
    case 10:
        if (p->b298 == 0 && p->b299 == 4) {
            p->v88(0, 5, 2);
            p->b4B5 = 0;
        }
        break;
    case 11:
        p->v88(4, 4, 2);
        break;
    case 12:
        func_08865A9C(p, 0x20000);
        if (p->b280 == 2) {
            p->v88(4, 3, 2);
            break;
        }
        i = p->b286;
        switch (i) {
        case 0:
        case 1:
        case 4:
        case 5:
            p->v88(4, 0, 2);
            break;
        case 6:
            p->v88(4, 1, 2);
            break;
        case 2:
        case 3:
        case 7:
        default:
            if (i != 3) {
                p->v88(4, 2, 2);
            } else {
                p->v88(4, 6, 2);
            }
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
    case 17:
        func_09ACC930(p);
        break;
    case 0:
    case 2:
    case 4:
    case 7:
    case 9:
    case 14:
    case 15:
    case 16:
    case 18:
        break;
    }
    if (p->b1E8 == 2) {
        if (func_0884FB38(D_089CC438, 0x15D) == 0) {
            id = p->h29A;
            if (conv_id(id) == 0x19 && id == D_089CC438->unk6AF0E) {
                if ((u8)func_09AD7F00(p) == 1) {
                    p->v88(6, 1, 0);
                }
            }
            goto skip;
        }
        if (func_0886A30C(D_08A62C7C, 0) == 1) {
            if (p->b298 != 6 && p->b298 != 5) {
                p->b4B5 = 0;
                if (p->h29A == D_089CC438->unk6AF0E) {
                    func_08813B3C(D_089CBBE4, p);
                }
                if (p->b280 == 2) {
                    p->v88(6, 2, 0);
                } else {
                    p->v88(6, 0, 0);
                }
            }
            goto skip;
        }
    }
    if (p->b1E8 == 0x24) {
        if (func_0884FB38(D_089CC438, 0x15E) == 0) {
            id = p->h29A;
            if (conv_id(id) == 0x58 && id == D_089CC438->unk6AF0E) {
                if ((u8)func_09AD7F00(p) == 1) {
                    p->v88(6, 3, 0);
                }
            }
            goto skip;
        }
        if (func_0886A30C(D_08A62C7C, 0) == 1) {
            if (p->b298 != 6 && p->b298 != 5) {
                p->b4B5 = 0;
                if (p->h29A == D_089CC438->unk6AF0E) {
                    func_08813B3C(D_089CBBE4, p);
                }
                if (p->b280 == 2) {
                    p->v88(6, 6, 0);
                } else {
                    p->v88(6, 5, 0);
                }
            }
            goto skip;
        }
    }
    if (p->b1E8 == 0x47) {
        if (conv_id2(p->h29A) == 0x7C && p->b1E8 == 0x47 &&
            func_0884FB38(D_089CC438, 0x15F) == 0) {
            if ((u8)func_09AD7F00(p) == 1) {
                p->v88(6, 4, 0);
            }
            goto skip;
        }
        if (func_0886A30C(D_08A62C7C, 0) == 1) {
            if (p->b298 != 6 && p->b298 != 5) {
                p->b4B5 = 0;
                if (p->h29A == D_089CC438->unk6AF0E && p->f204 <= 3500.0f) {
                    func_08813B3C(D_089CBBE4, p);
                }
                if (p->b280 == 2) {
                    p->v88(6, 2, 0);
                } else {
                    p->v88(6, 0, 0);
                }
            }
            goto skip;
        }
    }
    func_09AD8278(p);
skip:
    func_09AD8248(p);
    func_09D1E5B0_em02(p);
    if (p->b4B7 != 0) {
        func_09D1E5B0_em02(p);
        p->b4B7 = 0;
    }
}
