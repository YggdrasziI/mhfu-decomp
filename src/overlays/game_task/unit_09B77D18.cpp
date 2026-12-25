#pragma optimize_for_size off
/* unit_09B77D18: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B77D18_game_task.
 * Start of an effect object made of several parts (0x30 bytes each from
 * +0x130): position and velocity from the owner and the two angles, then the
 * parts and the draw node by kind (+0xD).
 * Owns the jump table 0x09C0FE10 (42 words) and ten pointers to virtual
 * members, 12 bytes each, 8-aligned, at 0x09C015F0-0x09C01680.
 * Names are hypotheses read from the code.
 *
 * NonMatching: registers only.
 */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} Mtx;

typedef struct F3 {
    f32 v, pad4, pad8;
} F3;

struct Obj;
typedef void (Obj::*PMF)();

typedef struct Node {
    char pad0[0x10];
    s32 id;
    char pad14[0x1C];
    Obj *owner;
    PMF pm;
} Node;

typedef struct Part {
    Vec scale;
    s8 b10;
    char pad11;
    s16 h12;
    u16 h14, h16, h18;
    s16 h1A, h1C, h1E;
    u8 b20, b21, b22, b23;
    char pad24[0xC];
} Part;

typedef struct Owner {
    char pad0[0x1E8];
    u8 b1E8;
    char pad1E9[0xB];
    s32 ang;
    char pad1F8[8];
    Vec pos;
    char pad210[0x8A];
    u16 h29A;
    char pad29C[0x30];
    f32 f2CC;
    char pad2D0[0x54];
    u16 h324;
    char pad326[0x21C];
    u8 b542;
} Owner;

struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    char pad4[9];
    u8 kind;
    char padE[2];
    Owner *owner;
    u8 b14;
    u8 b15;
    char pad16[2];
    u16 h18;
    char pad1A[3];
    u8 b1D;
    char pad1E[8];
    u8 b26;
    char pad27[0xD];
    s32 w34;
    s32 w38;
    u8 b3C;
    char pad3D[3];
    Vec pos;
    Vec old;
    char pad60[0x18];
    PMF pm;
    Node *node;
    char pad88;
    u8 b89;
    u8 b8A;
    u8 b8B;
    char pad8C[4];
    s32 angX, angY, angZ, pad9C;
    Vec vel;
    Vec acc;
    char padC0[2];
    s16 hC2;
    char padC4[0x10];
    f32 fD4;
    char padD8[8];
    Vec vE0;
    char padF0[0x20];
    u8 b110, b111, b112, b113;
    Node *node2;
    s16 h118;
    u16 h11A;
    f32 f11C;
    s16 h120;
    u8 b122, b123;
    char pad124[0xC];
    Part part[1];
};

