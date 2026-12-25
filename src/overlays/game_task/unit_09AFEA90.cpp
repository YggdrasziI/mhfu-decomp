/* unit_09AFEA90: 0x09AFEA90-0x09AFF500, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AFEA90_game_task.
 *
 * Owns its jump table (0x09C0DB00, 19 words). The id-mapping inlines pass
 * the id several times (by value with different widths and by const
 * reference): found by search for the register allocation, a matching
 * device, not evidence of the original source.
 */
#include "unk_monsters.h"
#include "unk_stage.h"
#include "unk_game.h"

/* func_09AFEA90_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): same shape as
 * func_09ADAA30_game_task. Scans the 20 entries of the table at
 * D_09C121B0 + 0x1220, dispatches on the code returned by
 * func_09AC7908_game_task (jump table jtbl_09C0DB00_game_task, 19 words)
 * to virtual slot 0x88, and handles a sub-record at +0x790. VObj is a
 * placeholder class; field names are their offsets. Speed setting and
 * `#pragma opt_rebuildconditionals off`. Case 10 tests b299 with a
 * one-case `switch` (beql to the body, then the shared `done = 1`).
 */

#pragma optimize_for_size off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct {
    u8 pad0 : 2;
    u8 f2 : 1;
    u8 pad1 : 5;
} Flags;

typedef struct Vec {
    f32 x, y, z, w;
} Vec;

typedef struct {
    char pad00[0x30];
    Vec v;      /* 0x30 */
    f32 f40;    /* 0x40 */
    char pad44[0x46 - 0x44];
    u8 b46;     /* 0x46 */
    char pad47[0x48 - 0x47];
    u16 h48;    /* 0x48 */
    char pad4A[0x50 - 0x4A];
    u8 b50;     /* 0x50 */
    u8 b51;     /* 0x51 */
} Sub790;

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
    char pad1F8[0x200 - 0x1F8];
    f32 f200; /* 0x200 */
    f32 f204; /* 0x204 */
    f32 f208; /* 0x208 */
    char pad20C[0x298 - 0x20C];
    u8 b298; /* 0x298 */
    u8 b299; /* 0x299 */
    u16 h29A; /* 0x29A */
    char pad29C[0x2E4 - 0x29C];
    s16 h2E4; /* 0x2E4 */
    char pad2E6[0x360 - 0x2E6];
    u16 h360; /* 0x360 */
    char pad362[0x41E - 0x362];
    s16 h41E; /* 0x41E */
    char pad420[0x4AE - 0x420];
    s16 h4AE; /* 0x4AE */
    char pad4B0[0x4B5 - 0x4B0];
    u8 b4B5; /* 0x4B5 */
    char pad4B6[0x4B7 - 0x4B6];
    u8 b4B7; /* 0x4B7 */
    char pad4B8[0x4B9 - 0x4B8];
    u8 b4B9; /* 0x4B9 */
    char pad4BA[0x4BB - 0x4BA];
    u8 b4BB; /* 0x4BB */
    char pad4BC[0x544 - 0x4BC];
    u8 b544; /* 0x544 */
};

#define B(p, o) (*(u8 *)((char *)(p) + (o)))
#define UH(p, o) (*(u16 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09C121B0 *D_09C121B0_game_task;
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_0884FB38(Unk089CC438 *, s32);
extern void func_09AFE9B8_game_task(VObj *p);
extern void func_09AFE970_game_task(VObj *p, u8 k);
extern s32 func_09AC76C8_game_task(VObj *p, Vec *v);
extern void func_09AB3460_game_task(Unk09C121B0 *s, Vec *v);
extern s32 func_09AB34A0_game_task(Unk09C121B0 *s, Vec *v);
extern s32 func_09AC9810_game_task(VObj *p);
extern s32 func_09AC7908_game_task(VObj *p, s32 *out);
extern void func_09AC9A20_game_task(VObj *p);
extern void func_09AC9A58_game_task(VObj *p);
extern void func_09ACC930_game_task(VObj *p);
extern s32 func_09AD41B8_game_task(VObj *p);
extern void func_09AD8278_game_task(VObj *p);
extern void func_09AD8248_game_task(VObj *p);
extern void func_09AFF500_game_task(VObj *p);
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

