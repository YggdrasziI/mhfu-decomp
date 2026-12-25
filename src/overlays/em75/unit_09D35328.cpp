/* unit_09D35328: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D35328_em75.
 * Owns jump tables jtbl_09D62AC0_em75 (8 words), jtbl_09D62AE0_em75 (8 words)
 * and jtbl_09D62B00_em75 (19 words + 1 zero word). C++ for the virtual calls.
 * The five inlined id mappings on +0x29A pass the id twice, take a
 * `const s32 &` in base_id and need `#pragma opt_dead_assignments off` and
 * `#pragma opt_lifetimes off`: found by search, a matching device, not
 * evidence of the original source.
 */
#include "unk_objects.h"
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
extern void func_08865A9C(Unk09AC46B0 *, s32);
extern void func_09ABAEF0(Unk09AC46B0 *p);
extern s32 func_09AC7908(Unk09AC46B0 *p, s32 *out);
extern s32 func_09AC9810(Unk09AC46B0 *p);
extern void func_09AC9A20(Unk09AC46B0 *p);
extern void func_09AC9A58(Unk09AC46B0 *p);
extern void func_09AC9A90(Unk09AC46B0 *p);
extern void func_09AD09E8(Unk09AC46B0 *p);
extern void func_09AD3128(Unk09AC46B0 *p);
extern void func_09AD3538(Unk09AC46B0 *p);
extern void func_09AD35A8(Unk09AC46B0 *p);
extern void func_09AD37F8(Unk09AC46B0 *p, s16 n);
extern void func_09AD4FC0(Unk09AC46B0 *p, s32 a, s32 b);
extern void func_09AD7668(Unk09AC46B0 *p);
extern s32 func_09AD7708(Unk09AC46B0 *p, u16 bit);
extern s32 func_09AD7F00(Unk09AC46B0 *p);
extern void func_09AD81B0(Unk09AC46B0 *p);
extern void func_09AD8248(Unk09AC46B0 *p);
extern void func_09AD8278(Unk09AC46B0 *p);
extern f32 func_09AD84C0(Unk09AC46B0 *p);
extern void func_09AD8550(Unk09AC46B0 *p);
extern u8 func_09AD8588(Unk09AC46B0 *p);
extern void func_09AD85A8(Unk09AC46B0 *p, s32 *out);
extern void func_09D36A08_em75(Unk09AC46B0 *p);
}

static inline u16 quest_kind(u8 c) {
    u16 v = D_09CE4808[c];
    return (v != 0xFFFF) ? v : c;
}

static inline s32 flag20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) != 0;
}

