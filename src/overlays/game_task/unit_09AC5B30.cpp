/* unit_09AC5B30: 0x09AC5B30-0x09AC68B0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC5B30_game_task.
 */

/* func_09AC5B30_game_task (game_task.ovl, ULES01213)
 *
 * Per-frame update of the object `o`: flag maintenance, timers counted down,
 * several state callees, then the position update through func_09C3ED98.
 * C++ for the virtual calls at vtable offsets 0x7C, 0x90 and 0xEC. Obj, Tbl
 * and Tbl2 are placeholder types; field names are their offsets (typed
 * members: raw offsets let the compiler keep field addresses in saved
 * registers). The u16 at D_089CC438 + 0x6AF0E is read through an inline
 * with a `char *` local so that the offset constant stays in s0. VFPU code
 * in asm blocks; vec_copy takes the source first (base register order).
 */

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Tbl {
    s16 h0;
    char pad2[0x1CE];
} Tbl;

typedef struct Tbl2 {
    f32 *p0;
    char pad4[0x1CC];
} Tbl2;

struct Obj {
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
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual void vE0();
    virtual void vE4();
    virtual void vE8();
    virtual void vEC();

    char pad_4[0x90];
    f32 f94;
    char pad_98[0x3C];
    f32 fD4;
    char pad_D8[0x3C];
    f32 f114;
    char pad_118[0x3C];
    f32 f154;
    char pad_158[0x90];
    u8 b1E8;
    char pad_1E9[0x7];
    s32 w1F0;
    s32 w1F4;
    s32 w1F8;
    char pad_1FC[0x4];
    Vec pos;
    Vec pos2;
    char pad_220[0x24];
    f32 f244;
    f32 f248;
    char pad_24C[0x2A];
    u8 b276;
    char pad_277[0x1];
    s32 w278;
    char pad_27C[0x4];
    u8 b280;
    char pad_281[0x7];
    s32 w288;
    char pad_28C[0x4];
    char a290[8];
    u8 b298;
    u8 b299;
    u16 h29A;
    char pad_29C[0x4];
    f32 f2A0;
    u8 b2A4;
    char pad_2A5[0x17];
    s16 h2BC;
    char pad_2BE[0xE];
    f32 f2CC;
    char pad_2D0[0xFF];
    u8 b3CF;
    char pad_3D0[0x40];
    s32 w410;
    char pad_414[0x9C];
    f32 f4B0;
    s8 b4B4;
    u8 b4B5;
    u8 b4B6;
    char pad_4B7[0x2];
    u8 b4B9;
    char pad_4BA[0x1];
    u8 b4BB;
    char pad_4BC[0x2];
    s16 h4BE;
    s8 b4C0;
    char pad_4C1[0x3];
    s16 h4C4;
    char pad_4C6[0x44];
    u16 h50A;
    u16 h50C;
    char pad_50E[0x4];
    s8 b512;
    char pad_513[0xE];
    u8 b521;
    char pad_522[0x1];
    u8 b523;
    char pad_524[0x5];
    s8 b529;
    char pad_52A[0x3];
    u8 b52D;
    char pad_52E[0x14];
    u8 b542;
    char pad_543[0x1];
    u8 b544;
    char pad_545[0x9];
    s16 h54E;
    s16 h550;
    char pad_552[0x1A];
    s16 h56C;
    char pad_56E[0x7];
    s8 b575;
    u8 b576;
    char pad_577[0x3];
    s8 b57A;
    char pad_57B[0x55];
    Vec v5D0;
    char pad_5E0[0x10];
    s8 b5F0;
    char pad_5F1[0x1];
    s8 b5F2;
    char pad_5F3[0x41];
    s8 b634;
    s8 b635;
    char pad_636[0x2];
    s32 w638;
    char pad_63C[0x9F];
    u8 b6DB;
    char pad_6DC[0x8D];
    u8 b769;
    char pad_76A[0x12];
    s16 h77C;
    s16 h77E;
    s16 h780;
    s16 h782;
};

#define B(o, x) (*(u8 *)((char *)(o) + (x)))
#define W(o, x) (*(s32 *)((char *)(o) + (x)))
#define F(o, x) (*(f32 *)((char *)(o) + (x)))

