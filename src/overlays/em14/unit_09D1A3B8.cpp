/* unit_09D1A3B8: module em14 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A3B8_em14.
 * Owns jump tables jtbl_09D30580_em14 (8 words) and jtbl_09D305A0_em14
 * (19 words + 1 zero word). C++ for the virtual calls.
 * The id-mapping inlines pass the id several times (by value with different
 * widths and by const reference): found by search for the register allocation,
 * a matching device, not evidence of the original source.
 */
#include "unk_objects.h"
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

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_08865A9C(Unk09AC46B0 *, s32);
extern s32 func_09AC9810(Unk09AC46B0 *p);
extern void func_09AD3128(Unk09AC46B0 *p);
extern void func_09AD4FC0(Unk09AC46B0 *p, s32 a, s32 b);
extern u8 func_09D1F8C0_em14(Unk09AC46B0 *p);
extern void func_09D1FAB0_em14(Unk09AC46B0 *p);
extern u8 func_09D1F9B8_em14(Unk09AC46B0 *p);
extern s32 func_09AC7908(Unk09AC46B0 *p, s32 *out);
extern void func_09AD8550(Unk09AC46B0 *p);
extern void func_09AD81B0(Unk09AC46B0 *p);
extern void func_09AC9A20(Unk09AC46B0 *p);
extern void func_09AC9A90(Unk09AC46B0 *p);
extern void func_09AC9A58(Unk09AC46B0 *p);
extern void func_09AD8278(Unk09AC46B0 *p);
extern void func_09AD8248(Unk09AC46B0 *p);
extern void func_09D1E3A0_em14(Unk09AC46B0 *p);
}

static inline s32 flag20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) != 0;
}

