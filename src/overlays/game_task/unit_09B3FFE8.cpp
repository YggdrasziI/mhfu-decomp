/* unit_09B3FFE8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B3FFE8_game_task.
 * Owns jump table jtbl_09C0EF28_game_task (19 words + 1 zero word).
 * C++ for the virtual calls. The id-mapping inlines of the last part pass the
 * id several times: found by search for the register allocation, a matching
 * device, not evidence of the original source.
 */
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
struct VObj {
    virtual void v08(); virtual void v0C(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1C(); virtual void v20(); virtual void v24();
    virtual void v28(); virtual void v2C(); virtual void v30(); virtual void v34();
    virtual void v38(); virtual void v3C(); virtual void v40(); virtual void v44();
    virtual void v48(); virtual void v4C(); virtual void v50(); virtual u8 v54();
    virtual void v58(); virtual void v5C(); virtual void v60(); virtual void v64();
    virtual void v68(); virtual void v6C(); virtual void v70(); virtual void v74();
    virtual void v78(); virtual void v7C(); virtual void v80(); virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c); virtual void v8C(); virtual void v90(); virtual void v94();
    virtual void v98(); virtual void v9C(); virtual void vA0(); virtual void vA4();
    virtual void vA8(); virtual void vAC(); virtual void vB0(); virtual void vB4();
    virtual void vB8(); virtual void vBC(); virtual void vC0(); virtual void vC4();
    virtual void vC8(); virtual void vCC(); virtual void vD0(); virtual void vD4();
    virtual void vD8(); virtual void vDC(); virtual void vE0(); virtual void vE4();
    virtual void vE8(); virtual void vEC(); virtual void vF0(); virtual void vF4();
    virtual void vF8();
    char pad004[0x1E8 - 0x4];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x230 - 0x1F8];
    u8 b230; /* 0x230 */
    char pad231[0x276 - 0x231];
    u8 b276; /* 0x276 */
    char pad277[0x280 - 0x277];
    u8 b280; /* 0x280 */
    char pad281[0x286 - 0x281];
    u8 b286; /* 0x286 */
    char pad287[0x298 - 0x287];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x35E - 0x29C];
    u16 h35E; /* 0x35E */
    u16 h360; /* 0x360 */
    char pad362[0x481 - 0x362];
    s8 b481; /* 0x481 */
    char pad482[0x4AE - 0x482];
    s16 h4AE; /* 0x4AE */
    char pad4B0[0x4B4 - 0x4B0];
    s8 b4B4; /* 0x4B4 */
    u8 b4B5; /* 0x4B5 */
    char pad4B6[0x4B7 - 0x4B6];
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x4BB - 0x4B8];
    u8 b4BB; /* 0x4BB */
    char pad4BC[0x4C0 - 0x4BC];
    u8 b4C0; /* 0x4C0 */
    char pad4C1[0x521 - 0x4C1];
    u8 b521; /* 0x521 */
    char pad522[0x523 - 0x522];
    u8 b523; /* 0x523 */
    char pad524[0x52D - 0x524];
    u8 b52D; /* 0x52D */
    char pad52E[0x575 - 0x52E];
    u8 b575; /* 0x575 */
    char pad576[0x580 - 0x576];
    Ent e580[8]; /* 0x580 */
    char pad5C0[0x5F0 - 0x5C0];
    s8 b5F0; /* 0x5F0 */
    char pad5F1[0x5F2 - 0x5F1];
    s8 b5F2; /* 0x5F2 */
    char pad5F3[0x635 - 0x5F3];
    u8 b635; /* 0x635 */
    char pad636[0x638 - 0x636];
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

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_08865CB8(VObj *, s32, s32);
extern void func_09B320E0_game_task(VObj *p);
extern s32 func_09AC9810_game_task(VObj *p);
extern void func_09AD3128_game_task(VObj *p);
extern void func_09AD50E8_game_task(VObj *p);
extern void func_09AD4FC0_game_task(VObj *p, u16 a, u16 b);
extern u8 func_09B32860_game_task(VObj *p);
extern void func_09B31A10_game_task(VObj *p, s32 a1, s32 a2);
extern s32 func_09AC76C8_game_task(VObj *p, char *other);
extern s32 func_09AC9640_game_task(VObj *p, u8 flag);
extern u8 func_09B44A38_game_task(VObj *p);
extern void func_09B44A70_game_task(VObj *p, s32 a1);
extern void func_09AD3538_game_task(VObj *p);
extern void func_09AD35A8_game_task(VObj *p);
extern void func_09AD3458_game_task(VObj *p);
extern void func_09AD3370_game_task(VObj *p);
extern s32 func_09AC7908_game_task(VObj *p, s32 *out);
extern u8 func_09B31FB0_game_task(VObj *p);
extern void func_09AD85A8_game_task(VObj *p, s32 *out);
extern void func_09AD09E8_game_task(VObj *p);
extern u8 func_09B44998_game_task(VObj *p);
extern void func_09AC9A20_game_task(VObj *p);
extern u8 func_09AD8588_game_task(VObj *p);
extern void func_09AC9A90_game_task(VObj *p);
extern float func_09AD84C0_game_task(VObj *p);
extern void func_09AC9A58_game_task(VObj *p);
extern void func_09ABAEF0_game_task(VObj *p);
extern void func_09AD7668_game_task(VObj *p);
extern u8 func_09B31D00_game_task(VObj *p);
extern u8 func_09B31C18_game_task(VObj *p, u16 kind);
extern void func_09AD81B0_game_task(VObj *p);
extern void func_09AD8550_game_task(VObj *p);
extern void func_09AD8278_game_task(VObj *p);
extern void func_09AD8248_game_task(VObj *p);
extern void func_09B416E0_game_task(VObj *p);
extern void func_09B322F8_game_task(VObj *p);
}