static inline VObj *get_entry(Unk09C121B0 *base, s16 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (VObj *)base->unk1220[i];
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

extern "C" void func_09AFEA90_game_task(VObj *p) {
    Sub790 *s;
    u8 hit;
    u8 down;
    u8 near;
    s32 done;
    s32 r;
    s16 i;
    VObj *e;
    u16 d;
    s32 out;
    u16 id;

    s = (Sub790 *)((char *)p + 0x790);
    hit = 0;
    down = 0;
    near = 0;
    done = 0;
    func_09AFE9B8_game_task(p);
    r = (u8)func_09AC76C8_game_task(p, &s->v);
    if (s->b50 == 0 && r != 0) {
        p->b4BB |= 4;
        s->b50 = 2;
        if (p->b544 != 1) {
            func_09AFE970_game_task(p, 2);
        }
    }
    if (s->b50 == 1) {
        func_09AB3460_game_task(D_09C121B0_game_task, &s->v);
        s->b50 = 2;
    }
    if (p->b544 != 1) {
        if (p->b298 != 6 && p->b298 != 7) {
            for (i = 0; i < 20; i++) {
                e = get_entry(D_09C121B0_game_task, i);
                if (e != 0 && (s32)(p->h29A == e->h29A) != 0) {
                    if (((Flags *)D_09BB89B0_game_task[e->b1E8].unk5C)->f2) {
                        if (e->b4B9 == 1) {
                            hit = 1;
                            break;
                        }
                        if (e->b4B9 == 0) {
                            near = 1;
                        }
                    } else if ((e->b1E8 == 12 || e->b1E8 == 0x46) && e->h4AE == 0 &&
                               e->b298 == 6) {
                        down = 1;
                    }
                }
            }
            if (hit != 0 || (near != 0 && down != 0)) {
                func_09AFE970_game_task(p, 1);
                p->b4B5 = 1;
            }
        }
    }
    func_09AC9810_game_task(p);
    if (p->b298 != 6) {
        switch ((u8)func_09AC7908_game_task(p, &out)) {
        case 1:
        case 2:
            d = p->h360 - p->w1F4;
            if (p->b298 != 5) {
                if (d > 0x8000) {
                    p->v88(5, 0, 2);
                } else {
                    p->v88(5, 1, 2);
                }
            }
            p->b4B5 = 0;
            break;
        case 6:
            if (!(p->b298 == 4 && p->b299 == 6)) {
                func_09AC9A20_game_task(p);
                p->v88(4, 6, 2);
            }
            done = 1;
            break;
        case 8:
            if (!(p->b298 == 0 && p->b299 == 8)) {
                func_09AC9A58_game_task(p);
                p->v88(0, 8, 2);
                p->b4B5 = 0;
            }
            done = 1;
            break;
        case 10:
            switch (p->b299) {
            case 8:
                p->v88(0, 9, 2);
                p->b4B5 = 0;
                break;
            }
            done = 1;
            break;
        case 13:
            done = 1;
            break;
        case 14:
            if (p->b1E8 == 0x19) {
                break;
            }
        case 12:
            done = 1;
            d = p->h360 - p->w1F4;
            if ((p->b1E8 == 12 || p->b1E8 == 0x46) && (f32)p->h2E4 > 0.2f * (f32)p->h41E) {
                if (d > 0x8000) {
                    p->v88(4, 1, 2);
                } else {
                    p->v88(4, 2, 2);
                }
            } else if (!(p->b298 == 4 && (p->b299 == 3 || p->b299 == 4))) {
                if (d > 0x8000) {
                    p->v88(4, 3, 2);
                } else {
                    p->v88(4, 4, 2);
                }
            }
            p->b4B5 = 0;
            break;
        case 17:
            func_09ACC930_game_task(p);
            break;
        case 0:
        case 3:
        case 4:
        case 5:
        case 7:
        case 9:
        case 11:
        case 15:
        case 16:
        case 18:
            break;
        }
        if (done) {
            if (p->b1E8 == 0x46 && p->h4AE != 2) {
                s->b51 = 1;
            } else if (p->b544 != 1) {
                func_09AFE970_game_task(p, 2);
            }
            if (s->b50 == 0) {
                vec_set(&s->v, p->f200, p->f204, p->f208, 0.0f);
                s->f40 = 2000.0f;
                s->h48 = p->h29A;
                s->b46 = 2;
                func_09AB34A0_game_task(D_09C121B0_game_task, &s->v);
                s->b50 = 1;
            }
        }
    }
    if (p->b544 != 1 && p->b298 != 7 && p->b298 != 6 && (u8)func_09AD41B8_game_task(p) == 1) {
        func_09AFE970_game_task(p, 3);
        p->b4B5 = 1;
    }
    switch (D_089CC438->unk6AF12) {
    case 0x28A1:
        if ((u8)func_0884FB38(D_089CC438, 0x15C) == 0) {
            if (conv_id(p->h29A) == 0x6A && p->h29A == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && p->b298 != 6) {
                    p->v88(6, 7, 1);
                }
                goto skip;
            }
        }
        break;
    case 0x2714:
        if ((u8)func_0884FB38(D_089CC438, 0x15B) == 0) {
            if (conv_id(p->h29A) == 0x6D && p->h29A == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && p->b298 != 6) {
                    p->v88(6, 8, 1);
                }
                goto skip;
            }
        }
        break;
    case 0xC352:
        if ((u8)func_0884FB38(D_089CC438, 0x164) == 0) {
            if (conv_id(p->h29A) == 0x4C && p->h29A == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 != 0 && p->b298 != 6 && p->b1E8 == 0x19) {
                    switch (p->h4AE) {
                    case 0:
                        p->v88(6, 9, 1);
                        break;
                    case 1:
                        p->v88(6, 0xA, 1);
                        break;
                    }
                }
                goto skip;
            }
        }
        break;
    }
    func_09AD8278_game_task(p);
skip:
    func_09AD8248_game_task(p);
    func_09AFF500_game_task(p);
    if (p->b4B7 != 0) {
        func_09AFF500_game_task(p);
        p->b4B7 = 0;
    }
}