extern "C" {

extern char *D_09C121B0_game_task;
extern char *D_09C18FD0_game_task;
extern char *D_09D1A060;
extern char *D_09A4F0C4;
extern char *D_08A631A0;
extern s8 D_089AA1C8[];
extern s32 D_09BFFE08_game_task[];
extern s16 D_09C00698_game_task[];
extern s16 D_09C006A0_game_task[];
extern f32 D_09C00CD0_game_task[];
extern s16 D_09C00D58_game_task[];
extern f32 D_09C00FC0_game_task[];
extern f32 D_09C01068_game_task[];
extern F3 D_09C01110_game_task[];
extern F3 D_09C01114_game_task[];
extern F3 D_09C01118_game_task[];
extern s16 D_09C01308_game_task[];
extern F3 D_09C014C8_game_task[];
extern F3 D_09C014CC_game_task[];
extern F3 D_09C014D0_game_task[];
extern f32 D_09C015E8_game_task[];
extern Mtx *func_08865F68(Owner *, s32);
extern s32 func_08866284(Owner *);
extern u16 func_088900C4(char *, s32);
extern Owner *func_088DCEBC(void *, s32);
extern s32 func_09ACB3E0_game_task(Owner *, s32, s32, s32, s32, Vec *, s32);
extern Node *func_09B66C68_game_task(char *);
extern s32 func_09B67638_game_task(Obj *, s32);
extern void func_09B671B8_game_task(Obj *);
extern void func_09B77C58_game_task(Obj *, Owner *);
extern void func_09B7EA50_game_task(Obj *);
extern void func_09B7EEF8_game_task(Obj *);
extern f32 func_09C3DA00(char *, Vec *);
extern f32 func_09C3FB70(char *, Vec *, s32);

static inline Owner *get_entry(char *base, s32 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return ((Owner **)(base + 0x1220))[i];
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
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

static inline void vec_add(Vec *v, Vec *a) {
    asm {
        lv.q C000, 0(v)
        lv.q C010, 0(a)
        vadd.t C000, C000, C010
        sv.q C000, 0(v)
    }
}

static inline void vec_xform(Mtx *mtx, Vec *v) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_x(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S001, S121, S101
        vmul.s S130, S120, S102
        vsub.s S001, S001, S130
        vmul.s S002, S120, S101
        vmul.s S130, S121, S102
        vadd.s S002, S002, S130
        sv.q C000, 0(v)
    }
}

static inline void vec_rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

static inline void set_owner(Node *n, Obj *o, PMF pm) {
    if (o != 0 && pm) {
        n->owner = o;
        n->pm = pm;
    }
}

static inline void set_pm(Obj *o, PMF pm) {
    if (pm) {
        o->pm = pm;
    }
}

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

static inline u16 to_ang(f32 a) {
    return (u16)(s32)(0.5f + 65536.0f * a / 360.0f);
}

static inline void play(Owner *w, s32 id, s32 arg, Vec *pos, s32 k) {
    func_09ACB3E0_game_task(w, id, D_089AA1C8[w->b1E8], func_08866284(w), arg, pos, k);
}

#define NEW_NODE() \
    nd = func_09B66C68_game_task(D_09C18FD0_game_task); \
    o->node2 = nd; \
    if (nd != 0) { \
        nd->id = 1; \
        set_owner(o->node2, o, &Obj::v2); \
    }

void func_09B77D18_game_task(Obj *o) {
    Part *q_c;
    Vec off;
    Owner *own;
    Owner *t;
    Part *p;
    Part *q;
    Node *nd;
    Mtx *mtx;
    s16 i;
    s16 n;
    Owner *own2;

    p = o->part;
    own = get_entry(D_09C121B0_game_task, o->b15);
    func_09B67638_game_task(o, 0x200);
    o->b3C = 0;
    o->h18 = own->h29A;
    o->b110 = 0;
    o->b111 = 0;
    o->b112 = 0;
    o->b113 = 0;
    o->h118 = o->hC2;
    o->h11A = 0;
    o->hC2 = 0;
    o->vel.x = 0.0f;
    o->vel.y = 0.0f;
    o->vel.z = D_09C00FC0_game_task[o->kind];
    if (o->b89 != 1) {
        vec_set(&off, D_09C01110_game_task[o->kind].v, D_09C01114_game_task[o->kind].v,
                D_09C01118_game_task[o->kind].v, 0.0f);
        mtx = func_08865F68(own, o->h118);
        vec_xform(mtx, &off);
        vec_add(&o->pos, &off);
        vec_copy(&o->old, &o->pos);
    }
    vec_rot_x(&o->vel, ANG(o->angX));
    vec_rot_y(&o->vel, ANG(o->angY));
    vec_set(&o->acc, 0.0f, D_09C01068_game_task[o->kind], 0.0f, 0.0f);
    o->b89 = 0;
    switch (o->kind) {
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
        break;
    default:
        nd = func_09B66C68_game_task(D_09C18FD0_game_task);
        o->node = nd;
        if (nd != 0) {
            nd->id = 0;
            set_owner(o->node, o, &Obj::v2);
        }
        break;
    }
    o->node2 = 0;
    n = D_09C00D58_game_task[o->kind];
    for (i = 0; i < n; i++, p++) {
        p->b10 = i;
        p->h12 = 0;
        p->h14 = 0;
        p->h16 = 0;
        p->h18 = 0;
        p->h1A = 0;
        p->h1C = 0;
        p->h1E = 0;
        p->b20 = 0;
        p->b21 = 0;
        p->b22 = 0;
        p->b23 = 0;
        vec_set(&p->scale, 1.0f, 1.0f, 1.0f, 0.0f);
    }
    own2 = own;
    q = o->part;
    switch (o->kind) {
    case 12: {
        Vec t2;
        vec_set(&t2, D_09C014C8_game_task[o->b8B].v, D_09C014CC_game_task[o->b8B].v,
                D_09C014D0_game_task[o->b8B].v, 0.0f);
        vec_copy(&off, &t2);
        vec_rot_y(&off, ANG(o->angY));
        vec_add(&o->pos, &off);
        vec_copy(&o->old, &o->pos);
    }
    case 0:
    case 11:
        NEW_NODE()
        for (i = 0; i < n; i++, q++) {
            if (i < 3) {
                if (i == 0) {
                    q->h18 = RND();
                } else {
                    q->h1A = D_09C00698_game_task[i - 1] + to_ang(0.1f * (f32)((RND() & 0x1F) - 0x10));
                    q->h1C = D_09C006A0_game_task[i - 1] + to_ang(0.1f * (f32)((RND() & 0x1F) - 0x10));
                }
            } else {
                q->h14 = 0xC000;
            }
        }
        break;
    case 1:
    case 18:
        o->b111 = o->angX >> 8;
        o->b123 = (o->angY - own2->ang) >> 8;
        o->h120 = o->owner->h324;
        func_09B7EA50_game_task(o);
        q->h1E = 0x71C;
        break;
    case 22:
        play(o->owner, 0x1C, 0, &o->pos, 1);
        goto common;
    case 24:
        o->fD4 = D_09C015E8_game_task[o->b8B];
        if (o->b8B != 1) {
            play(o->owner, 0x18, 0, &o->pos, 1);
        } else {
            play(o->owner, 0x27, 0, &o->pos, 1);
        }
    case 2:
    case 3:
    case 9:
    case 13:
    case 23:
    case 25:
    case 26:
    case 27:
    case 28:
    case 39:
    case 40:
    common:
        if ((o->kind == 9 && o->b8B >= 2) || (o->kind == 0x17 && o->b8B > 0) ||
            (o->kind == 0x1C && o->b8B > 0) || (o->kind == 0x28 && o->b8B > 0)) {
            o->vel.x *= 2.0f;
            o->vel.y *= 2.0f;
            o->vel.z *= 2.0f;
        } else if ((o->kind == 3 || o->kind == 0x1A || o->kind == 0x1B) && o->b8A > 0) {
            o->vel.x *= D_09C00CD0_game_task[o->b8A];
            o->vel.y *= D_09C00CD0_game_task[o->b8A];
            o->vel.z *= D_09C00CD0_game_task[o->b8A];
        }
        NEW_NODE()
        for (i = 0; i < n; i++, q++) {
            q->b10 = 0;
            q->h12 = -i * 4;
            q->h18 = RND();
            q->h1E = 0x199A;
            if (o->kind == 0x1E) {
                q->h1E /= 2.0f;
            }
        }
        break;
    case 29: {
        Vec v;
        NEW_NODE()
        for (i = 0; i < n; i++, q++) {
            q->b10 = 0;
            q->h12 = -i * 4;
            q->h18 = RND();
            q->h1E = 0x199A;
        }
        vec_set(&v, 0.0f, 0.0f, 10.0f, 0.0f);
        vec_rot_y(&v, ANG(o->angY));
        vec_add(&o->pos, &v);
        break;
    }
    case 36:
    case 37:
    case 38:
        NEW_NODE()
        for (i = 0; i < n; i++, q++) {
            q->b10 = 0;
            q->h12 = -i * 4;
            q->h18 = RND();
            q->h1E = 0x1111;
        }
        break;
    case 4:
    case 21:
        q_c = q;
        o->b111 = o->angX >> 8;
        o->b123 = (o->angY - o->owner->ang) >> 8;
        o->h120 = o->owner->h324;
        func_09B7EA50_game_task(o);
        o->b122 = o->b8A;
        o->b8A = 0;
        for (i = 0; i < n; i++, q_c++) {
            switch (q_c->b10) {
            case 0:
                q_c->h1E = 0x1000;
                break;
            }
        }
        break;
    case 6:
        o->pos.y = own2->f2CC;
        play(o->owner, 0x37, o->b8B, &o->pos, 1);
        NEW_NODE()
        for (i = 0; i < n; i++, q++) {
            q->b10 = i;
            if (i > 0) {
                if (i == 5) {
                    q->b10 = 4;
                    q->h12 = -5;
                }
                q->h18 = RND();
            }
        }
        break;
    case 8:
        o->b110 = D_09C01308_game_task[o->b8B] + 1;
        vec_copy(&o->vE0, &o->owner->pos);
        switch (o->b8B) {
        case 12:
        case 13:
            t = func_088DCEBC(D_09A4F0C4, o->owner->b542);
            if (t == 0) {
                o->b14 = 0;
                o->b1D = 0;
                set_pm(o, &Obj::v8);
                return;
            }
            {
                Vec *dst = &o->pos;
                vec_copy(dst, &t->pos);
            }
            q->h12 = -0xE;
            break;
        default:
            q->h12 = -7;
            func_09B7EEF8_game_task(o);
            break;
        }
        break;
    case 10:
        o->pos.y = func_09C3DA00(D_09D1A060, &o->pos);
        break;
    case 14:
        for (i = 0; i < n; i++, q++) {
            q->scale.x = q->scale.y = q->scale.z = 1.0f;
        }
        break;
    case 15:
        switch (o->b8B) {
        case 1:
            o->vel.y *= 2.0f;
            break;
        case 2:
            o->vel.y *= 3.0f;
            break;
        }
    case 30:
    case 34:
        NEW_NODE()
        q->scale.x = q->scale.y = q->scale.z = 3.0f;
        q->h14 = RND();
        q->h16 = o->angY;
        q->h18 = 0;
        q->h1A = 0x71C;
        o->f11C = func_09C3FB70(D_09D1A060, &o->pos, 0);
        o->h120 = o->owner->h324;
        break;
    case 32:
        NEW_NODE()
        vec_set(&q->scale, 2.5f, 2.5f, 2.5f, 0.0f);
        q->h14 = 0xC001;
        q->h16 = 0x4000;
        q->h18 = 0x4000;
        o->f11C = func_09C3FB70(D_09D1A060, &o->pos, 0);
        o->h120 = o->owner->h324;
        break;
    case 31:
        if (o->b8B == 1) {
            o->acc.y *= 0.5f;
        }
    case 16:
    case 33:
    case 35:
        vec_set(&q->scale, 2.0f, 2.0f, 2.0f, 0.0f);
        q->h14 = RND();
        q->h16 = RND();
        q->h18 = RND();
        q->h1A = (RND() & 0xFF) - 0x80;
        q->h1C = (RND() & 0xFF) - 0x80;
        q->h1E = (RND() & 0xFF) - 0x80;
        break;
    case 19:
        vec_set(&q->scale, 1.5f, 1.5f, 1.5f, 0.0f);
        q->h14 = RND();
        q->h16 = RND();
        q->h18 = RND();
        q->h1A = (RND() & 0xFF) - 0x80;
        q->h1C = (RND() & 0xFF) - 0x80;
        q->h1E = (RND() & 0xFF) - 0x80;
        break;
    case 20:
        q->scale.x = q->scale.y = q->scale.z = 5.0f;
        q->h14 = RND();
        q->h16 = RND();
        q->h18 = RND();
        q->h1A = (RND() & 0xFF) - 0x80;
        q->h1C = (RND() & 0xFF) - 0x80;
        q->h1E = (RND() & 0xFF) - 0x80;
        break;
    case 41:
        vec_set(&q->scale, 3.0f, 3.0f, 3.0f, 0.0f);
        q->h14 = RND();
        q->h16 = RND();
        q->h18 = RND();
        q->h1A = (RND() & 0xFF) - 0x80;
        q->h1C = (RND() & 0xFF) - 0x80;
        q->h1E = (RND() & 0xFF) - 0x80;
        break;
    }
    if (o->kind != 8) {
        func_09B77C58_game_task(o, o->owner);
    }
    o->w34 = D_09BFFE08_game_task[o->b26];
    o->w38 = 0;
    func_09B671B8_game_task(o);
    set_pm(o, &Obj::v7);
}

}