extern "C" {
extern char *D_08A631A0;
extern char *D_089CC438;
extern char *D_09D1A060;
extern s32 D_09A4F0C4;
extern u16 D_09CE4808[];
extern Tbl D_09BB8AF8_game_task[];
extern Tbl2 D_09BB8B5C_game_task[];
extern char *D_09BC2CAC_game_task;

extern void func_09AC6EF8_game_task(Obj *);
extern void func_09ACF3A0_game_task(Obj *);
extern void func_08865934(Obj *);
extern void func_08865A2C(Obj *);
extern void func_09C3ED98(char *, Obj *, char *, char *, char *, char *);
extern u8 func_09ADA4D8_game_task(Obj *);
extern void func_09ACCA18_game_task(Obj *);
extern void func_09AC9BB8_game_task(Obj *);
extern s32 func_09AC9640_game_task(Obj *, s32);
extern u8 func_09AD20E8_game_task(Obj *);
extern void func_09AD23D0_game_task(Obj *);
extern void func_09AD0CF8_game_task(Obj *);
extern u8 func_09AC9B08_game_task(Obj *);
extern char *func_088DCEBC(s32, s32);
extern void func_09AB9FC8_game_task(Obj *, u8, Vec *, s32);
extern void func_09ACC7B8_game_task(Obj *);
extern void func_09ACC640_game_task(Obj *);
extern void func_09ACC558_game_task(Obj *);
extern void func_09ACC930_game_task(Obj *);
extern void func_09AD87E8_game_task(Obj *);
extern u8 func_09AD24A0_game_task(Obj *);
extern void func_09AD2598_game_task(Obj *);
extern void func_09AD7750_game_task(Obj *);
extern void func_09AD51E0_game_task(Obj *);
extern void func_09AD2960_game_task(Obj *);
extern void func_09AD2DC0_game_task(Obj *);
extern void func_08865A64(Obj *, s32);
extern void func_09AC5200_game_task(Obj *);
extern void func_08865A9C(Obj *, s32);
extern void func_09C416E0(Obj *, s32);
extern void func_09ACD4B0_game_task(Obj *);

void func_09AC5B30_game_task(Obj *o);
}

static inline u16 cur_area(void) {
    char *p = D_089CC438;
    return *(u16 *)(p + 0x6AF0E);
}

