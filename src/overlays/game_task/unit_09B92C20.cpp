/* unit_09B92C20: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92C20_game_task.
 * Start of the effect object set up by func_09B92B20: sounds by kind (+0xD),
 * then the record, angles and draw node of each 0x60-byte part at +0xF0.
 * Owns the jump tables 0x09C10488 (6 words), 0x09C104A0 (7), 0x09C104C0 (8),
 * 0x09C104E0 (19) and a pointer to virtual member, 12 bytes, 8-aligned:
 * 0x09C0ABB0 {0, 0x10, 0} (v10). Names are hypotheses read from the code.
 */
#include "unk_nodes.h"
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

typedef struct F3 {
    f32 x, y, z;
} F3;

struct C {
    virtual void v08();
    virtual void v0C();
    virtual void v10();
};
typedef void (C::*PMF)();

struct Obj;

typedef struct Node {
    char pad0[0x10];
    s32 id;         /* 0x10 */
    char pad14[0x1C];
    Obj *owner;     /* 0x30 */
    PMF pm;         /* 0x34 */
} Node;

typedef struct Owner {
    char pad0[0x1E8];
    u8 b1E8;        /* 0x1E8 */
    char pad1E9[0xB];
    s32 w1F4;       /* 0x1F4 */
    char pad1F8[0x28];
    f32 f220;       /* 0x220 */
    char pad224[0xA8];
    f32 f2CC;       /* 0x2CC */
    char pad2D0[0x54];
    u16 h324;       /* 0x324 */
} Owner;

typedef struct Part {
    u8 type;        /* 0x00 */
    u8 b1;
    char pad2[0xE];
    Vec pos;        /* 0x10 */
    char pad20[0x20];
    f32 scale;      /* 0x40 */
    Node *node;     /* 0x44 */
    char pad48[4];
    s16 h4C;
    s16 h4E;
    s16 h50;
    s16 h52;
    s16 h54;
    s16 h56;
    s16 h58;
    u8 b5A;
    u8 b5B;
    char pad5C[4];
} Part;

typedef struct Sub {
    s16 h0;
    s16 h2;
    s16 h4;
    s16 h6;
    f32 f8;
    char padC[4];
    Part part[1];   /* 0x10 */
} Sub;

struct Obj {
    char pad0[0xD];
    u8 kind;        /* 0x0D */
    char padE[2];
    Owner *owner;   /* 0x10 */
    char pad14[4];
    u16 id;         /* 0x18 */
    char pad1A[2];
    u8 b1C;         /* 0x1C */
    char pad1D[0x23];
    Vec pos;        /* 0x40 */
    Vec old;        /* 0x50 */
    char pad60[6];
    u16 h66;        /* 0x66 */
    char pad68[0x22];
    u8 b8A;         /* 0x8A */
    u8 b8B;         /* 0x8B */
    char pad8C[4];
    s32 angX, angY, angZ;   /* 0x90 */
    char pad9C[4];
    Vec vel;        /* 0xA0 */
    char padB0[0x14];
    s16 hC4;        /* 0xC4 */
    char padC6[0x1A];
    Sub sub;        /* 0xE0 */
};

extern "C" {

extern Unk089CC438 *D_089CC438;
extern s8 D_089AA1C8[];
extern char *D_08A62D8C;
extern char *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];
extern s16 D_09C0A8A8_game_task[];
extern s16 D_09C09248_game_task[];
extern s16 D_09C09450_game_task[];
extern s16 D_09C09710_game_task[];
extern Vec D_09C09860_game_task[];
extern Vec D_09C09890_game_task[];
extern Vec D_09C098D0_game_task[];
extern Vec D_09C09910_game_task[];
extern u16 D_09C09E50_game_task[];
extern s16 D_09C09E68_game_task[];
extern F3 D_09C0AAC8_game_task[];
extern s32 func_08866284(Owner *);
extern s32 func_09ACB3E0_game_task(Owner *, s32, s32, s32, s32, Vec *, s32);
extern f32 func_088575C0(Unk089CC438 *, Vec *, Vec *);
extern void func_08884C9C(char *, f32);
extern u16 func_088900C4(char *, s32);
extern Node *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B9A4E8_game_task(Obj *, Part *);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void set_owner(Node *n, Obj *o, PMF pm) {
    if (o != 0 && pm) {
        n->owner = o;
        n->pm = pm;
    }
}