static inline s32 flag40(Unk09AC46B0 *p) {
    return (p->unk410 & 0x40) != 0;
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

extern "C" void func_09D1A3B8_em14(Unk09AC46B0 *p) {
    Sub *q = (Sub *)(p->unk790);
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
    if (p->unk280 == 4) {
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
        if (p->unk280 == 2) {
            p->vfunc_88(5, 2, 2);
        } else if (p->unk280 == 4 || func_09D1F9B8_em14(p) == 1) {
            p->vfunc_88(5, 1, 2);
        } else {
            p->vfunc_88(5, 0, 2);
        }
        break;
    case 17:
        if (p->unk298 == 4 && p->unk299 == 0x16) {
            break;
        }
        if (p->unk280 == 4 || func_09D1F9B8_em14(p) == 1) {
            func_09AD8550(p);
            p->vfunc_88(4, 0x16, 2);
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x14) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x15) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 8) {
            break;
        }
        func_09AD8550(p);
        if ((u16)(p->unk360 - p->unk1F4) > 0x8000) {
            p->vfunc_88(4, 0x14, 2);
        } else {
            p->vfunc_88(4, 0x15, 2);
        }
        break;
    case 18:
        if (func_09D1F9B8_em14(p) != 0) {
            break;
        }
        func_09AD81B0(p);
        p->vfunc_88(4, 0x13, 2);
        break;
    case 15:
        if (flag20(p)) {
            break;
        }
        if (p->unk280 != 4) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 6) {
            break;
        }
        p->vfunc_88(4, 6, 2);
        break;
    case 5:
        if (p->unk298 == 4 && p->unk299 == 8) {
            break;
        }
        p->vfunc_88(4, 8, 2);
        break;
    case 6:
        if (p->unk298 == 4 && p->unk299 == 0xE) {
            break;
        }
        if (p->unk280 == 4 || func_09D1F9B8_em14(p) == 1) {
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
        if (*(s8 *)&p->unk5F2 != 0) {
            p->vfunc_88(6, 2, 2);
            break;
        }
        if (p->unk298 == 0 && p->unk299 == 0x1D) {
            break;
        }
        if (p->unk280 == 4 || func_09D1F9B8_em14(p) == 1) {
            func_09AC9A90(p);
            p->vfunc_88(0, 0x1D, 2);
            break;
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
        if (p->unk298 == 0 && p->unk299 == 0x1D) {
            break;
        }
        if (p->unk280 == 4 || func_09D1F9B8_em14(p) == 1) {
            func_09AC9A58(p);
            p->vfunc_88(0, 0x1D, 2);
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
        case 0x14:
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
        }
        break;
    case 11:
        p->vfunc_88(4, 4, 2);
        break;
    case 16:
        if (!flag20(p) && p->unk280 == 4) {
            if (p->unk298 == 4 && p->unk299 == 6) {
                goto c12;
            }
            p->vfunc_88(4, 6, 2);
            break;
        }
    case 12:
    c12:
        func_08865A9C(p, 0x20000);
        if (p->unk280 == 2) {
            p->vfunc_88(4, 8, 2);
            break;
        }
        if (p->unk280 == 4) {
            p->vfunc_88(4, 6, 2);
            break;
        }
        i = p->unk286;
        switch (i) {
        case 0:
        case 7:
            p->vfunc_88(4, 0, 2);
            break;
        case 6:
            if (p->unk1E8 == 0xE || p->unk1E8 == 0x2B) {
                if ((u32)(((Ent *)&p->unk580)[i].b2 - 1) < 2) {
                    p->vfunc_88(4, 7, 2);
                } else {
                    p->vfunc_88(4, 2, 2);
                }
            } else if (((Ent *)&p->unk580)[i].b2 == 2) {
                p->vfunc_88(4, 7, 2);
            } else {
                p->vfunc_88(4, 2, 2);
            }
            break;
        case 5:
            p->vfunc_88(4, 2, 2);
            break;
        case 1:
        case 2:
            p->vfunc_88(4, 3, 2);
            break;
        default:
            if (((Ent *)&p->unk580)[i].b2 >= 2) {
                if (i != 3) {
                    p->vfunc_88(4, 5, 2);
                } else {
                    p->vfunc_88(4, 0x10, 2);
                }
            } else {
                p->vfunc_88(4, 1, 2);
            }
            break;
        }
        break;
    case 13:
        if (p->unk280 == 2 || p->unk280 == 4) {
            break;
        }
        p->vfunc_88(4, 0, 2);
        p->unk4B5 = 0;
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
        if ((p->unk1E8 == 0xE || p->unk1E8 == 0x2B) && func_0884FB38(D_089CC438, 0x14D) == 0) {
            id = p->unk29A;
            if (conv_id(id) == 0x8E && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && p->unk298 != 6) {
                    p->vfunc_88(6, 0, 1);
                }
            }
            goto skip;
        }
        break;
    case 0x2843:
        if ((p->unk1E8 == 0x1A || p->unk1E8 == 0x2C) && func_0884FB38(D_089CC438, 0x154) == 0) {
            id = p->unk29A;
            if (conv_id(id) == 0x30 && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && p->unk298 != 6) {
                    p->vfunc_88(6, 1, 1);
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
    if (p->unk4B7 != 0) {
        func_09D1E3A0_em14(p);
        p->unk4B7 = 0;
    }
    if (flag40(p)) {
        if (p->unk29A == D_089CC438->unk6AF0E) {
            if (p->unk280 == 4) {
                f32 d = p->unk2A0 - p->unk2A8;
                if (p->unk204 > d) {
                    p->unk204 = d;
                }
                if (p->unk2CC >= p->unk2A0 - 1000.0f) {
                    p->unk2CC = p->unk2A0 - 1000.0f;
                }
                if (p->unk204 < p->unk2CC) {
                    p->unk204 = p->unk2CC;
                }
            }
            if (p->unk280 == 0 || p->unk280 == 3) {
                p->unk2CC = p->unk2A0;
                if (p->unk204 < p->unk2CC) {
                    p->unk204 = p->unk2CC;
                }
            }
        }
    }
}
