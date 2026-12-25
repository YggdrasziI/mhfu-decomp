/* unit_09B8A748: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B8A748_game_task.
 */
#include "unk_ground.h"
#include "unk_monsters.h"
#include "unk_game.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct Obj;
typedef void (Obj::*PMF)();

typedef struct Part {
    s32 w0;
    s32 flags;      /* 0x04 */
    char pad8[8];
    s32 w10;        /* 0x10 */
    char pad14[0xC];
    Vec pos;        /* 0x20 */
    struct Obj *self; /* 0x30 */
    PMF draw;       /* 0x34 */
} Part;

typedef struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    struct Obj *next; /* 0x04 */
    struct Obj *prev; /* 0x08 */
    u8 bC;
    u8 kind;        /* 0x0D */
    u8 bE;
    u8 bF;
    char *owner;    /* 0x10 */
    u8 b14;
    u8 b15;
    char pad16[2];
    u16 id;         /* 0x18 */
    char pad1A[3];
    u8 b1D;
    char pad1E[8];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    char pad3C[4];
    Vec pos;        /* 0x40 */
    Vec old;        /* 0x50 */
    char pad60[6];
    u16 h66;
    char pad68[0xF];
    u8 b77;
    PMF step;       /* 0x78 */
    Part *part;     /* 0x84 */
    char pad88[2];
    u8 b8A;
    u8 state;       /* 0x8B */
    char pad8C[4];
    s32 rx;         /* 0x90 */
    s32 ry;
    s32 rz;
    char pad9C[4];
    Vec vel;        /* 0xA0 */
    Vec acc;        /* 0xB0 */
    char padC0[2];
    s16 timer;      /* 0xC2 */
    s16 hC4;
    char padC6[0xA];
    u16 hD0;
    char padD2[0xE];
    u8 bE0;
} Obj;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s16 D_09C050E0_game_task[];
extern char D_09C04F78_game_task[];
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09D1A060 *D_09D1A060;
extern void func_09B67620_game_task(Obj *, s32, char *);
extern void func_09B67B98_game_task(Obj *);
extern void func_09B67BB8_game_task(Obj *);
extern void func_09B8B160_game_task(Obj *);
extern void func_09B8B288_game_task(Obj *, s16);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, s32);
extern void func_09C59338(s16, u8, u8, Vec *, f32);
extern void func_09C6F4B8(Vec *, s32, f32);
extern void func_09C6F590(UnkObj_A *, Vec *, s32, f32);
extern void func_09C85AF0(Vec *, s32, u16, u16);

static inline u16 cur_id(char *g) {
    return *(u16 *)(g + 0x6AF0E);
}

#define IS_LOCAL(o) ((o)->id == cur_id((char *)D_089CC438))

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline char *get_entry(Unk09C121B0 *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return (char *)base->unk1220[i];
}

static inline void set_step0(Obj *o) {
    PMF pm = &Obj::v8;

    if (pm) {
        o->step = pm;
    }
}

static inline void set_step1(Obj *o) {
    PMF pm = &Obj::v8;

    if (pm) {
        o->step = pm;
    }
}

static inline void set_step2(Obj *o) {
    PMF pm = &Obj::v8;

    if (pm) {
        o->step = pm;
    }
}

static inline void set_step3(Obj *o) {
    PMF pm = &Obj::v8;

    if (pm) {
        o->step = pm;
    }
}

static inline void set_step4(Obj *o) {
    PMF pm = &Obj::v8;

    if (pm) {
        o->step = pm;
    }
}

static inline void set_step5(Obj *o) {
    PMF pm = &Obj::v8;

    if (pm) {
        o->step = pm;
    }
}

