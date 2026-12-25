/* unit_09D1A3B8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A3B8_em15.
 * Owns jump tables jtbl_09D31980_em15 (8 words) and jtbl_09D319A0_em15
 * (19 words + 1 zero word). C++ for the virtual calls.
 * The id-mapping inlines pass the id several times (by value with different
 * widths and by const reference): found by search for the register allocation,
 * a matching device, not evidence of the original source.
 */
#include "unk_objects.h"
#include "unk_ground.h"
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
    char pad00[0xB];
    s8 b0B; /* 0x0B */
    char pad0C[0x48 - 0xC];
    char rec48[8]; /* 0x48 */
    u8 b50; /* 0x50 */
    u8 b51; /* 0x51 */
    u8 b52;
    u8 b53; /* 0x53 */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09D1A060 *D_09D1A060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_08865A9C(Unk09AC46B0 *, s32);
extern s32 func_09C400D0(Unk09D1A060 *a0, char *pos, f32 *out, void *rec);
extern s32 func_09D27C10_em15(Unk09AC46B0 *p, u16 id);
extern void func_09AD4FC0(Unk09AC46B0 *p, s32 a, s32 b);
extern void func_09AD3128(Unk09AC46B0 *p);
extern s32 func_09AC9810(Unk09AC46B0 *p);
extern void func_09AD3538(Unk09AC46B0 *p);
extern void func_09AD35A8(Unk09AC46B0 *p);
extern void func_09AD3458(Unk09AC46B0 *p);
extern void func_09AD3370(Unk09AC46B0 *p);
extern void func_09AD4E60(Unk09AC46B0 *p);
extern s32 func_09AC7908(Unk09AC46B0 *p, s32 *out);
extern void func_09ACB610(Unk09AC46B0 *p, s32 a1, s32 a2, s32 a3);
extern void func_09AD85A8(Unk09AC46B0 *p, s32 *out);
extern void func_09AD09E8(Unk09AC46B0 *p);
extern void func_09AC9A20(Unk09AC46B0 *p);
extern u8 func_09AD8588(Unk09AC46B0 *p);
extern void func_09AC9A90(Unk09AC46B0 *p);
extern void func_09AC9A58(Unk09AC46B0 *p);
extern void func_09AD8550(Unk09AC46B0 *p);
extern void func_09AD81B0(Unk09AC46B0 *p);
extern void func_09AD7F48(Unk09AC46B0 *p, s32 bit);
extern void func_09AD8278(Unk09AC46B0 *p);
extern void func_09AD8248(Unk09AC46B0 *p);
extern void func_09D1AF60_em15(Unk09AC46B0 *p);
}