static inline u8 quest_kind(u8 c) {
    u16 v = D_09CE4808[c];
    return (v != 0xFFFF) ? v : c;
}

static inline s32 flag20(VObj *p) {
    return (p->w638 & 0x20) != 0;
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


extern "C" void func_09B3FFE8_game_task(VObj *p) {
    Sub *q = (Sub *)((char *)p + 0x790);
    s32 out;
    u8 saved;
    s16 sum;
    s32 near;

    func_09B320E0_game_task(p);
    if (p->b298 <= 4) {
        p->b230 = 0xFF;
        p->w638 |= 0x8000;
    }
    if (p->b4B4 != 0) {
        p->h35E = 5;
    }
    if (q->b5B > 0) {
        q->b5B--;
    }
    p->b635 = 0;
    func_09AC9810_game_task(p);
    if (p->v54() == 0) {
        if (p->b1E8 == 0x34 || p->b1E8 == 0x55) {
            func_09AD3128_game_task(p);
        } else if (p->b1E8 == 0x35 || p->b1E8 == 0x59) {
            switch (conv_plain(p->h29A)) {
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
    if (!(p->b298 == 0 && p->b299 == 2) && !(p->b298 == 2 && p->b299 == 8) &&
        !(p->b298 == 2 && p->b299 == 9) && !(p->b298 == 2 && p->b299 == 0xB)) {
        func_09AD4FC0_game_task(p, 0, 1);
    }
    if (func_09B32860_game_task(p) == 1) {
        func_09B31A10_game_task(p, 0, 0);
    }
    if ((u8)func_08865CB8(p, 0, 0x18) != 0) {
        saved = p->b4B4;
        p->b4B4 = 0;
    }
    if (p->b1E8 == 0x3D) {
        near = (u8)func_09AC76C8_game_task(p, q->pad00 + 0x20);
        if (p->b4B4 == 0 && p->b523 == 0 && near != 0 && func_09AC9640_game_task(p, 4) == 0) {
            p->b4BB |= 4;
            p->b4B5 = 1;
        } else if ((u8)func_08865CB8(p, 0, 0x18) != 0) {
            p->b4B4 = saved;
        }
    }
    if (func_09B44A38_game_task(p) == 1) {
        func_09B44A70_game_task(p, 1);
    } else {
        func_09B44A70_game_task(p, 0);
    }
    if (p->b52D != 1 && !flag20(p)) {
        u8 kind = quest_kind(D_089CC438->unk6AF10);
        switch (p->b1E8) {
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
        if (p->b5F0 != 0) {
            p->v88(5, 1, 2);
        } else if (func_09B31FB0_game_task(p) == 1) {
            p->v88(5, 2, 2);
        } else {
            switch (p->b280) {
            case 2:
                p->v88(5, 3, 2);
                break;
            default:
                p->v88(5, 0, 2);
                break;
            }
        }
        break;
    case 3:
    case 4:
        if (p->b5F0 != 0) {
            break;
        }
        if (p->b1E8 == 0x35 && !flag20(p) && p->b521 == 0) {
            p->v88(4, 0x18, 2);
            break;
        }
        if (p->b1E8 == 0x59 && flag20(p) == 1 && p->b521 == 0) {
            p->v88(4, 0x18, 2);
            break;
        }
        func_09AD85A8_game_task(p, &out);
        func_09AD09E8_game_task(p);
        if (func_09B44998_game_task(p) == 1) {
            p->v88(4, 0x19, 2);
        } else {
            p->v88(4, 5, 2);
        }
        break;
    case 5:
        if (p->b298 == 4 && p->b299 == 7) {
            break;
        }
        p->v88(4, 7, 2);
        break;
    case 6:
        if (p->b298 == 4 && p->b299 == 9) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0x1B) {
            break;
        }
        if (p->b5F0 != 0) {
            func_09AC9A20_game_task(p);
            if (p->b298 == 4 && p->b299 == 0x1D) {
                p->v88(4, 0x1E, 2);
                break;
            }
            if ((p->b298 == 4 && p->b299 == 0x19) || (p->b298 == 4 && p->b299 == 0x1A)) {
                p->v88(4, 0x1B, 2);
                break;
            }
            p->v88(4, 9, 2);
            break;
        }
        if (p->b298 == 4 && p->b299 == 4) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 7) {
            break;
        }
        func_09AC9A20_game_task(p);
        p->v88(4, 4, 2);
        break;
    case 7:
        if (func_09AD8588_game_task(p) == 1) {
            func_09AC9A90_game_task(p);
            func_09AD84C0_game_task(p);
            if (p->b5F0 != 0) {
                p->v88(6, 0, 2);
                break;
            }
            if (p->b5F2 != 0) {
                p->v88(6, 1, 2);
                break;
            }
        }
        if (p->b298 == 0 && p->b299 == 0x25) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 7) {
            break;
        }
        func_09AC9A90_game_task(p);
        p->v88(0, 0x25, 2);
        break;
    case 8:
        if (p->b5F0 != 0) {
            func_09AC9A58_game_task(p);
            if (p->b298 == 4 && p->b299 == 0x1D) {
                p->v88(0, 0x2D, 2);
                break;
            }
            if ((p->b298 == 4 && p->b299 == 0x19) || (p->b298 == 4 && p->b299 == 0x1A)) {
                p->v88(0, 0x2C, 2);
                break;
            }
            p->v88(0, 0x13, 2);
            break;
        }
        if (p->b298 == 0 && p->b299 == 5) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 7) {
            break;
        }
        func_09AC9A58_game_task(p);
        p->v88(0, 5, 2);
        break;
    case 10:
        func_09ABAEF0_game_task(p);
        switch (p->b299) {
        case 3:
            p->v88(0, 0x1A, 2);
            break;
        case 5:
            p->v88(0, 4, 2);
            break;
        case 0x25:
            p->v88(0, 0x26, 2);
            break;
        case 0x13:
            p->v88(4, 0xB, 2);
            break;
        case 0x24:
            p->v88(4, 0x13, 2);
            break;
        case 0x2C:
            p->v88(4, 0x20, 2);
            break;
        case 0x2D:
            p->v88(4, 0x21, 2);
            break;
        }
        break;
    case 11:
        p->v88(4, 0x14, 2);
        break;
    case 12:
        func_09AD7668_game_task(p);
        switch (p->b280) {
        case 2:
            p->v88(4, 7, 2);
            break;
        default:
            sum = 0;
            if (func_09B31D00_game_task(p) == 1) {
                if (p->b1E8 == 0x34 || p->b1E8 == 0x55) {
                    switch (p->b286) {
                    case 4:
                        if (p->e580[p->b286].b2 >= 2) {
                            if (func_09B31C18_game_task(p, 1) == 1) {
                                p->v88(4, 0x16, 2);
                                goto done;
                            }
                            if (func_09B31C18_game_task(p, 2) == 1) {
                                p->v88(4, 0x17, 2);
                                goto done;
                            }
                            if (func_09B31C18_game_task(p, 0) == 1) {
                                p->v88(4, 0x15, 2);
                                goto done;
                            }
                        }
                        break;
                    }
                }
                sum += p->e580[0].b2;
                sum += p->e580[1].b2;
                sum += p->e580[2].b2;
                sum += p->e580[3].b2;
                sum += p->e580[4].b2;
                sum += p->e580[5].b2;
                sum += p->e580[6].b2;
                sum += p->e580[7].b2;
                if (sum < 4) {
                    p->v88(4, 0, 2);
                    break;
                }
                switch (p->b286) {
                case 0:
                    if (p->v54() == 0) {
                        p->v88(4, 0x12, 2);
                    } else {
                        p->v88(4, 1, 2);
                    }
                    break;
                case 2:
                    p->v88(4, 2, 2);
                    break;
                case 3:
                    p->v88(4, 3, 2);
                    break;
                case 4:
                default:
                    p->v88(4, 1, 2);
                    break;
                }
            } else {
                if (p->v54() == 0) {
                    sum += p->e580[0].b2;
                    sum += p->e580[1].b2;
                    sum += p->e580[2].b2;
                    sum += p->e580[3].b2;
                    sum += p->e580[4].b2;
                    sum += p->e580[5].b2;
                    sum += p->e580[6].b2;
                    sum += p->e580[7].b2;
                    if (sum < 4) {
                        p->v88(4, 0, 2);
                        break;
                    }
                }
                switch (p->b286) {
                case 1:
                    p->v88(4, 3, 2);
                    break;
                case 2:
                    p->v88(4, 2, 2);
                    break;
                default:
                    p->v88(4, 1, 2);
                    break;
                }
            }
            break;
        }
        break;
    case 14:
        if (p->b1E8 == 0x3D) {
            if (p->b280 == 0) {
                p->b4B5 = 0;
                p->v88(4, 0, 2);
            }
        } else if (p->b1E8 == 0x34 || p->b1E8 == 0x55) {
            if (p->b298 == 3 && p->b299 == 0xA && p->b481 == 1) {
                p->vF8();
            }
        }
        break;
    case 18:
        func_09AD81B0_game_task(p);
        p->v88(4, 0x10, 2);
        break;
    case 17:
        if (p->b298 == 4 && p->b299 == 7) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0xE) {
            break;
        }
        if (p->b5F0 != 0) {
            func_09AD8550_game_task(p);
            p->v88(4, 0xE, 2);
            break;
        }
        if (p->b298 == 4 && p->b299 == 0xC) {
            break;
        }
        if (p->b298 == 4 && p->b299 == 0xD) {
            break;
        }
        func_09AD8550_game_task(p);
        if ((u16)(p->h360 - p->w1F4) > 0x8000) {
            p->v88(4, 0xC, 2);
        } else {
            p->v88(4, 0xD, 2);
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
        if ((p->b1E8 == 0x34 || p->b1E8 == 0x55) && func_0884FB38(D_089CC438, 0x147) == 0 &&
            conv_id(p->h29A) == 4) {
            if (p->h29A == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->b298 != 6) {
                p->v88(6, 2, 1);
            }
            goto skip;
        }
        break;
    case 0x283E:
        if ((p->b1E8 == 0x33 || p->b1E8 == 0x54 || p->b1E8 == 0x3D) &&
            func_0884FB38(D_089CC438, 0x14A) == 0 && conv_id(p->h29A) == 0x61) {
            if (p->h29A == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->b298 != 6) {
                p->v88(6, 3, 1);
            }
            goto skip;
        }
        break;
    case 0x290E:
        if ((p->b1E8 == 0x35 || p->b1E8 == 0x59) && func_0884FB38(D_089CC438, 0x156) == 0 &&
            conv_id(p->h29A) == 0x5A) {
            if (p->h29A == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && p->b298 != 6) {
                if (p->h4AE == 0) {
                    p->v88(6, 9, 1);
                } else {
                    p->v88(6, 0xA, 1);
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
    if (p->b4B7 != 0) {
        func_09B416E0_game_task(p);
        p->b4B7 = 0;
    }
    if (func_09B31FB0_game_task(p) == 1) {
        p->b575 = 2;
        p->b276 = 2;
        p->b4C0 = 2;
    }
    func_09B322F8_game_task(p);
}
