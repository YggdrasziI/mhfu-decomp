/* unit_09D1A318: module em20 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A318_em20.
 * Owns jump tables jtbl_09D3C580_em20 (8 words) and jtbl_09D3C5A0_em20
 * (19 words + 1 zero word). C++ for the virtual calls.
 * The id-mapping inlines pass the id several times (conv_id passes its own
 * u16 id as base_id's id and d, the caller's s32 copy as a const s32 &e) and
 * each of the two tests has its own s32 copy of +0x29A: found by search, a
 * matching device, not evidence of the original source.
 */
#include "unk_objects.h"
#include "unk_stage.h"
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
    char pad00[0x36];
    s16 h36; /* 0x36 */
    u8 b38; /* 0x38 */
    char pad39[0x48 - 0x39];
    s8 b48; /* 0x48 */
    char pad49[0x4B - 0x49];
    u8 b4B; /* 0x4B */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define SB(p, o) (*(s8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))
#define W(p, o) (*(s32 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_0884FB38(Unk089CC438 *, s32);
extern void func_08865A9C(Unk09AC46B0 *, s32);
extern s32 func_09AC9810(Unk09AC46B0 *p);
extern void func_09AD3128(Unk09AC46B0 *p);
extern void func_09AD35A8(Unk09AC46B0 *p);
extern void func_09AD3370(Unk09AC46B0 *p);
extern void func_09AD3238(Unk09AC46B0 *p);
extern void func_09AD3538(Unk09AC46B0 *p);
extern void func_09AD3458(Unk09AC46B0 *p);
extern s32 func_09AC7908(Unk09AC46B0 *p, s32 *out);
extern void func_09AD85A8(Unk09AC46B0 *p, s32 *out);
extern void func_09AD09E8(Unk09AC46B0 *p);
extern void func_09AD8550(Unk09AC46B0 *p);
extern void func_09AD81B0(Unk09AC46B0 *p);
extern void func_09AC9A20(Unk09AC46B0 *p);
extern u8 func_09AD8588(Unk09AC46B0 *p);
extern u8 func_09AD8338(Unk09AC46B0 *p);
extern void func_09AC9A90(Unk09AC46B0 *p);
extern void func_09AC9A58(Unk09AC46B0 *p);
extern void func_09AD37F8(Unk09AC46B0 *p, s16 n);
extern void func_09AD7F48(Unk09AC46B0 *p, s32 bit);
extern void func_09AD8278(Unk09AC46B0 *p);
extern void func_09AD8248(Unk09AC46B0 *p);
extern u8 func_09D2CD78_em20(Unk09AC46B0 *p);
extern void func_09D1B438_em20(Unk09AC46B0 *p);
}

static inline u16 quest_kind(u8 c) {
    u16 v = D_09CE4808[c];
    return (v != 0xFFFF) ? v : c;
}

static inline s32 flag20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) != 0;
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

