/* unit_09B3FFE8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B3FFE8_game_task.
 * Owns jump table jtbl_09C0EF28_game_task (19 words + 1 zero word).
 * C++ for the virtual calls. The id-mapping inlines of the last part pass the
 * id several times: found by search for the register allocation, a matching
 * device, not evidence of the original source.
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

struct Ent {
    u8 b0;
    u8 b1;
    u8 b2;
    char pad3[5];
};

struct Sub {
    char pad00[0x5B];
    u8 b5B; /* 0x5B */
};

/* Placeholder class; names are the offsets. */
#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_08865CB8(Unk09AC46B0 *, s32, s32);
extern void func_09B320E0_game_task(Unk09AC46B0 *p);
extern s32 func_09AC9810_game_task(Unk09AC46B0 *p);
extern void func_09AD3128_game_task(Unk09AC46B0 *p);
extern void func_09AD50E8_game_task(Unk09AC46B0 *p);
extern void func_09AD4FC0_game_task(Unk09AC46B0 *p, u16 a, u16 b);
extern u8 func_09B32860_game_task(Unk09AC46B0 *p);
extern void func_09B31A10_game_task(Unk09AC46B0 *p, s32 a1, s32 a2);
extern s32 func_09AC76C8_game_task(Unk09AC46B0 *p, char *other);
extern s32 func_09AC9640_game_task(Unk09AC46B0 *p, u8 flag);
extern u8 func_09B44A38_game_task(Unk09AC46B0 *p);
extern void func_09B44A70_game_task(Unk09AC46B0 *p, s32 a1);
extern void func_09AD3538_game_task(Unk09AC46B0 *p);
extern void func_09AD35A8_game_task(Unk09AC46B0 *p);
extern void func_09AD3458_game_task(Unk09AC46B0 *p);
extern void func_09AD3370_game_task(Unk09AC46B0 *p);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern u8 func_09B31FB0_game_task(Unk09AC46B0 *p);
extern void func_09AD85A8_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AD09E8_game_task(Unk09AC46B0 *p);
extern u8 func_09B44998_game_task(Unk09AC46B0 *p);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern u8 func_09AD8588_game_task(Unk09AC46B0 *p);
extern void func_09AC9A90_game_task(Unk09AC46B0 *p);
extern float func_09AD84C0_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09ABAEF0_game_task(Unk09AC46B0 *p);
extern void func_09AD7668_game_task(Unk09AC46B0 *p);
extern u8 func_09B31D00_game_task(Unk09AC46B0 *p);
extern u8 func_09B31C18_game_task(Unk09AC46B0 *p, u16 kind);
extern void func_09AD81B0_game_task(Unk09AC46B0 *p);
extern void func_09AD8550_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09B416E0_game_task(Unk09AC46B0 *p);
extern void func_09B322F8_game_task(Unk09AC46B0 *p);
}

static inline u8 quest_kind(u8 c) {
    u16 v = D_09CE4808[c];
    return (v != 0xFFFF) ? v : c;
}

