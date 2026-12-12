/* unit_09B1E000: 0x09B1E000-0x09B1F2A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B1E000_game_task.
 * Owns the jump tables jtbl_09C0E4F8_game_task (0x09C0E4F8, 8 words) and
 * jtbl_09C0E518_game_task (0x09C0E518, 19 words + 1 zero word) once
 * matched; until then they stay in data.
 *
 * NonMatching (99.33 %): register allocation only, the
 * func_09ADAA30_game_task family again: the inlined id mapping (the
 * original loads the id at +0x29A into a3 and keeps the func_id parameter
 * apart in a2; this source coalesces both in a2), the 0x20 flag of +0x638
 * at the top (original v0, ours a0) and the +0x29A load before
 * func_09C400D0 (original a1, ours a0).
 */

/* func_09B1E000_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): dispatches on the code returned by
 * func_09AC7908_game_task (jump table jtbl_09C0E518_game_task) to virtual
 * slot 0x88; case 12 (also reached from 15 and 16) dispatches again on
 * +0x286 (jump table jtbl_09C0E4F8_game_task). VObj and Sub are
 * placeholder types; field names are their offsets. Default (size)
 * setting with `#pragma opt_rebuildconditionals off`.
 */

#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } Vec;
typedef struct Buf { f32 v[7]; } Buf;

struct Sub {
    char pad000[0x49 - 0x0];
    u8 b49; /* 0x49 */
    s16 h4A; /* 0x4A */
    char pad04C[0x68 - 0x4C];
    s16 h68; /* 0x68 */
    u8 b6A; /* 0x6A */
    u8 b6B; /* 0x6B */
    u8 b6C; /* 0x6C */
    u8 b6D; /* 0x6D */
};

struct VObj {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88(s32 a, s32 b, s32 c);
    char pad004[0x1E8 - 0x4];
    u8 b1E8; /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4; /* 0x1F4 */
    char pad1F8[0x280 - 0x1F8];
    u8 b280; /* 0x280 */
    char pad281[0x286 - 0x281];
    u8 b286; /* 0x286 */
    char pad287[0x298 - 0x287];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x2A0 - 0x29C];
    s32 w2A0; /* 0x2A0 */
    char pad2A4[0x2B8 - 0x2A4];
    u8 b2B8; /* 0x2B8 */
    char pad2B9[0x2E4 - 0x2B9];
    s16 h2E4; /* 0x2E4 */
    char pad2E6[0x360 - 0x2E6];
    u16 h360; /* 0x360 */
    char pad362[0x41E - 0x362];
    s16 h41E; /* 0x41E */
    char pad420[0x481 - 0x420];
    u8 b481; /* 0x481 */
    char pad482[0x492 - 0x482];
    s8 b492; /* 0x492 */
    char pad493[0x4AE - 0x493];
    s16 h4AE; /* 0x4AE */
    char pad4B0[0x4B5 - 0x4B0];
    u8 b4B5; /* 0x4B5 */
    char pad4B6[0x4B7 - 0x4B6];
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x52D - 0x4B8];
    u8 b52D; /* 0x52D */
    char pad52E[0x550 - 0x52E];
    s16 h550; /* 0x550 */
    char pad552[0x56C - 0x552];
    s16 h56C; /* 0x56C */
    char pad56E[0x570 - 0x56E];
    s16 h570; /* 0x570 */
    char pad572[0x592 - 0x572];
    u8 b592; /* 0x592 */
    char pad593[0x5AA - 0x593];
    u8 b5AA; /* 0x5AA */
    char pad5AB[0x5B2 - 0x5AB];
    u8 b5B2; /* 0x5B2 */
    char pad5B3[0x613 - 0x5B3];
    u8 b613; /* 0x613 */
    char pad614[0x634 - 0x614];
    s8 b634; /* 0x634 */
    char pad635[0x638 - 0x635];
    s32 w638; /* 0x638 */
    char pad63C[0x790 - 0x63C];

    Sub s790; /* 0x790 */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define SB(p, o) (*(s8 *)((char *)(p) + (o)))
#define H(p, o) (*(s16 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))
#define W(p, o) (*(s32 *)((char *)(p) + (o)))