void func_09B8A748_game_task(Obj *o) {
    f32 y;
    s16 i;
    UnkObj_A *e;

    o->timer++;
    vec_copy(&o->pos, &o->old);
    if (o->kind != 7) {
        if (o->b1D != 0) {
            o->b1D = 99;
        }
    }
    if (o->timer > D_09C050E0_game_task[o->kind]) {
        o->b1D = 0;
        set_step0(o);
        return;
    }
    switch (o->kind) {
    case 0:
    default:
        if (o->timer < 5) {
            return;
        }
        if (o->timer < 13) {
            if (o->timer == 5) {
                func_09B8B288_game_task(o, 1);
                if (IS_LOCAL(o)) {
                    func_09C85AF0(&o->pos, 10, o->rx, o->ry);
                    func_09C85AF0(&o->pos, 11, o->rx, o->ry);
                }
            }
            func_09B67B98_game_task(o);
        } else {
            func_09B67BB8_game_task(o);
        }
        if (o->timer > 5) {
            if (o->pos.y <= func_09C3FB70(D_09D1A060, &o->pos, 0)) {
                o->b1D = 0;
                set_step1(o);
            }
        }
        break;
    case 1:
        switch (o->state) {
        case 0:
            if (o->timer <= 10) {
                return;
            }
            o->state++;
            func_09B8B288_game_task(o, 1);
            if (IS_LOCAL(o)) {
                func_09C85AF0(&o->pos, 10, o->rx, o->ry);
                func_09C85AF0(&o->pos, 11, o->rx, o->ry);
            }
            return;
        case 1:
            func_09B67BB8_game_task(o);
            if (o->timer > 15) {
                if (o->pos.y <= func_09C3FB70(D_09D1A060, &o->pos, 0)) {
                    o->b1D = 0;
                    set_step2(o);
                }
            }
            break;
        }
        break;
    case 3:
        if (o->timer < D_09C050E0_game_task[o->kind]) {
            if (++o->hC4 >= 15) {
                func_09B67620_game_task(o, o->kind + 1, D_09C04F78_game_task);
                o->hC4 = 0;
            }
        }
    case 2:
        if (o->timer < 5) {
            func_09B67BB8_game_task(o);
        }
        break;
    case 8:
        if (o->b8A == 0) {
            if (++o->hC4 >= 20) {
                func_09B67620_game_task(o, o->kind + 1, D_09C04F78_game_task);
                o->hC4 = 0;
                o->b8A++;
            }
        }
        if (o->timer < 5) {
            func_09B67BB8_game_task(o);
        }
        break;
    case 4:
        func_09B67BB8_game_task(o);
        if (o->timer > 5) {
            if (o->timer == 7) {
                func_09B8B288_game_task(o, 1);
            }
            y = 50.0f + func_09C3FB70(D_09D1A060, &o->pos, 0);
            if (o->pos.y <= y) {
                o->pos.y = y;
                if (IS_LOCAL(o)) {
                    func_09B8B160_game_task(o);
                    func_09B8B288_game_task(o, 2);
                    func_09C59338(0, 0xB, 0, &o->pos, 2.0f);
                    func_09C59338(0, 0xB, 1, &o->pos, 2.0f);
                    func_09C6F590((UnkObj_A *)o->owner, &o->pos, 0x22, 16.0f);
                }
                o->b1D = 0;
                o->b14 = 0;
                set_step3(o);
            }
        }
        break;
    case 5:
        break;
    case 6:
        if (o->timer > 0) {
            func_09B67BB8_game_task(o);
            if (o->timer > 5) {
                if (o->pos.y <= func_09C3FB70(D_09D1A060, &o->pos, 0)) {
                    o->b1D = 0;
                    o->b14 = 0;
                    set_step4(o);
                }
            }
        }
        break;
    case 7:
        if (o->timer <= 0) {
            return;
        }
        switch (o->state) {
        case 0:
            if (o->timer == 1) {
                for (i = 0; i < 20; i++) {
                    e = (UnkObj_A *)get_entry(D_09C121B0_game_task, i);
                    if (e != 0 && (s32)((e->unk4 & 1) != 0) != 0) {
                        o->pos.x = e->unk200;
                        o->pos.y = e->unk2CC;
                        o->pos.z = e->unk208;
                        o->ry = e->unk1F4;
                        func_09B8B288_game_task(o, 1);
                        if (IS_LOCAL(o)) {
                            func_09C6F4B8(&o->pos, 7, 3.0f);
                        }
                        break;
                    }
                }
                if (i == 20) {
                    o->b1D = 0;
                    o->b14 = 0;
                    set_step5(o);
                    return;
                }
            }
            func_09B67BB8_game_task(o);
            if (++o->hC4 >= 4) {
                o->state++;
                o->hC4 = 0;
            }
            break;
        case 1:
            if (++o->hC4 >= 15) {
                o->state++;
                o->hC4 = 0;
                func_09B8B288_game_task(o, 2);
            }
            break;
        case 2:
            o->pos.y -= 60.0f;
            break;
        }
        break;
    }
    if (o->part != 0) {
        vec_copy(&o->pos, &o->part->pos);
        o->part->flags &= ~4;
    }
}

}
