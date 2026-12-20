/* unit_09AF2C78: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF2C78_lobby_task.
 */

/* Places the sprite above its owner, with a size and an offset that follow the camera distance.
 * Owns one pointer to a virtual member: D_09B0D760 {0, 0x24, 0}. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
};
typedef void (C::*PMF)();

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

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

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale(Vec *src, Vec *dst, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

typedef struct Vtx {
    f32 u;
    f32 v;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    f32 x;
    f32 y;
    f32 z;
} Vtx;

typedef struct Owner {
    char pad0[0x1E8];
    u8 kind;
    char pad1E9[0x200 - 0x1E9];
    Vec pos;
    char pad210[0x230 - 0x210];
    u8 alpha;
    char pad231[0x480 - 0x231];
    u8 b480;
    char pad481[3];
    s8 b484;
} Owner;

typedef struct Node {
    char pad0[0x10];
    Vec pos;
} Node;

typedef struct Obj {
    char pad0[0xC];
    Owner *owner;
    char pad10[0x28];
    s16 h38;
    char pad3A[2];
    f32 f3C;
    char pad40[4];
    Node *obj;
    s32 flags;
    PMF pm;
    char pad58[8];
    u8 alpha;
    char pad61[3];
    s32 w64;
    Vtx vtx[4];
} Obj;

typedef struct Cam {
    char pad0[0xB80];
    f32 view[4][4];
    char padBC0[0xC80 - 0xBC0];
    Mtx rot;
    Mtx rot2;
} Cam;

extern "C" {

extern Cam *D_089CBBE4;
extern f32 D_09B0D6C8_lobby_task[];
extern Vtx D_09B0D6E0_lobby_task[];
extern f32 D_09B0D770_lobby_task;
extern f32 D_09B0D778_lobby_task;

static inline s32 is_on(Owner *p) {
    return p->b484 != 0;
}

static inline f32 depth(Vec *v) {
    Cam *c = D_089CBBE4;
    return c->view[3][2] + (v->z * c->view[2][2] + (v->x * c->view[0][2] + v->y * c->view[1][2]));
}

void func_09AF2C78_lobby_task(Obj *o) {
    Vec v;
    Vec t;
    Vec w;
    Owner *p;
    f32 d;
    f32 r;
    f32 r2;
    f32 r3;
    f32 s;
    f32 size;
    Cam *c;
    Vtx *e;
    Vtx *q;
    s32 i;

    p = o->owner;
    o->h38 = (o->h38 + 1) % 32;
    if (is_on(p) == 0) {
        o->flags &= ~0x10;
        PMF pm = &C::v7;
        if (pm) {
            o->pm = pm;
        }
        return;
    }
    o->alpha = o->owner->alpha;
    vec_set(&v, 20.0f, D_09B0D6C8_lobby_task[p->kind], 80.0f, 0.0f);
    if (p->kind == 1 && (p->b480 == 4 || p->b480 == 5)) {
        v.y += 70.0f;
    }
    c = D_089CBBE4;
    vec_xform(&c->rot, &v, &t);
    vec_add(&p->pos, &t, &v);
    d = -1.0f * depth(&v);
    if (d < D_09B0D770_lobby_task) {
        r = d / D_09B0D770_lobby_task;
        o->w64 = 2;
        r = 1.0f - r;
        o->f3C = 1.0f - 0.75f * r;
    } else if (d < D_09B0D778_lobby_task) {
        r2 = (d - D_09B0D770_lobby_task) / (D_09B0D778_lobby_task - D_09B0D770_lobby_task);
        o->w64 = r2 < 0.25f ? 2 : 1;
        o->f3C = 1.0f;
    } else {
        r3 = d / D_09B0D778_lobby_task;
        o->w64 = 1;
        r3 = r3 - 1.0f;
        o->f3C = 1.0f + 0.75f * r3;
    }
    s = (o->h38 & 0x10) ? 0.8f : 1.0f;
    size = o->f3C * s;
    vec_scale(&t, &v, o->f3C);
    v.y = t.y;
    vec_xform(&D_089CBBE4->rot2, &v, &v);
    vec_add(&p->pos, &v, &o->obj->pos);
    e = o->vtx;
    q = D_09B0D6E0_lobby_task;
    for (i = 0; i < 4; i++, q++, e++) {
        vec_set(&w, q->x, q->y, q->z, 0.0f);
        vec_xform(&D_089CBBE4->rot, &w, &w);
        vec_scale(&w, &w, size);
        e->x = o->obj->pos.x + w.x;
        e->y = o->obj->pos.y + w.y;
        e->z = o->obj->pos.z + w.z;
        e->a = o->alpha;
    }
}

}