extern "C" void func_09D1A318_em20(Unk09AC46B0 *p) {
    Sub *q = (Sub *)(p->unk790);
    s32 out;
    u8 i;
    u16 r;
    s32 id;
    s32 id2;

    func_09AC9810(p);
    func_09AD3128(p);
    if (p->unk298 != 5) {
        if (p->vfunc_44() == 1) {
            q->b38 = 0;
        } else if (func_09D2CD78_em20(p) == 1 && p->unk1D5 >= 2) {
            if (p->unk414 < 0x1F) {
                q->b38 ^= 1;
            }
        } else if (flag20(p)) {
            q->b38 ^= 1;
        } else {
            q->b38 = 0;
        }
    } else {
        q->b38 = 0;
    }
    if (p->unk52D != 1 && !flag20(p)) {
        switch (quest_kind(D_089CC438->unk6AF10)) {
        case 9:
        case 10:
            break;
        case 4:
            func_09AD35A8(p);
            func_09AD3370(p);
            func_09AD3238(p);
            func_09AD3538(p);
            break;
        case 2:
            func_09AD35A8(p);
            func_09AD3370(p);
            func_09AD3458(p);
            break;
        case 6:
            func_09AD35A8(p);
            func_09AD3370(p);
            func_09AD3538(p);
            break;
        case 0x1C:
            if (p->unk1E8 == 0x14 || p->unk1E8 == 0x27) {
                func_09AD3238(p);
            }
            func_09AD3370(p);
            func_09AD3538(p);
            break;
        default:
            func_09AD3538(p);
            break;
        }
    }
    if (q->h36 != 0) {
        q->h36--;
    }
    switch ((u8)func_09AC7908(p, &out)) {
    case 1:
    case 2:
        if (p->unk280 == 2) {
            p->vfunc_88(5, 2, 2);
        } else if (SB(p, 0x5F0) != 0) {
            p->vfunc_88(5, 1, 2);
        } else {
            p->vfunc_88(5, 0, 2);
        }
        break;
    case 3:
    case 4:
        if (SB(p, 0x5F0) != 0) {
            break;
        }
        func_09AD85A8(p, &out);
        func_09AD09E8(p);
        p->vfunc_88(4, 0xC, 2);
        break;
    case 17:
        if (SB(p, 0x5F0) != 0) {
            func_09AD8550(p);
            p->vfunc_88(4, 0x16, 2);
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x15) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 8) {
            break;
        }
        func_09AD8550(p);
        p->vfunc_88(4, 0x15, 2);
        break;
    case 18:
        func_09AD81B0(p);
        p->vfunc_88(4, 0x18, 2);
        break;
    case 15:
        if (p->unk298 == 4 && p->unk299 == 0xF) {
            break;
        }
        if (SB(p, 0x5F0) != 0) {
            break;
        }
        if (p->unk280 == 2) {
            if (!flag20(p)) {
                func_09AD37F8(p, p->unk570);
            }
            p->vfunc_88(4, 8, 2);
            break;
        }
        if (flag20(p) == 1) {
            break;
        }
        if (p->unk1E8 == 0x14 || p->unk1E8 == 0x27) {
            break;
        }
        func_09AD37F8(p, p->unk570);
        p->vfunc_88(4, 0xF, 2);
        break;
    case 5:
        if (p->unk298 == 4 && p->unk299 == 8) {
            break;
        }
        p->vfunc_88(4, 8, 2);
        break;
    case 6:
        if (SB(p, 0x5F0) != 0) {
            func_09AC9A20(p);
            p->vfunc_88(4, 0xE, 2);
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0xB) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 8) {
            break;
        }
        func_09AC9A20(p);
        p->vfunc_88(4, 0xB, 2);
        break;
    case 7:
        if (func_09AD8588(p) == 1) {
            func_09AC9A90(p);
            if (SB(p, 0x5F0) != 0) {
                p->vfunc_88(6, 4, 2);
                break;
            }
            if (SB(p, 0x5F2) != 0) {
                p->vfunc_88(6, 5, 2);
                break;
            }
        }
        if (p->unk298 == 0 && p->unk299 == 0x1B) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 8) {
            break;
        }
        func_09AC9A90(p);
        p->vfunc_88(0, 0x1B, 2);
        break;
    case 8:
        if (SB(p, 0x5F0) != 0) {
            func_09AC9A58(p);
            p->vfunc_88(0, 0x1D, 2);
            break;
        }
        if (SB(p, 0x5F2) != 0) {
            func_09AC9A58(p);
            p->vfunc_88(0, 0x14, 2);
            break;
        }
        if (p->unk298 == 0 && p->unk299 == 0x14) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 8) {
            break;
        }
        func_09AC9A58(p);
        p->vfunc_88(0, 0x14, 2);
        break;
    case 10:
        switch (p->unk299) {
        case 0x12:
            p->vfunc_88(0, 0x17, 2);
            p->unk4B5 = 0;
            func_09AD37F8(p, p->unk570);
            break;
        case 0x14:
        case 0x15:
            p->vfunc_88(0, 0x18, 2);
            p->unk4B5 = 0;
            break;
        case 0x1B:
            p->vfunc_88(0, 0x1C, 2);
            p->unk4B5 = 0;
            break;
        case 0x1D:
            p->vfunc_88(4, 0x12, 2);
            p->unk4B5 = 0;
            break;
        case 0x1F:
            p->vfunc_88(4, 0x13, 2);
            p->unk4B5 = 0;
            break;
        }
        break;
    case 11:
        p->vfunc_88(4, 4, 2);
        break;
    case 16:
        if (p->unk298 == 4 && p->unk299 == 0xF) {
            break;
        }
        if (SB(p, 0x5F0) != 0) {
            break;
        }
        if (p->unk280 == 2) {
            if (!flag20(p)) {
                func_09AD37F8(p, p->unk570);
            }
            p->vfunc_88(4, 8, 2);
            break;
        }
        if (flag20(p)) {
            break;
        }
        if (p->unk1E8 == 0x14 || p->unk1E8 == 0x27) {
            break;
        }
        func_09AD37F8(p, p->unk570);
        p->vfunc_88(4, 0xF, 2);
        break;
    case 12:
        func_08865A9C(p, 0x20000);
        if (p->unk280 == 2) {
            p->vfunc_88(4, 8, 2);
            break;
        }
        if (p->unk1E8 == 0x14 || p->unk1E8 == 0x27) {
            if (p->unk2E4 <= p->unk41E * 30 / 100) {
                r = p->unk322 % 100;
                if (r < 30) {
                    if (func_09AD8338(p) == 1) {
                        if (r < 10) {
                            p->vfunc_88(4, 0x1B, 2);
                        } else if (r < 20) {
                            p->vfunc_88(4, 0x1A, 2);
                        } else {
                            p->vfunc_88(4, 0x19, 2);
                        }
                    } else if (p->unk4BC >= 0x10 && p->unk4BC < 0x21) {
                        p->vfunc_88(4, 0x19, 2);
                    } else {
                        p->vfunc_88(4, 0x10, 2);
                    }
                    break;
                }
            } else if (p->unk2E4 <= p->unk41E * 50 / 100) {
                r = p->unk322 % 100;
                if (r < 20) {
                    if (func_09AD8338(p) == 1) {
                        if (r < 6) {
                            p->vfunc_88(4, 0x1B, 2);
                        } else if (r < 12) {
                            p->vfunc_88(4, 0x1A, 2);
                        } else {
                            p->vfunc_88(4, 0x19, 2);
                        }
                    } else if (p->unk4BC >= 0x10 && p->unk4BC < 0x21) {
                        p->vfunc_88(4, 0x19, 2);
                    } else {
                        p->vfunc_88(4, 0x10, 2);
                    }
                    break;
                }
            }
        }
        i = p->unk286;
        switch (i) {
        case 0:
        case 7:
            p->vfunc_88(4, 0, 2);
            break;
        case 6:
            if (p->unk1E8 == 0x14 || p->unk1E8 == 0x27) {
                if (q->b4B != 0 && p->unk57C[6].unk6 >= 2) {
                    p->vfunc_88(4, 0x14, 2);
                    break;
                }
            }
        case 5:
            p->vfunc_88(4, 2, 2);
            break;
        case 1:
        case 2:
            p->vfunc_88(4, 3, 2);
            break;
        default:
            if (p->unk57C[i].unk6 >= 2) {
                if (i != 3) {
                    p->vfunc_88(4, 5, 2);
                } else {
                    p->vfunc_88(4, 6, 2);
                }
            } else {
                p->vfunc_88(4, 1, 2);
            }
            break;
        }
        break;
    case 13:
        if (p->unk280 == 2) {
            break;
        }
        p->vfunc_88(4, 0, 2);
        p->unk4B5 = 0;
        break;
    case 0:
    case 9:
    case 14:
        break;
    }
    if ((p->unk1E8 == 6 || p->unk1E8 == 0x26) && p->unk57C[6].unk6 >= 2) {
        func_09AD7F48(p, 1);
    }
    if (D_089CC438->unk6AF12 == 0x277E && (u8)func_0884FB38(D_089CC438, 0x143) == 0) {
        if ((id = p->unk29A, conv_id(p->unk29A, id)) == 0x1A && id == D_089CC438->unk6AF0E) {
            if (D_089CC438->unk422 == 1 && p->unk298 != 6) {
                p->vfunc_88(6, 0, 1);
            }
        }
    } else if (D_089CC438->unk6AF12 == 0x27E5 && (u8)func_0884FB38(D_089CC438, 0x145) == 0) {
        if ((id2 = p->unk29A, conv_id(p->unk29A, id2)) == 0x43 && id2 == D_089CC438->unk6AF0E) {
            if (D_089CC438->unk422 == 1 && p->unk298 != 6) {
                p->vfunc_88(6, 1, 1);
            }
        }
    } else {
        func_09AD8278(p);
    }
    func_09AD8248(p);
    func_09D1B438_em20(p);
    if (p->unk4B7 != 0) {
        func_09D1B438_em20(p);
        p->unk4B7 = 0;
    }
    if (p->unk298 == 2 && q->b48 == 1) {
        p->unk4C0 = 2;
    }
}