/* Frame 0 reached, frame 150 not reached. */
static inline u8 in_first_150(Unk09AC46B0 *p) {
    if (func_08864408(0.0f, (char *)p->unk80, 0) != 0 && func_08864408(150.0f, (char *)p->unk80, 0) == 0) {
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

extern "C" void func_09D35328_em75(Unk09AC46B0 *p) {
    Sub *q;
    s32 id;
    s32 out;
    u8 i;

    q = (Sub *)(p->unk790);
    func_09AD84C0(p);
    if (p->unk1E8 == 0x4B || p->unk1E8 == 0x51) {
        func_09AC9810(p);
    }
    func_09AD3128(p);
    if (p->unk1E8 == 0x4B || p->unk1E8 == 0x51) {
        if (p->unk52D != 1 && !flag20(p)) {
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
        if (p->unk280 != 2) {
            func_09AD4FC0(p, 0, 2);
        } else {
            p->unk638 &= ~0x80;
        }
    }
    if (q->h06 != 0) {
        q->h06--;
    }
    if (p->unk1E8 == 0x4C || p->unk1E8 == 0x58) {
        if (p->unk1E8 == 0x4C) {
            if ((u8)func_09AD7708(p, 2) == 1) {
                p->unk481 = 1;
            } else {
                p->unk481 = 0;
            }
        } else {
            if ((u8)func_09AD7708(p, 2) == 1) {
                p->unk481 = 1;
            } else {
                p->unk481 = 0;
            }
        }
        if (p->unk280 == 4) {
            p->unk204 = p->unk2CC;
        }
    } else {
        if (flag20(p)) {
            p->unk481 = 1;
        } else {
            p->unk481 = 0;
        }
    }
    switch ((u8)func_09AC7908(p, &out)) {
    case 1:
    case 2:
        if (p->unk280 == 2 || ((p->unk1E8 == 0x4B || p->unk1E8 == 0x51) && p->unk280 == 4)) {
            p->vfunc_88(5, 2, 2);
        } else if ((p->unk1E8 == 0x4C || p->unk1E8 == 0x58) && p->unk280 == 4) {
            p->vfunc_88(5, 3, 2);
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
        if (p->unk1E8 == 0x51 && !flag20(p) && p->unk521 == 0) {
            p->vfunc_88(4, 0x1C, 2);
            break;
        }
        func_09AD85A8(p, &out);
        func_09AD09E8(p);
        p->vfunc_88(4, 0xC, 2);
        break;
    case 5:
        if (p->unk298 == 4 && p->unk299 == 0x8) {
            break;
        }
        p->vfunc_88(4, 8, 2);
        break;
    case 6:
        if (*(s8 *)&p->unk5F0 != 0) {
            func_09AC9A20(p);
            p->vfunc_88(4, 0xE, 2);
            break;
        }
        if ((p->unk1E8 == 0x4C || p->unk1E8 == 0x58) && p->unk280 == 4 && !(p->unk298 == 4 && p->unk299 == 0x1A)) {
            func_09AC9A20(p);
            p->vfunc_88(4, 0x1A, 2);
            break;
        }
        if (p->unk1E8 == 0x51 && p->unk280 == 4) {
            p->vfunc_88(4, 8, 2);
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0xB) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x8) {
            break;
        }
        func_09AC9A20(p);
        p->vfunc_88(4, 0xB, 2);
        break;
    case 7:
        if (func_09AD8588(p) == 1) {
            func_09AC9A90(p);
            func_09AD84C0(p);
            if (*(s8 *)&p->unk5F0 != 0) {
                p->vfunc_88(6, 4, 2);
                break;
            }
            if (*(s8 *)&p->unk5F2 != 0) {
                p->vfunc_88(6, 5, 2);
                break;
            }
        }
        if (p->unk298 == 0 && p->unk299 == 0x11) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x8) {
            break;
        }
        func_09AC9A90(p);
        p->vfunc_88(0, 0x11, 2);
        break;
    case 8:
        if (*(s8 *)&p->unk5F0 != 0) {
            func_09AC9A58(p);
            p->vfunc_88(0, 0x13, 2);
            break;
        }
        if (*(s8 *)&p->unk5F2 != 0) {
            func_09AC9A58(p);
            p->vfunc_88(0, 0xF, 2);
            break;
        }
        if ((p->unk1E8 == 0x4C || p->unk1E8 == 0x58) && p->unk280 == 4 && !(p->unk298 == 0 && p->unk299 == 0x1F)) {
            func_09AC9A58(p);
            p->vfunc_88(0, 0x1F, 2);
            break;
        }
        if (p->unk1E8 == 0x51 && p->unk280 == 4) {
            p->vfunc_88(4, 8, 2);
            break;
        }
        if (p->unk298 == 0 && p->unk299 == 0xF) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x8) {
            break;
        }
        func_09AC9A58(p);
        p->vfunc_88(0, 0xF, 2);
        break;
    case 10:
        switch (p->unk299) {
        case 0xD:
            p->vfunc_88(0, 0xE, 2);
            p->unk4B5 = 0;
            func_09AD37F8(p, p->unk570);
            break;
        case 0xF:
            p->vfunc_88(0, 0x10, 2);
            p->unk4B5 = 0;
            break;
        case 0x11:
            p->vfunc_88(0, 0x12, 2);
            p->unk4B5 = 0;
            break;
        case 0x13:
            p->vfunc_88(4, 0x12, 2);
            p->unk4B5 = 0;
            break;
        case 0x14:
            p->vfunc_88(4, 0x13, 2);
            p->unk4B5 = 0;
            break;
        case 0x1C:
            p->vfunc_88(0, 0x1D, 2);
            p->unk4B5 = 0;
            func_09AD37F8(p, p->unk570);
            break;
        case 0x1F:
            p->vfunc_88(0, 0x20, 2);
            p->unk4B5 = 0;
            break;
        }
        break;
    case 11:
        p->vfunc_88(4, 4, 2);
        break;
    case 12:
        if (p->unk280 == 2 || ((p->unk1E8 == 0x4B || p->unk1E8 == 0x51) && p->unk280 == 4)) {
            p->vfunc_88(4, 8, 2);
            break;
        }
        func_09AD7668(p);
        if ((p->unk1E8 == 0x4C || p->unk1E8 == 0x58) && p->unk280 == 4) {
            p->vfunc_88(4, 0x18, 2);
            break;
        }
        if (p->unk1E8 == 0x51) {
            i = p->unk286;
            switch (i) {
            case 1:
            case 3:
                p->vfunc_88(4, 0, 2);
                break;
            case 0:
            case 4:
                p->vfunc_88(4, 1, 2);
                break;
            case 2:
            case 5:
            case 6:
            case 7:
            default:
                if (((Ent *)&p->unk580)[i].b2 >= 2) {
                    if (i == 6 || i == 7) {
                        p->vfunc_88(4, 5, 2);
                    } else {
                        p->vfunc_88(4, 6, 2);
                    }
                } else {
                    p->vfunc_88(4, 1, 2);
                }
                break;
            }
        } else {
            i = p->unk286;
            switch (i) {
            case 1:
            case 2:
            case 3:
                p->vfunc_88(4, 0, 2);
                break;
            case 0:
                p->vfunc_88(4, 1, 2);
                break;
            case 4:
            case 5:
            case 6:
            case 7:
            default:
                if (((Ent *)&p->unk580)[i].b2 >= 2) {
                    if (i == 6 || i == 7) {
                        p->vfunc_88(4, 5, 2);
                    } else {
                        p->vfunc_88(4, 6, 2);
                    }
                } else {
                    p->vfunc_88(4, 1, 2);
                }
                break;
            }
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
            p->vfunc_88(4, 0x15, 2);
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x14) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x8) {
            break;
        }
        func_09AD8550(p);
        p->vfunc_88(4, 0x14, 2);
        break;
    case 18:
        func_09AD81B0(p);
        p->vfunc_88(4, 0x17, 2);
        break;
    case 15:
    case 16:
        if (p->unk298 == 4 && p->unk299 == 0x10) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x1D) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x1E) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x1F) {
            break;
        }
        if (p->unk1E8 == 0x4C || p->unk1E8 == 0x58) {
            if (flag20(p) == 1) {
                break;
            }
            if (p->unk324 == 0x41F && in_first_150(p) == 1) {
                p->unk4B5 = 0;
                func_09ABAEF0(p);
                func_08865A9C(p, 0x20000);
                p->vfunc_88(4, 0x10, 2);
            }
        } else if (p->unk1E8 == 0x51) {
            if (*(s8 *)&p->unk5F0 != 0) {
                break;
            }
            if (q->b0A == 1) {
                if (p->unk280 == 2 || p->unk280 == 4) {
                    if (flag20(p) == 1) {
                        break;
                    }
                    func_09AD37F8(p, p->unk570);
                    p->vfunc_88(4, 0x1E, 2);
                } else {
                    func_09AD37F8(p, p->unk570);
                    p->vfunc_88(4, 0x1F, 2);
                }
            } else {
                if (flag20(p) == 1) {
                    break;
                }
                func_09AD37F8(p, p->unk570);
                if (p->unk280 == 2 || p->unk280 == 4) {
                    p->vfunc_88(4, 0x1E, 2);
                } else {
                    p->vfunc_88(4, 0x1D, 2);
                }
            }
        }
        break;
    case 0:
    case 9:
    case 14:
        break;
    }
    if (p->unk1E8 == 0x4B || p->unk1E8 == 0x51) {
        switch (D_089CC438->unk6AF12) {
        case 0x2714:
            if ((u8)func_0884FB38(D_089CC438, 0x15B) == 0) {
                if ((id = p->unk29A, conv_id(p->unk29A, id)) == 0x6D && id == D_089CC438->unk6AF0E) {
                    if (D_089CC438->unk422 == 1 && p->unk298 != 6) {
                        p->vfunc_88(6, 0, 0);
                    }
                }
                goto skip;
            }
            break;
        case 0x28A1:
            if ((u8)func_0884FB38(D_089CC438, 0x15C) == 0) {
                if ((id = p->unk29A, conv_id(p->unk29A, id)) == 0x6A && id == D_089CC438->unk6AF0E) {
                    if (D_089CC438->unk422 == 1 && p->unk298 != 6) {
                        p->vfunc_88(6, 1, 0);
                    }
                }
                goto skip;
            }
            break;
        case 0x2BC1:
            if ((u8)func_0884FB38(D_089CC438, 0x166) == 0) {
                if ((id = p->unk29A, conv_id(p->unk29A, id)) == 0xFC && id == D_089CC438->unk6AF0E) {
                    if (D_089CC438->unk422 == 1 && p->unk298 != 6) {
                        p->vfunc_88(6, 7, 0);
                    }
                }
                goto skip;
            }
            break;
        }
    } else if (p->unk1E8 == 0x4C && (u8)func_0884FB38(D_089CC438, 0x160) == 0) {
        if ((id = p->unk29A, conv_id(p->unk29A, id)) == 0x58 && id == D_089CC438->unk6AF0E) {
            if ((u8)func_09AD7F00(p) == 1) {
                p->vfunc_88(6, 2, 0);
            }
        }
        goto skip;
    } else if (p->unk1E8 == 0x58 && (u8)func_0884FB38(D_089CC438, 0x163) == 0) {
        if ((id = p->unk29A, conv_id(p->unk29A, id)) == 0x50 && id == D_089CC438->unk6AF0E) {
            if ((u8)func_09AD7F00(p) == 1) {
                p->vfunc_88(6, 6, 0);
            }
        }
        goto skip;
    }
    func_09AD8278(p);
skip:
    func_09AD8248(p);
    func_09D36A08_em75(p);
    if (p->unk4B7 != 0) {
        func_09D36A08_em75(p);
        p->unk4B7 = 0;
    }
    if (p->unk298 == 2 && q->b18 == 1) {
        p->unk4C0 = 2;
    }
    if (p->unk1E8 == 0x4C || p->unk1E8 == 0x58) {
        if (p->unk280 == 1) {
            p->unk575 = 2;
            p->unk276 = 2;
            p->unk4C0 = 2;
        }
        if (p->unk280 == 4) {
            p->unk575 = 2;
            p->unk276 = 2;
        }
    }
    if (p->unk1E8 == 0x51 && p->unk280 == 4) {
        p->unk575 = 2;
        p->unk276 = 2;
    }
}