static inline s32 flag20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) != 0;
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_plain(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_plain(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_plain(id);
}

static inline u16 conv_plain(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_plain(id);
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


extern "C" void func_09B3FFE8_game_task(Unk09AC46B0 *p) {
    Sub *q = (Sub *)(p->unk790);
    s32 out;
    u8 saved;
    s16 sum;
    s32 near;

    func_09B320E0_game_task(p);
    if (p->unk298 <= 4) {
        p->unk230 = 0xFF;
        p->unk638 |= 0x8000;
    }
    if (*(s8 *)&p->unk4B4 != 0) {
        p->unk35E = 5;
    }
    if (q->b5B > 0) {
        q->b5B--;
    }
    p->unk635 = 0;
    func_09AC9810_game_task(p);
    if (p->vfunc_54() == 0) {
        if (p->unk1E8 == 0x34 || p->unk1E8 == 0x55) {
            func_09AD3128_game_task(p);
        } else if (p->unk1E8 == 0x35 || p->unk1E8 == 0x59) {
            switch (conv_plain(p->unk29A)) {
            case 0xEF:
            case 0xF0:
            case 0xF5:
            case 0xF6:
                func_09AD3128_game_task(p);
                break;
            default:
                func_09AD50E8_game_task(p);
                break;
            }
        } else {
            func_09AD50E8_game_task(p);
        }
    }
    if (!(p->unk298 == 0 && p->unk299 == 2) && !(p->unk298 == 2 && p->unk299 == 8) &&
        !(p->unk298 == 2 && p->unk299 == 9) && !(p->unk298 == 2 && p->unk299 == 0xB)) {
        func_09AD4FC0_game_task(p, 0, 1);
    }
    if (func_09B32860_game_task(p) == 1) {
        func_09B31A10_game_task(p, 0, 0);
    }
    if ((u8)func_08865CB8(p, 0, 0x18) != 0) {
        saved = *(s8 *)&p->unk4B4;
        p->unk4B4 = 0;
    }
    if (p->unk1E8 == 0x3D) {
        near = (u8)func_09AC76C8_game_task(p, q->pad00 + 0x20);
        if (*(s8 *)&p->unk4B4 == 0 && p->unk523 == 0 && near != 0 && func_09AC9640_game_task(p, 4) == 0) {
            p->unk4BB |= 4;
            p->unk4B5 = 1;
        } else if ((u8)func_08865CB8(p, 0, 0x18) != 0) {
            p->unk4B4 = saved;
        }
    }
    if (func_09B44A38_game_task(p) == 1) {
        func_09B44A70_game_task(p, 1);
    } else {
        func_09B44A70_game_task(p, 0);
    }
    if (p->unk52D != 1 && !flag20(p)) {
        u8 kind = quest_kind(D_089CC438->unk6AF10);
        switch (p->unk1E8) {
        case 0x33:
        case 0x54:
            switch (kind) {
            case 0xB:
                func_09AD3538_game_task(p);
                func_09AD35A8_game_task(p);
                break;
            case 3:
            case 0x1B:
                func_09AD35A8_game_task(p);
                break;
            }
            break;
        case 0x34:
        case 0x55:
            switch (kind) {
            case 6:
                func_09AD3458_game_task(p);
                func_09AD3370_game_task(p);
                func_09AD35A8_game_task(p);
                break;
            case 4:
                func_09AD3458_game_task(p);
                func_09AD35A8_game_task(p);
                break;
            case 9:
            case 0xA:
                func_09AD3538_game_task(p);
                break;
            case 0x16:
                func_09AD3458_game_task(p);
                break;
            case 0x1A:
                func_09AD3458_game_task(p);
                func_09AD35A8_game_task(p);
                break;
            case 0x1E:
            case 0x1F:
                func_09AD3458_game_task(p);
                func_09AD35A8_game_task(p);
                break;
            }
            break;
        }
    }
    switch ((u8)func_09AC7908_game_task(p, &out)) {
    case 1:
    case 2:
        if (*(s8 *)&p->unk5F0 != 0) {
            p->vfunc_88(5, 1, 2);
        } else if (func_09B31FB0_game_task(p) == 1) {
            p->vfunc_88(5, 2, 2);
        } else {
            switch (p->unk280) {
            case 2:
                p->vfunc_88(5, 3, 2);
                break;
            default:
                p->vfunc_88(5, 0, 2);
                break;
            }
        }
        break;
    case 3:
    case 4:
        if (*(s8 *)&p->unk5F0 != 0) {
            break;
        }
        if (p->unk1E8 == 0x35 && !flag20(p) && p->unk521 == 0) {
            p->vfunc_88(4, 0x18, 2);
            break;
        }
        if (p->unk1E8 == 0x59 && flag20(p) == 1 && p->unk521 == 0) {
            p->vfunc_88(4, 0x18, 2);
            break;
        }
        func_09AD85A8_game_task(p, &out);
        func_09AD09E8_game_task(p);
        if (func_09B44998_game_task(p) == 1) {
            p->vfunc_88(4, 0x19, 2);
        } else {
            p->vfunc_88(4, 5, 2);
        }
        break;
    case 5:
        if (p->unk298 == 4 && p->unk299 == 7) {
            break;
        }
        p->vfunc_88(4, 7, 2);
        break;
    case 6:
        if (p->unk298 == 4 && p->unk299 == 9) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0x1B) {
            break;
        }
        if (*(s8 *)&p->unk5F0 != 0) {
            func_09AC9A20_game_task(p);
            if (p->unk298 == 4 && p->unk299 == 0x1D) {
                p->vfunc_88(4, 0x1E, 2);
                break;
            }
            if ((p->unk298 == 4 && p->unk299 == 0x19) || (p->unk298 == 4 && p->unk299 == 0x1A)) {
                p->vfunc_88(4, 0x1B, 2);
                break;
            }
            p->vfunc_88(4, 9, 2);
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 4) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 7) {
            break;
        }
        func_09AC9A20_game_task(p);
        p->vfunc_88(4, 4, 2);
        break;
    case 7:
        if (func_09AD8588_game_task(p) == 1) {
            func_09AC9A90_game_task(p);
            func_09AD84C0_game_task(p);
            if (*(s8 *)&p->unk5F0 != 0) {
                p->vfunc_88(6, 0, 2);
                break;
            }
            if (*(s8 *)&p->unk5F2 != 0) {
                p->vfunc_88(6, 1, 2);
                break;
            }
        }
        if (p->unk298 == 0 && p->unk299 == 0x25) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 7) {
            break;
        }
        func_09AC9A90_game_task(p);
        p->vfunc_88(0, 0x25, 2);
        break;
    case 8:
        if (*(s8 *)&p->unk5F0 != 0) {
            func_09AC9A58_game_task(p);
            if (p->unk298 == 4 && p->unk299 == 0x1D) {
                p->vfunc_88(0, 0x2D, 2);
                break;
            }
            if ((p->unk298 == 4 && p->unk299 == 0x19) || (p->unk298 == 4 && p->unk299 == 0x1A)) {
                p->vfunc_88(0, 0x2C, 2);
                break;
            }
            p->vfunc_88(0, 0x13, 2);
            break;
        }
        if (p->unk298 == 0 && p->unk299 == 5) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 7) {
            break;
        }
        func_09AC9A58_game_task(p);
        p->vfunc_88(0, 5, 2);
        break;
    case 10:
        func_09ABAEF0_game_task(p);
        switch (p->unk299) {
        case 3:
            p->vfunc_88(0, 0x1A, 2);
            break;
        case 5:
            p->vfunc_88(0, 4, 2);
            break;
        case 0x25:
            p->vfunc_88(0, 0x26, 2);
            break;
        case 0x13:
            p->vfunc_88(4, 0xB, 2);
            break;
        case 0x24:
            p->vfunc_88(4, 0x13, 2);
            break;
        case 0x2C:
            p->vfunc_88(4, 0x20, 2);
            break;
        case 0x2D:
            p->vfunc_88(4, 0x21, 2);
            break;
        }
        break;
    case 11:
        p->vfunc_88(4, 0x14, 2);
        break;
    case 12:
        func_09AD7668_game_task(p);
        switch (p->unk280) {
        case 2:
            p->vfunc_88(4, 7, 2);
            break;
        default:
            sum = 0;
            if (func_09B31D00_game_task(p) == 1) {
                if (p->unk1E8 == 0x34 || p->unk1E8 == 0x55) {
                    switch (p->unk286) {
                    case 4:
                        if (p->unk57C[p->unk286].unk6 >= 2) {
                            if (func_09B31C18_game_task(p, 1) == 1) {
                                p->vfunc_88(4, 0x16, 2);
                                goto done;
                            }
                            if (func_09B31C18_game_task(p, 2) == 1) {
                                p->vfunc_88(4, 0x17, 2);
                                goto done;
                            }
                            if (func_09B31C18_game_task(p, 0) == 1) {
                                p->vfunc_88(4, 0x15, 2);
                                goto done;
                            }
                        }
                        break;
                    }
                }
                sum += p->unk57C[0].unk6;
                sum += p->unk57C[1].unk6;
                sum += p->unk57C[2].unk6;
                sum += p->unk57C[3].unk6;
                sum += p->unk57C[4].unk6;
                sum += p->unk57C[5].unk6;
                sum += p->unk57C[6].unk6;
                sum += p->unk57C[7].unk6;
                if (sum < 4) {
                    p->vfunc_88(4, 0, 2);
                    break;
                }
                switch (p->unk286) {
                case 0:
                    if (p->vfunc_54() == 0) {
                        p->vfunc_88(4, 0x12, 2);
                    } else {
                        p->vfunc_88(4, 1, 2);
                    }
                    break;
                case 2:
                    p->vfunc_88(4, 2, 2);
                    break;
                case 3:
                    p->vfunc_88(4, 3, 2);
                    break;
                case 4:
                default:
                    p->vfunc_88(4, 1, 2);
                    break;
                }
            } else {
                if (p->vfunc_54() == 0) {
                    sum += p->unk57C[0].unk6;
                    sum += p->unk57C[1].unk6;
                    sum += p->unk57C[2].unk6;
                    sum += p->unk57C[3].unk6;
                    sum += p->unk57C[4].unk6;
                    sum += p->unk57C[5].unk6;
                    sum += p->unk57C[6].unk6;
                    sum += p->unk57C[7].unk6;
                    if (sum < 4) {
                        p->vfunc_88(4, 0, 2);
                        break;
                    }
                }
                switch (p->unk286) {
                case 1:
                    p->vfunc_88(4, 3, 2);
                    break;
                case 2:
                    p->vfunc_88(4, 2, 2);
                    break;
                default:
                    p->vfunc_88(4, 1, 2);
                    break;
                }
            }
            break;
        }
        break;
    case 14:
        if (p->unk1E8 == 0x3D) {
            if (p->unk280 == 0) {
                p->unk4B5 = 0;
                p->vfunc_88(4, 0, 2);
            }
        } else if (p->unk1E8 == 0x34 || p->unk1E8 == 0x55) {
            if (p->unk298 == 3 && p->unk299 == 0xA && *(s8 *)&p->unk481 == 1) {
                p->vfunc_F8();
            }
        }
        break;
    case 18:
        func_09AD81B0_game_task(p);
        p->vfunc_88(4, 0x10, 2);
        break;
    case 17:
        if (p->unk298 == 4 && p->unk299 == 7) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0xE) {
            break;
        }
        if (*(s8 *)&p->unk5F0 != 0) {
            func_09AD8550_game_task(p);
            p->vfunc_88(4, 0xE, 2);
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0xC) {
            break;
        }
        if (p->unk298 == 4 && p->unk299 == 0xD) {
            break;
        }
        func_09AD8550_game_task(p);
        if ((u16)(p->unk360 - p->unk1F4) > 0x8000) {
            p->vfunc_88(4, 0xC, 2);
        } else {
            p->vfunc_88(4, 0xD, 2);
        }
        break;
    case 0:
    case 9:
    case 13:
    case 15:
    case 16:
        break;
    }
