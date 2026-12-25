/* unit_09B85EC8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B85EC8_game_task.
 * Owns the jump table 0x09C103A8 (8 words) and two pointers to a virtual
 * member, 12 bytes each, 8-aligned, both {0, 0x28, 0} (v28): 0x09C03870 and
 * 0x09C03880.
 */
#include "unk_monsters.h"
#include "unk_player.h"
#include "unk_main.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
};
typedef void (C::*PMF)();

struct Obj;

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
    virtual void v54(s32, s32, Obj *, s32);
};

typedef struct Node {
    char pad0[4];
    s32 flags;      /* 0x04 */
    char pad8[0x18];
    Vec pos;        /* 0x20 */
} Node;

typedef struct Ent {
    char pad0[0x1E4];
    u8 b1E4;
    char pad1E5[3];
    u8 b1E8;
    u8 b1E9;
    char pad1EA[0x16];
    Vec pos;        /* 0x200 */
    char pad210[0x88];
    u8 b298;
    char pad299;
    u16 id;         /* 0x29A */
    char pad29C[0x354];
    s8 b5F0;
    u8 b5F1;
} Ent;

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
    char pad4[0x10];
    u8 b14;
    u8 b15;
    u8 b16;
    u8 b17;
    u16 id;         /* 0x18 */
    char pad1A[3];
    u8 b1D;
    char pad1E[0x1E];
    u8 b3C;
    char pad3D[3];
    Vec pos;        /* 0x40 */
    char pad50[0x18];
    Ent *ent;       /* 0x68 */
    u8 b6C;
    u8 b6D;
    char pad6E[8];
    u8 b76;
    char pad77;
    PMF pm;         /* 0x78 */
    Node *node;     /* 0x84 */
    char pad88;
    u8 b89;
    u8 b8A;
    u8 b8B;
    char pad8C[0x36];
    s16 timer;      /* 0xC2 */
    s16 hC4;
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C121B0 *D_09C121B0_game_task;
extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern f32 func_09B68098_game_task(s32, u16, f32);
extern void func_09B866B8_game_task(Obj *, s32);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);
extern void func_09C7F420(Vec *, u16, s32, s32, f32);
extern void func_09C8A570(Vec *, s32, u16, f32);

static inline Ent *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (Ent *)base->unk1220[i];
}

static inline Ent *find_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (Ent *)base->unk1220[i];
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void dist3(Vec *b, Vec *a, f32 *pr) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vsub.t C000, C000, C010
        nop
        vdot.t S010, C000, C000
        vsqrt.s S010, S010
        sv.s S010, 0(pr)
    }
}

static inline f32 vec_dist(Vec *a, Vec *b) {
    f32 r;

    dist3(b, a, &r);
    return r;
}

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

void func_09B85EC8_game_task(Obj *o) {
    u8 r;
    Ent *ent;
    Ent *e;
    s32 i;

    ent = o->ent;
    o->timer++;
    r = 0;
    switch (o->b8A) {
    case 0:
        if (o->timer < 0x37) {
            if (o->id == cur_id((char *)D_089CC438)) {
                if ((o->timer & 7) == 0) {
                    func_09C58C50(0xC000, 0, 2, &o->pos, 1.0f);
                }
                if ((o->timer & 0xF) == 0) {
                    func_09B866B8_game_task(o, 0);
                }
            }
        } else if (o->timer == 0x37) {
            if (o->id == cur_id((char *)D_089CC438)) {
                func_09C8A570(&o->pos, 0xC, func_088900C4(D_08A631A0, 1), 0.8f);
                func_09C7F420(&o->pos, func_088900C4(D_08A631A0, 1), 0xA, 0, 0.4f);
                func_09C8A570(&o->pos, 0x14, func_088900C4(D_08A631A0, 1), 2.0f);
                func_09B866B8_game_task(o, 1);
            }
        }
        if (o->timer >= 0x3C) {
            o->b8A++;
            func_09B866B8_game_task(o, 2);
        }
        break;
    case 1:
        o->hC4++;
        o->b1D = 0x63;
        if (o->timer > 0x79) {
            o->b8A++;
        }
        break;
    case 2:
        if (o->timer >= 0x23A1) {
            if (o->b76 == 0) {
                VObj *q = (VObj *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
                q->v54(0xF, 0, o, 0);
            }
            o->b14 = 0;
            set_pm(o, &C::v28);
            return;
        }
        o->b1D = 0x63;
        if (o->b16 != 0) {
            r = 1;
            if (o->b76 == 0) {
                Unk09A4F0C4 *m = D_09A4F0C4;
                VObj *q = (VObj *)func_088DCEBC(m, D_089CC438->unk28);
                q->v54(9, 0, o, 0);
            }
        } else {
            for (i = 0; i < 20; i++) {
                e = find_entry(D_09C121B0_game_task, i);
                if (e != 0 && e->id == o->id && e->b298 != 6 && e->b298 != 5 && (e->b5F0 > 0 || o->b3C != 0)) {
                    if (vec_dist(&o->pos, &e->pos) <= func_09B68098_game_task((s32)o, e->b1E8, 700.0f)) {
                        o->ent = e;
                        r = 2;
                        ent = e;
                        o->b6C = e->b1E9;
                        o->b6D = o->ent->b1E4;
                        break;
                    }
                }
            }
        }
        if (r) {
            if (ent == 0) {
                o->b89 = 0;
            } else {
                if (r == 1) {
                    ent->b5F1 = 8;
                }
                o->b89 = 1;
            }
            o->b8A++;
            o->hC4 = 0;
            o->b14 = 0;
        }
        break;
    case 3:
        o->hC4++;
        if (o->hC4 > 5) {
            if (o->b89 == 0) {
                o->b8A = 6;
            } else {
                o->b8A++;
            }
            o->hC4 = 0;
        }
        break;
    case 4:
        o->hC4++;
        if (o->hC4 > 0x3C) {
            o->b14 = 0;
            o->hC4 = 0;
            o->b8A = 6;
            break;
        }
        if (ent == 0 || o->b6C != 1) {
            o->b89 = 0;
            o->b8A = 6;
            o->b14 = 0;
            o->hC4 = 0;
        } else {
            e = get_entry(D_09C121B0_game_task, o->b6D);
            if (e == 0) {
                o->b89 = 0;
                o->b8A = 6;
                o->b14 = 0;
                o->hC4 = 0;
            } else if (e->b5F0 != 0) {
                o->b14 = 0;
                o->hC4 = 0;
                o->b8A++;
            }
        }
        break;
    case 5:
        if (ent == 0 || o->b6C != 1) {
            o->b89 = 0;
            o->b8A = 6;
            o->b14 = 0;
            o->hC4 = 0;
        } else {
            Ent *t = get_entry(D_09C121B0_game_task, o->b6D);
            if (t == 0) {
                o->b89 = 0;
                o->b8A = 6;
                o->b14 = 0;
                o->hC4 = 0;
            } else {
                if (o->b8B != 0) {
                    if (t->b298 == 5 || t->b298 == 6) {
                        o->v48();
                        o->b8B = 0;
                    }
                }
                if (t->b5F0 <= 0) {
                    o->b14 = 0;
                    o->hC4 = 0;
                    o->b8A++;
                }
            }
        }
        break;
    case 6:
        o->hC4++;
        if (o->hC4 > 5) {
            o->b14 = 0;
            set_pm(o, &C::v28);
            return;
        }
        break;
    }
    if (o->node != 0) {
        vec_copy(&o->pos, &o->node->pos);
        o->node->flags &= ~4;
    }
}

}