static inline void sound(Owner *e, s32 id, Vec *pos, s32 flag) {
    func_09ACB3E0_game_task(e, id, D_089AA1C8[e->b1E8], func_08866284(e), 0, pos, flag);
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline u8 is_mine(Obj *o) {
    return o->id == cur_id(D_089CC438);
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

void func_09B92C20_game_task(Obj *o) {
    Part *p;
    Owner *e = o->owner;
    Sub *sub = &o->sub;
    s16 i;
    s16 n;
    u16 r;

    p = sub->part;
    switch (o->kind) {
    case 0:
    case 1:
    case 0x12:
    case 4:
    case 0xB:
    case 0x11:
        sub->h4 = o->angY - e->w1F4;
        sub->h0 = e->h324;
        break;
    case 6:
        o->h66 = o->angY + 0x8000;
        if (o->hC4 == 0x3E) {
            o->b8A = 1;
        } else if (o->b8B == 2) {
            sound(e, 0x16, &o->pos, 3);
            sound(e, 0x45, &o->pos, 3);
        } else {
            sound(e, 0x25, &o->pos, 3);
            sound(e, 0x18, &o->pos, 3);
        }
        break;
    case 7:
        sound(e, 0x25, &o->pos, 3);
        sound(e, 0x18, &o->pos, 3);
        break;
    case 0xA:
        sub->h2 = o->angX;
        sub->h4 = o->angY - e->w1F4;
        sub->h0 = e->h324;
        sub->f8 = e->f2CC;
        func_08884C9C(D_08A62D8C, func_088575C0(D_089CC438, &o->vel, &o->old));
        sound(e, 0x3A, &o->old, 0x11);
        break;
    case 0xC:
        if (is_mine(o) == 1) {
            sound(e, 0x42, &o->pos, 0xE);
        }
        break;
    case 0xE:
        o->b1C += 0x1E;
        if (is_mine(o) == 1) {
            sound(e, 0x42, &o->pos, 0xE);
        }
        break;
    }
    n = D_09C0A8A8_game_task[o->kind];
    for (i = 0; i < n; i++, p++) {
        p->h4C = 0;
        p->type = i;
        p->b5B = 0;
        p->scale = e->f220;
        p->b1 = 1;
        p->b5A = 1;
        p->h4E = 0;
        p->h50 = 0;
        p->h52 = 0;
        p->h54 = 0;
        p->h56 = 0;
        p->h58 = 0;
        switch (o->kind) {
        case 0:
            p->h4C = -D_09C09248_game_task[p->type];
            switch (i) {
            case 0:
            default:
                p->type = 0;
                p->b1 = 0;
                break;
            case 1:
            case 2:
                p->type = 1;
                p->b1 = 0;
                break;
            case 3:
            case 4:
            case 5:
                p->type = 2;
                break;
            case 6:
            case 7:
                p->type = 3;
                p->b1 = 0;
                p->b5A = 0;
                break;
            }
            break;
        case 1:
        case 0x12:
            p->h4C = -D_09C09450_game_task[i];
            if (i <= 0) {
                p->type = 0;
                p->b1 = 0;
                p->h52 = func_088900C4(D_08A631A0, 1);
                p->h58 = 0x444;
            } else {
                p->type = 1;
            }
            break;
        case 2:
            vec_copy(&o->pos, &p->pos);
            p->h4E = o->angX;
            p->h50 = o->angY;
            switch (p->type) {
            case 0:
                p->b1 = 0;
                p->h52 = func_088900C4(D_08A631A0, 1);
                p->h58 = 0x1000;
                break;
            case 1:
                p->b1 = 0;
                p->h52 = func_088900C4(D_08A631A0, 1);
                break;
            case 2:
                break;
            case 3:
                break;
            }
            break;
        case 3:
        case 5:
        case 8:
            p->scale *= 5.0f;
            switch (i) {
            case 0:
                p->type = 1;
                p->b5B = 1;
                p->h54 = 0x1222;
                p->h56 = 0x234;
                p->h58 = 0;
                break;
            case 1:
                p->scale *= 0.9f;
                p->b5B = 0;
                p->h54 = -0xACE;
                p->h56 = -0x40D;
                p->h58 = 0;
                break;
            case 2:
                p->type = 0;
                break;
            case 3: {
                Vec *t;

                p->type = 2;
                p->h4E = 0x4000;
                switch (conv_id(o->id)) {
                case 0xC:
                default:
                    t = D_09C09860_game_task;
                    break;
                case 0xB1:
                    t = D_09C09890_game_task;
                    break;
                case 0xB2:
                    t = D_09C098D0_game_task;
                    break;
                case 0xB3:
                    t = D_09C09910_game_task;
                    break;
                }
                p->pos.x = t[o->b8A].x;
                p->pos.y = 20.0f + t[o->b8A].y;
                p->pos.z = t[o->b8A].z;
                break;
            }
            }
            switch (p->type) {
            case 0:
                p->h52 = func_088900C4(D_08A631A0, 1);
                break;
            case 1:
            default:
                r = func_088900C4(D_08A631A0, 1);
                p->h4E = r & 0xF000;
                p->h50 = (r << 4) & 0xF000;
                p->h52 = (r << 8) & 0xF000;
                p->b1 = 0;
                break;
            case 2:
                break;
            }
            break;
        case 4:
        case 0x11:
            p->h4C = -D_09C09710_game_task[i];
            if (i <= 0) {
                vec_copy(&o->pos, &p->pos);
                p->h4E = o->angX;
                p->h50 = o->angY;
                p->h52 = func_088900C4(D_08A631A0, 1);
                p->h58 = 0xE39;
                p->b1 = 0;
                p->b5B = 0;
                p->type = 0;
            } else if (i < 5) {
                p->type = 1;
            } else {
                p->type = func_088900C4(D_08A631A0, 1) % 3 + 1;
            }
            break;
        case 6:
            func_09B9A4E8_game_task(o, p);
            p->pos.y = e->f2CC;
            break;
        case 7: {
            F3 v __attribute__((aligned(16)));

            p->type = 0;
            vec_copy(&o->pos, &p->pos);
            p->h4C = -4;
            v = D_09C0AAC8_game_task[o->kind];
            v.x += (func_088900C4(D_08A631A0, 1) & 0x3F) - 0x20;
            v.y += (func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10;
            v.x += (func_088900C4(D_08A631A0, 1) & 0x3F) - 0x20; /* x again, as the original */
            p->pos.x += v.x;
            p->pos.y += v.y;
            p->pos.z += v.z;
            p->h52 = func_088900C4(D_08A631A0, 1);
            p->h58 = 0x5B;
            r = func_088900C4(D_08A631A0, 1);
            if (r & 1) {
                p->h58 = -p->h58;
            }
            p->b5B = (r >> 1) & 1;
            break;
        }
        case 9:
            p->type = 0;
            p->h4C = -i * 2;
            break;
        case 0xA:
            if (o->b8B == 1) {
                p->h58 = 0x38E;
                p->scale = 0.055999998f;
            } else {
                p->scale = 1.0f;
            }
            p->b5B = 0;
            p->b1 = 0;
            break;
        case 0xB:
            p->b5B = 0;
            p->h52 = func_088900C4(D_08A631A0, 1);
            p->h58 = 0xB61;
            p->b1 = 0;
            break;
        case 0xC:
        case 0xE:
            vec_copy(&o->pos, &p->pos);
            if (o->kind == 0xC) {
                p->scale *= 1.5f;
                if (o->b8B < 0x18) {
                    p->h4C -= 0x1E;
                }
            } else {
                p->scale *= 2.0f;
                p->h4C -= 0x1E;
            }
            switch (p->type) {
            case 0:
                p->h52 = D_09C09E50_game_task[o->b8A];
                break;
            case 1:
                p->h52 = func_088900C4(D_08A631A0, 1);
                break;
            case 2:
                p->b1 = 0;
                p->h50 = func_088900C4(D_08A631A0, 1);
                p->pos.y += 5.0f * p->scale;
                break;
            case 4:
                p->h52 = func_088900C4(D_08A631A0, 1);
                break;
            case 5:
                if (o->kind == 0xC) {
                    if (o->b8B < 0x18) {
                        p->h4C = 0;
                    } else {
                        p->h4C = D_09C09E68_game_task[p->type];
                    }
                } else {
                    p->h4C = 0;
                }
                p->h4E = 0x4000;
                p->pos.y += 5.0f;
                break;
            case 6:
                p->h50 = func_088900C4(D_08A631A0, 1);
                break;
            }
            break;
        case 0xD:
            vec_copy(&o->pos, &p->pos);
            p->scale = 1.8f;
            p->h4E = o->angX;
            p->h50 = o->angY;
            switch (p->type) {
            case 0:
                p->b1 = 0;
                p->h52 = func_088900C4(D_08A631A0, 1);
                p->h58 = 0x1000;
                break;
            case 1:
                p->b1 = 0;
                p->h52 = func_088900C4(D_08A631A0, 1);
                p->h58 = 0x71C;
                break;
            case 2:
                p->h4C = -0xF;
                p->b1 = 0;
                p->h52 = func_088900C4(D_08A631A0, 1);
                p->h58 = 0x71C;
                break;
            case 3:
            case 4:
                break;
            case 5:
                p->b1 = 0;
                break;
            }
            break;
        }
        p->node = func_09B66C68_game_task(D_09C18FD0_game_task);
        if (p->node != 0) {
            p->node->id = i;
            set_owner(p->node, o, &C::v10);
        }
    }
}

}