extern "C" {
extern char *D_089CC438;
extern char *D_09A4F060;
extern char *D_09D1A060;
extern s8 D_089AA1C8[];
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_0884FB38(char *, s32);
extern void func_08865A9C(VObj *, s32);
extern void func_08865F24(VObj *, Vec *, s32);
extern s32 func_08866284(VObj *);
extern s32 func_09C400D0(char *a0, char *pos, char *out, char *rec);
extern s32 func_09AC9810_game_task(VObj *p);
extern s32 func_09AC7908_game_task(VObj *p, s32 *out);
extern void func_09AC9A20_game_task(VObj *p);
extern void func_09AC9A58_game_task(VObj *p);
extern void func_09ACB3E0_game_task(VObj *, s32, s32, s32, s32, Vec *, s32);
extern s32 func_09B28EE8_game_task(VObj *p, u16 id);
extern void func_09AD3128_game_task(VObj *p);
extern void func_09AD4FC0_game_task(VObj *p, u16 a, u16 b);
extern f32 func_09AD84C0_game_task(VObj *p);
extern void func_09AD35A8_game_task(VObj *p);
extern void func_09AD3538_game_task(VObj *p);
extern void func_09AD3458_game_task(VObj *p);
extern void func_09AD37F8_game_task(VObj *p, s16 n);
extern void func_09ABAEF0_game_task(VObj *p);
extern void func_09AD8550_game_task(VObj *p);
extern void func_09AD81B0_game_task(VObj *p);
extern void func_09AD8278_game_task(VObj *p);
extern void func_09AD8248_game_task(VObj *p);
extern void func_09B26510_game_task(VObj *p);
extern void func_09AD7F48_game_task(VObj *p, s32 bit);
}

static inline u16 quest_kind(u8 c) {
    u16 v = D_09CE4808[c];
    return (v != 0xFFFF) ? v : c;
}