static inline void vec_set(Vec *dst, f32 x, f32 y, f32 z, f32 w) {
    f32 *px = &x;
    f32 *py = &y;
    f32 *pz = &z;
    f32 *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09AC5B30_game_task(Obj *o) {
    u32 fl;
    u8 a;
    s32 s;
    u16 sel;
    s32 idx;
    u8 k;
    Obj *p;
    Vec v;
    f32 f;

    func_09AC6EF8_game_task(o);
    if ((s32)((W(D_08A631A0, 0xF7A57C) & 1) != 0) == 1) {
        if ((s32)((o->w638 & 2) != 0) != 0) {
            func_09ACF3A0_game_task(o);
        }
    }
    func_08865934(o);
    func_08865A2C(o);
    fl = o->w638;
    if ((s32)((fl & 0x800) != 0) == 0) {
        if (o->h29A == cur_area()) {
            o->w638 = fl | 0x800;
            func_09C3ED98(D_09D1A060, o, (char *)&o->pos, o->a290, (char *)&o->f2CC, (char *)&o->f2A0);
            if (o->b280 == 0) {
                o->pos.y = o->f2CC;
            }
        }
    } else if (o->h29A != cur_area()) {
        o->w638 = fl & ~0x800;
    }
    if ((s32)((o->w638 & 0x80) != 0) == 0) {
        vec_copy(&o->pos, &o->pos2);
    }
    if (o->h29A != cur_area()) {
        o->b576 = 2;
    }
    switch (o->b298) {
    case 7:
    case 6:
    case 5:
        break;
    default:
        if (o->b4B9 == 1) {
            o->b4B4 = 0;
        }
        if (o->b4B4 != 0) {
            o->b4B4--;
            break;
        }
        if (func_09ADA4D8_game_task(o) == 0) {
            break;
        }
        o->v90();
        if (o->b52D != 1) {
            func_09ACCA18_game_task(o);
        }
        func_09AC9BB8_game_task(o);
        switch (o->b1E8) {
        case 1:
        case 0x2A:
        case 0x25:
        case 8:
        case 0xB:
        case 0x29:
        case 0x31:
        case 0xF:
        case 0x2D:
        case 0x14:
        case 0x27:
        case 0x30:
        case 0x56:
        case 0x33:
        case 0x54:
        case 0x34:
        case 0x55:
        case 0x4B:
        case 0x51:
            if (func_09AC9640_game_task(o, 2) == 0 && o->b6DB != 0 && o->b544 == 0) {
                a = func_09AD20E8_game_task(o);
            } else {
                a = 0;
            }
            if (o->b4B9 == 0 || o->b1E8 == 0x34 || o->b1E8 == 0x55 || o->b1E8 == 0x4B || o->b1E8 == 0x51) {
                if (a == 1 && func_09AC9640_game_task(o, 2) == 0 && o->b523 == 0) {
                    o->b4BB |= 2;
                }
            }
            break;
        }
        if ((s32)((o->w638 & 0x400) != 0) != 0) {
            if (o->b298 != 4 && o->b523 == 0 && func_09AC9640_game_task(o, 8) == 0) {
                func_09AD23D0_game_task(o);
            }
        }
        func_09AD0CF8_game_task(o);
        s = func_09AC9B08_game_task(o);
        if (o->b1E8 == 9 || o->b1E8 == 4) {
            if (o->b4B9 == 0) {
                s = 0;
            }
        }
        if (o->b4B9 == 0 && s != 0 && func_09AC9640_game_task(o, 0x20) == 0 && o->b52D != 1 && o->b523 == 0) {
            o->b4B5 = 1;
            o->b4BB |= 0x20;
            o->b4BB &= ~2;
        }
        if (o->b4B9 == 1 && s != 0) {
            o->h4BE = D_09BB8AF8_game_task[o->b1E8].h0;
        }
        if (o->h50A == 1 && o->h50C == 0 && o->b542 != 0xFF) {
            p = (Obj *)func_088DCEBC(D_09A4F0C4, o->b542);
            if (p != 0 && p->b2A4 == 0 && o->h29A == p->h29A) {
                func_09AB9FC8_game_task(o, o->b542, &v, 0);
                vec_set(&o->v5D0, v.x, v.y, v.z, 1.0f);
            }
        }
        break;
    }
    if (o->b57A > 0) o->b57A--;
    if (o->b512 > 0) o->b512--;
    if (o->b5F0 > 0) o->b5F0--;
    if (o->b5F2 > 0) o->b5F2--;
    if (o->b529 > 0) o->b529--;
    if (o->b634 > 0) o->b634--;
    if (o->b635 > 0) o->b635--;
    if (o->b4C0 != 0) {
        if (--o->b4C0 <= 0) {
            o->b4C0 = 0;
        }
    }
    if (o->b3CF == 0 && o->b298 < 4) {
        if (o->b521 == 4 && o->h780 > 0) {
            if (--o->h780 <= 0) func_09ACC7B8_game_task(o);
        }
        if (o->b521 == 1 && o->h77E > 0) {
            if (--o->h77E <= 0) func_09ACC640_game_task(o);
        }
        if (o->b521 == 2 && o->h77C > 0) {
            if (--o->h77C <= 0) func_09ACC558_game_task(o);
        }
        if (o->b521 == 5 && o->h782 > 0) {
            if (--o->h782 <= 0) func_09ACC930_game_task(o);
        }
    }
    if ((s32)((o->w638 & 0x20) != 0) != 0) {
        f32 *t = D_09BB8B5C_game_task[o->b1E8].p0;
        if (t != 0) {
            o->f4B0 = t[1];
        }
        if (--o->h56C <= 0) {
            func_09AD87E8_game_task(o);
        }
    } else if ((o->b1E8 == 0x59) == 1) {
        o->f4B0 = F(D_09BC2CAC_game_task, 0x40);
    }
    idx = B(D_089CC438, 0x6AF10);
    sel = D_09CE4808[idx];
    sel = (sel != 0xFFFF) ? sel : idx;
    switch (o->b1E8) {
    case 1:
    case 0x2A:
    case 0x25:
    case 0xB:
    case 0x29:
    case 0x31:
    case 6:
    case 0x26:
    case 0x14:
    case 0x27:
        if (sel != 8 && sel != 9 && sel != 0xA) {
            k = func_09AD24A0_game_task(o);
            if (o->b4B9 == 0 && k == 1 && func_09AC9640_game_task(o, 0x40) == 0 && o->b523 == 0) {
                o->b4B5 = 1;
                o->b4BB |= 0x40;
            }
        }
        break;
    case 0xE:
    case 0x2B:
    case 0xF:
    case 0x2D:
    case 0x11:
    case 0x2F:
    case 0x16:
    case 0x1A:
    case 0x2C:
    case 0x15:
    case 0x2E:
    case 8:
    case 0x22:
        break;
    }
    if (o->h54E > 0) o->h54E--;
    if (o->b4B9 == 1 && o->h550 > 0) o->h550--;
    if (o->b298 != 5) {
        if (o->h4C4 != 0) {
            if (--o->h4C4 <= 0) {
                o->h4C4 = 0;
                if (o->b521 != 2 && o->b521 != 1) {
                    o->b4B6 = 0;
                    if (o->b6DB != 0 && o->b298 != 4 && o->b280 == 0) {
                        o->vEC();
                    }
                }
            }
        } else if (o->b4B6 != 0) {
            o->b4B6--;
        }
        func_09AD2598_game_task(o);
    }
    if (o->w278 != 0) {
        if (o->b298 == 2 && o->f244 >= 0.0f && o->f248 > 0.0f) {
            o->pos.y += 30.0f;
        }
        o->h2BC = 2;
    } else {
        o->h2BC = 0;
    }
    o->v7C();
    func_09AD7750_game_task(o);
    o->w1F0 = *(u16 *)&o->w1F0;
    o->w1F4 = *(u16 *)&o->w1F4;
    o->w1F8 = *(u16 *)&o->w1F8;
    func_09AD51E0_game_task(o);
    func_09AD2960_game_task(o);
    func_09AD2DC0_game_task(o);
    f = o->f4B0;
    f = 2.0f * (f * ((f32)(o->b769 + 100) / 100.0f));
    o->f94 = f;
    o->fD4 = f;
    o->f114 = f;
    o->f154 = f;
    if ((s32)((o->w638 & 0x80) != 0) == 1) {
        if ((o->w288 & 0x20000) == 0) {
            func_08865A64(o, 0x20000);
        }
    }
    func_09AC5200_game_task(o);
    if ((s32)((o->w638 & 0x80) != 0) == 1) {
        func_08865A9C(o, 0x20000);
    }
    func_09C416E0(o, 0);
    func_09C3ED98(D_09D1A060, o, (char *)&o->pos, o->a290, (char *)&o->f2CC, (char *)&o->f2A0);
    if (o->b575 == 0) {
        if (o->b280 == 4) {
            o->b276 = 1;
        } else {
            o->b276 = 0;
        }
    } else if (--o->b575 <= 0) {
        o->b575 = 0;
    }
    if (o->b280 != 2 && o->b280 != 4) {
        if ((s32)((o->w410 & 0x40) != 0) == 1) {
            k = o->b1E8;
            if (k == 0x53 && o->b298 == 2 && o->b299 == 0x22) {
                o->f2CC = o->f2A0;
                goto end;
            }
            if (k != 8 && k != 0xE && k != 0x2B && k != 0x1A && k != 0x2C && k != 0x22) {
                o->f2CC = o->f2A0;
            }
        }
        if (o->b6DB != 0) {
            o->pos.y = o->f2CC;
            o->w1F0 = 0;
            o->w1F8 = 0;
        } else if (o->h29A == cur_area()) {
            o->pos.y = o->f2CC;
            o->w1F0 = 0;
            o->w1F8 = 0;
        }
    }
end:
    func_09ACD4B0_game_task(o);
}