done:
    switch (D_089CC438->unk6AF12) {
    case 0x277F:
        if ((p->unk1E8 == 0x34 || p->unk1E8 == 0x55) && func_0884FB38(D_089CC438, 0x147) == 0 &&
            conv_id(p->unk29A) == 4) {
            if (p->unk29A == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->unk298 != 6) {
                p->vfunc_88(6, 2, 1);
            }
            goto skip;
        }
        break;
    case 0x283E:
        if ((p->unk1E8 == 0x33 || p->unk1E8 == 0x54 || p->unk1E8 == 0x3D) &&
            func_0884FB38(D_089CC438, 0x14A) == 0 && conv_id(p->unk29A) == 0x61) {
            if (p->unk29A == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->unk298 != 6) {
                p->vfunc_88(6, 3, 1);
            }
            goto skip;
        }
        break;
    case 0x290E:
        if ((p->unk1E8 == 0x35 || p->unk1E8 == 0x59) && func_0884FB38(D_089CC438, 0x156) == 0 &&
            conv_id(p->unk29A) == 0x5A) {
            if (p->unk29A == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->unk298 != 6) {
                if (p->unk4AE == 0) {
                    p->vfunc_88(6, 9, 1);
                } else {
                    p->vfunc_88(6, 0xA, 1);
                }
            }
            goto skip;
        }
        break;
    }
    func_09AD8278_game_task(p);
skip:
    func_09AD8248_game_task(p);
    func_09B416E0_game_task(p);
    if (p->unk4B7 != 0) {
        func_09B416E0_game_task(p);
        p->unk4B7 = 0;
    }
    if (func_09B31FB0_game_task(p) == 1) {
        p->unk575 = 2;
        p->unk276 = 2;
        p->unk4C0 = 2;
    }
    func_09B322F8_game_task(p);
}