static inline s32 flag20(VObj *p) {
    return (p->w638 & 0x20) != 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline s32 has_id(char *g) {
    if (D_09CE4808[*(s32 *)(g + 0x284)] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 func_id(char *g, u16 id) {
    if (has_id(g) == D_09CE5008[id]) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id, char *g) {
    if (id == 0xFFFF) {
        return id;
    }
    return func_id(g, id);
}

extern "C" void func_09B1E000_game_task(VObj *p) {
    Sub *q = &p->s790;
    s32 out;
    Buf buf;
    f32 scale;
    u8 st;
    u8 t;
    u16 id;

    if (q->h68 > 0) {
        q->h68--;
    }
    func_09AC9810_game_task(p);
    if (p->b1E8 == 0x43 || p->b1E8 == 0x57) {
        s32 v = (p->w638 & 0x20) != 0;
        if (q->b6A != v) {
            if (v == 0) {
                q->h4A = 8;
            } else {
                q->h4A = 5;
                func_08865F24(p, (Vec *)&buf, 10);
                func_09ACB3E0_game_task(p, 0x2E, D_089AA1C8[p->b1E8], func_08866284(p), 0, (Vec *)&buf, 3);
            }
        } else if (q->h4A > 0) {
            if (v != 0 && q->h4A == 2) {
                func_08865F24(p, (Vec *)&buf, 6);
                func_09ACB3E0_game_task(p, 0x2E, D_089AA1C8[p->b1E8], func_08866284(p), 0, (Vec *)&buf, 3);
            }
            q->h4A--;
        }
        q->b6A = (p->w638 & 0x20) != 0;
    }
    if (p->b1E8 != 0x42 && p->b1E8 != 0x49) {
        if (p->b1E8 == 0x43 || p->b1E8 == 0x57) {
            if (p->h29A == UH(D_089CC438, 0x6AF0E)) {
                q->b6D = func_09C400D0(D_09D1A060, (char *)p + 0x200, (char *)p + 0x2A0, (char *)q + 0x60);
            } else if ((u8)func_09B28EE8_game_task(p, p->h29A) == 1) {
                q->b6D = 1;
                p->w2A0 = 0x44BB8000; /* 1500.0f */
            } else {
                q->b6D = 0;
            }
        } else {
            q->b6D = 0;
        }
        func_09AD3128_game_task(p);
        func_09AD4FC0_game_task(p, 0, 1);
        scale = func_09AD84C0_game_task(p);
        if (p->b52D != 1 && !flag20(p)) {
            switch (quest_kind(B(D_089CC438, 0x6AF10))) {
            case 3:
            case 0x1A:
            case 0x1B:
                if (p->b1E8 == 0x30 || p->b1E8 == 0x56) {
                    func_09AD35A8_game_task(p);
                    func_09AD3538_game_task(p);
                }
                break;
            case 6:
                if (p->b1E8 == 0x30 || p->b1E8 == 0x56) {
                    func_09AD35A8_game_task(p);
                    func_09AD3458_game_task(p);
                }
                break;
            case 4:
                if (p->b1E8 == 0x43 || p->b1E8 == 0x57) {
                    if (p->b492 > 0) {
                        func_09AD35A8_game_task(p);
                        func_09AD3538_game_task(p);
                    } else {
                        func_09AD3458_game_task(p);
                    }
                }
                break;
            case 5:
                break;
            case 0x1C:
            case 0x1D:
                if (p->b1E8 == 0x43 || p->b1E8 == 0x57) {
                    func_09AD35A8_game_task(p);
                    func_09AD3538_game_task(p);
                }
                break;
            }
        }
        if (p->h2E4 < (s16)(p->h41E * scale)) {
            q->b49 = 1;
        } else {
            q->b49 = 0;
        }
    }
    if (p->b298 != 5) {
        if (p->b1E8 == 0x43 || p->b1E8 == 0x57) {
            if (p->b5AA > 0 || p->b5B2 > 0) {
                if (!flag20(p)) {
                    func_09AD37F8_game_task(p, p->h570);
                } else {
                    p->w638 |= 0x20;
                    p->h56C = 0x708;
                }
            }
        }
    } else {
        p->w638 &= ~0x20;
    }
    switch (st = func_09AC7908_game_task(p, &out)) {
    case 1:
    case 2:
        if (p->b280 == 2) {
            p->v88(5, 2, 2);
        } else {
            p->v88(5, 0, 2);
        }
        break;
    case 5:
        if (p->b298 == 4 && p->b299 == 0xC) {
            break;
        }
        p->v88(4, 0xC, 2);
        break;
    case 6:
        if (p->b298 == 4 && p->b299 == 0xC) {
            break;
        }
        func_09AC9A20_game_task(p);
        p->v88(4, 4, 2);
        break;
    case 7:
        func_09AD84C0_game_task(p);
        p->v88(6, 4, 2);
        break;
    case 8:
        if (p->b298 == 4 && p->b299 == 0xC) {
            break;
        }
        func_09AC9A58_game_task(p);
        p->v88(0, 8, 2);
        break;
    case 10:
        switch (p->b299) {
        case 0xE:
            p->v88(0, 0xF, 2);
            break;
        default:
            p->v88(0, 9, 2);
            break;
        }
        break;
    case 11:
        p->v88(4, 0xD, 2);
        break;
    case 15:
        if (p->b1E8 == 0x43 || p->b1E8 == 0x57) {
            break;
        }
    case 16:
        if (p->b1E8 == 0x42 || p->b1E8 == 0x49) {
            if (p->b280 != 2 && p->b613 == 0) {
                p->v88(4, 7, 2);
                break;
            }
        } else if (p->b280 != 2 && p->b613 == 0 && p->b634 != 0) {
            p->v88(4, 6, 2);
            break;
        }
        if (st == 15) {
            break;
        }
    case 12:
        func_08865A9C(p, 0x20000);
        switch (p->b286) {
        case 0:
        case 1:
        case 7:
        default:
            if (p->b280 == 2) {
                p->v88(4, 0xC, 2);
            } else {
                p->v88(4, 0, 2);
            }
            break;
        case 2:
            switch (p->b1E8) {
            case 0x30:
            case 0x56:
                if (p->b280 == 2) {
                    p->v88(4, 0xC, 2);
                } else {
                    p->v88(4, 0, 2);
                }
                break;
            case 0x42:
            case 0x49:
            default:
                p->v88(4, 0, 2);
                break;
            case 0x43:
            case 0x57:
                if (p->b280 == 2) {
                    p->v88(4, 0xC, 2);
                } else if (p->b592 == 2) {
                    p->v88(4, 5, 2);
                } else {
                    p->v88(4, 0, 2);
                }
                break;
            }
            break;
        case 3:
            if (p->b280 == 2) {
                p->v88(4, 0xC, 2);
            } else {
                p->v88(4, 2, 2);
            }
            break;
        case 4:
            if (p->b280 == 2) {
                p->v88(4, 0xC, 2);
            } else {
                p->v88(4, 3, 2);
            }
            break;
        case 5:
            if (p->b280 == 2) {
                p->v88(4, 0xC, 2);
            } else {
                t = 2;
                if (p->b1E8 == 0x43 || p->b1E8 == 0x57) {
                    t = 1;
                }
                if (p->b5AA >= t) {
                    switch (p->b1E8) {
                    case 0x30:
                    case 0x56:
                        p->v88(4, 0xF, 2);
                        break;
                    case 0x42:
                    case 0x49:
                    default:
                        p->v88(4, 1, 2);
                        break;
                    case 0x43:
                    case 0x57:
                        p->v88(4, 0xB, 2);
                        break;
                    }
                } else {
                    p->v88(4, 1, 2);
                    }
                }
            break;
        case 6:
            if (p->b280 == 2) {
                p->v88(4, 0xC, 2);
            } else {
                t = 2;
                if (p->b1E8 == 0x43 || p->b1E8 == 0x57) {
                    t = 1;
                }
                if (p->b5B2 >= t) {
                    switch (p->b1E8) {
                    case 0x30:
                    case 0x56:
                        p->v88(4, 0x10, 2);
                        break;
                    case 0x42:
                    case 0x49:
                    default:
                        p->v88(4, 1, 2);
                        break;
                    case 0x43:
                    case 0x57:
                        p->v88(4, 0xE, 2);
                        break;
                    }
                } else {
                    p->v88(4, 1, 2);
                    }
                }
            break;
        }
        break;
    case 13:
        if (p->b280 == 2) {
            p->v88(4, 0xC, 2);
        } else {
            p->v88(4, 0, 2);
            p->b4B5 = 0;
        }
        break;
    case 14:
        if (p->b1E8 == 0x30 || p->b1E8 == 0x56) {
            if (p->b634 != 0) {
                func_09ACB3E0_game_task(p, 0x2D, D_089AA1C8[p->b1E8], func_08866284(p), 0, (Vec *)((char *)p + 0x200), 3);
                q->h68 = 30;
            }
        }
        if (p->b1E8 == 0x30 || p->b1E8 == 0x56 || p->b1E8 == 0x43 || p->b1E8 == 0x57) {
            if (p->b298 == 0 && p->b299 == 3) {
                func_09ABAEF0_game_task(p);
                p->b4B5 = 1;
            }
        }
        break;
    case 17:
        if (p->b298 == 4 && (p->b299 == 0xC || p->b299 == 0xA || p->b299 == 9)) {
            break;
        }
        func_09AD8550_game_task(p);
        if ((s32)(p->h360 - p->w1F4) > 0x8000) {
            p->v88(4, 9, 2);
        } else {
            p->v88(4, 0xA, 2);
        }
        break;
    case 18:
        if (p->b1E8 == 0x42 || p->b1E8 == 0x49) {
            break;
        }
        func_09AD81B0_game_task(p);
        p->v88(4, 8, 2);
        break;
    case 0:
    case 3:
    case 4:
    case 9:
        break;
    }
    if (UH(D_089CC438, 0x6AF12) == 0x27E2 && (p->b1E8 == 0x30 || p->b1E8 == 0x56) &&
        (u8)func_0884FB38(D_089CC438, 0x146) == 0 && conv_id(p->h29A, D_09A4F060) == 0x95) {
        id = p->h29A;
        if (id == UH(D_089CC438, 0x6AF0E) && B(D_089CC438, 0x422) == 1 && p->b298 != 6) {
            p->v88(6, 2, 1);
        }
        goto skip;
    }
    if (UH(D_089CC438, 0x6AF12) == 0x2849 && (p->b1E8 == 0x43 || p->b1E8 == 0x57) &&
        (u8)func_0884FB38(D_089CC438, 0x14C) == 0 && conv_id(p->h29A, D_09A4F060) == 0x3F) {
        id = p->h29A;
        if (id == UH(D_089CC438, 0x6AF0E) && B(D_089CC438, 0x422) == 1 && p->b298 != 6) {
            p->v88(6, 3, 1);
        }
        goto skip;
    }
    func_09AD8278_game_task(p);
skip:
    func_09AD8248_game_task(p);
    func_09B26510_game_task(p);
    if (p->b4B7 != 0) {
        func_09B26510_game_task(p);
        p->b4B7 = 0;
    }
    if (p->b1E8 == 0x30 || p->b1E8 == 0x56) {
        if (p->b5AA >= 2 && p->b5B2 >= 2) {
            func_09AD7F48_game_task(p, 2);
        }
    }
    if (p->b1E8 == 0x43 || p->b1E8 == 0x57) {
        if (p->b592 >= 2) {
            p->b481 = 1;
        }
        if (q->b6C != p->b592) {
            q->b6C = p->b592;
            if (p->b592 == 2) {
                if (q->b6B == 0) {
                    p->h550 = 0x708;
                }
                q->b6B++;
                p->b2B8 |= 1;
                switch (p->h4AE) {
                case 0:
                    func_09AD7F48_game_task(p, 1);
                    break;
                case 1:
                    func_09AD7F48_game_task(p, 2);
                    break;
                case 2:
                    func_09AD7F48_game_task(p, 3);
                    break;
                }
            }
        }
        if (p->b5AA > 0 || p->b5B2 > 0) {
            if (p->b1E8 == 0x43) {
                func_09AD7F48_game_task(p, 4);
            } else {
                func_09AD7F48_game_task(p, 2);
            }
        }
        if (p->b5AA > 0) {
            p->b2B8 |= 2;
        }
        if (p->b5B2 > 0) {
            p->b2B8 |= 4;
        }
    }
}