static inline u16 quest_kind(u8 c) {
    u16 v = D_09CE4808[c];
    return (v != 0xFFFF) ? v : c;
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

extern "C" void func_09D1A3B8_em15(Unk09AC46B0 *p) {
    Sub *q = (Sub *)(p->unk790);
    s32 out;
    u8 i;
    u8 ev;

    p->unk638 &= ~0x80;
    if (p->unk29A == D_089CC438->unk6AF0E) {
        q->b53 = func_09C400D0(D_09D1A060, (char *)&p->unk200, &p->unk2A0, q->rec48);
    } else if ((u8)func_09D27C10_em15(p, p->unk29A) == 1) {
        q->b53 = 1;
        p->unk2A0 = 1500.0f;
        if (p->unk298 == 0 || p->unk298 == 3) {
            func_09AD4FC0(p, 0, 1);
        }
    } else {
        q->b53 = 0;
    }
    func_09AD3128(p);
    func_09AC9810(p);
    if (p->unk52D != 1) {
        switch (quest_kind(D_089CC438->unk6AF10)) {
        case 0xB:
            func_09AD3538(p);
            func_09AD35A8(p);
            break;
        case 4:
            func_09AD3458(p);
            func_09AD35A8(p);
            break;
        case 0x1A:
            func_09AD35A8(p);
            func_09AD3370(p);
            func_09AD3458(p);
            func_09AD4E60(p);
            break;
        case 0x1C:
            func_09AD35A8(p);
            func_09AD3458(p);
            func_09AD4E60(p);
            break;
        }
    }
    ev = func_09AC7908(p, &out);
    if (ev != 0 && ev != 0xE) {
        q->b50 = 0;
        q->b51 = 0;
    }
    if (q->b0B > 0) {
        q->b0B--;
        if (q->b0B == 0) {
            func_09ACB610(p, 0x63, 0, 0);
        }
    }
    switch (ev) {
    case 1:
    case 2:
        if (p->unk280 == 2) {
            p->vfunc_88(5, 2, 2);
        } else if (*(s8 *)&p->unk5F0 != 0) {
            p->vfunc_88(5, 1, 2);
        } else {
            p->vfunc_88(5, 0, 2);
        }
        break;
    case 3:
    case 4:
        if (*(s8 *)&p->unk5F0 != 0) {
            break;
        }
        func_08865A9C(p, 0x20000);
        func_09AD85A8(p, &out);
        func_09AD09E8(p);
        p->vfunc_88(4, 0xC, 2);
        break;
    case 5:
        if (p->unk298 == 4 && p->unk299 == 8) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        if (*(s8 *)&p->unk529 != 0) {
            p->vfunc_88(4, 1, 2);
        } else {
            p->vfunc_88(4, 8, 2);
        }
        break;
    case 6:
        if (*(s8 *)&p->unk5F0 != 0) {
            func_09AC9A20(p);
            p->vfunc_88(4, 0xE, 2);
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 1) {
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
            if (*(s8 *)&p->unk5F0 != 0) {
                p->vfunc_88(6, 4, 2);
                break;
            }
            if (*(s8 *)&p->unk5F2 != 0) {
                p->vfunc_88(6, 5, 2);
                break;
            }
        }
        if (p->unk298 == 0 && p->unk299 == 0x1B) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 8) {
            break;
        }
        func_09AC9A90(p);
        p->vfunc_88(0, 0x1B, 2);
        break;
    case 8:
        if (*(s8 *)&p->unk5F0 != 0) {
            func_09AC9A58(p);
            p->vfunc_88(0, 0x1D, 2);
            break;
        }
        if (*(s8 *)&p->unk5F2 != 0) {
            func_09AC9A58(p);
            p->vfunc_88(0, 0x14, 2);
            break;
        }
        if (p->unk298 == 0 && p->unk299 == 0x14) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 1) {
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
            break;
        case 0x14:
            p->vfunc_88(0, 0x18, 2);
            p->unk4B5 = 0;
            break;
        case 0x15:
            p->vfunc_88(0, 0x18, 2);
            p->unk4B5 = 0;
            break;
        case 0x1B:
            p->vfunc_88(0, 0x1C, 2);
            p->unk4B5 = 0;
            break;
        case 0x1D:
            p->vfunc_88(4, 0xF, 2);
            p->unk4B5 = 0;
            break;
        case 0x1F:
            p->vfunc_88(4, 0x10, 2);
            p->unk4B5 = 0;
            break;
        }
        break;
    case 12:
        func_08865A9C(p, 0x20000);
        if (p->unk280 == 2) {
            if (*(s8 *)&p->unk529 != 0) {
                p->vfunc_88(4, 1, 2);
            } else {
                p->vfunc_88(4, 8, 2);
            }
            break;
        }
        i = p->unk286;
        switch (i) {
        case 0:
        case 7:
            p->vfunc_88(4, 0, 2);
            break;
        case 5:
        case 6:
            p->vfunc_88(4, 2, 2);
            break;
        case 1:
        case 2:
            p->vfunc_88(4, 3, 2);
            break;
        default:
            if (i != 3) {
                p->vfunc_88(4, 5, 2);
            } else {
                p->vfunc_88(4, 4, 2);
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
    case 17:
        if (*(s8 *)&p->unk5F0 != 0) {
            func_09AD8550(p);
            p->vfunc_88(4, 0x14, 2);
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x12) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x13) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 8) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 1) {
            break;
        }
        func_09AD8550(p);
        if ((u16)(p->unk360 - p->unk1F4) > 0x8000) {
            p->vfunc_88(4, 0x13, 2);
        } else {
            p->vfunc_88(4, 0x12, 2);
        }
        break;
    case 18:
        func_09AD81B0(p);
        p->vfunc_88(4, 0x11, 2);
        break;
    case 0:
    case 9:
    case 11:
    case 14:
    case 15:
    case 16:
        break;
    }
    if (p->unk57C[0].unk6 > 0 && p->unk57C[6].unk6 >= 2) {
        func_09AD7F48(p, 1);
    }
    if (D_089CC438->unk6AF12 == 0x27DB && func_0884FB38(D_089CC438, 0x149) == 0) {
            if (conv_id(p->unk29A) == 0x5E && p->unk29A == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && p->unk298 != 6) {
                    p->vfunc_88(6, 0, 1);
                }
            }
            goto skip;
    }
    func_09AD8278(p);
skip:
    func_09AD8248(p);
    func_09D1AF60_em15(p);
    if (p->unk4B7 != 0) {
        func_09D1AF60_em15(p);
        p->unk4B7 = 0;
    }
}
