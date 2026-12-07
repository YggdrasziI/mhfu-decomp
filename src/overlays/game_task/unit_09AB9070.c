/* unit_09AB9070: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB9070_game_task, with its three
 * jump tables (jtbl_09C0CE60/90/A8_game_task in .data).
 * NonMatching (98.15 %): in case 6 of the outer switch the original
 * schedules the x/z angle conversion before the load of 0x1F4 and the y
 * angle; ours does it after, and the two stack vectors are stored in
 * another order.
 */

/* func_09AB9070_game_task (game_task.ovl, ULES01213)
 *
 * Computes a target position into `out` from the state halfwords at 0x504 -
 * 0x50E of an object (mode at 0x506), with one way per mode. Names and
 * structures are hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct Vec3 {
    f32 x, y, z;
} Vec3;

typedef struct IVec {
    s32 x, y, z;
} __attribute__((aligned(16))) IVec;

typedef struct Rec20 {
    Vec3 p;
    char pad[8];
} Rec20;

typedef struct Elem {
    s16 pad0;
    s16 n;
    Rec20 *recs;
    char pad8[0x10];
} Elem;

typedef struct List {
    s16 pad0;
    s16 count;
    Elem *elems;
} List;

typedef struct Area {
    char pad0[0x10];
    f32 f10;
    f32 f14;
    f32 f18;
    char pad1C[4];
} Area;

typedef struct Ent {
    Vec3 p;
    char padC[8];
    u8 b14;
    u8 b15;
} Ent;

typedef struct Mgr {
    char pad0[0x88];
    struct Ent *ents[32];   /* 0x088 */
    char pad108[0x208 - 0x108];
    s8 b208;                /* 0x208 */
    char pad209[0x1220 - 0x209];
    char *slots[20];        /* 0x1220 */
} Mgr;

typedef struct Obj {
    char pad0[0x1E8];
    u8 b1E8;                /* 0x1E8 */
    char pad1E9[0x1F4 - 0x1E9];
    s32 w1F4;               /* 0x1F4 */
    char pad1F8[0x200 - 0x1F8];
    Vec3 pos;               /* 0x200 */
    char pad20C[0x29A - 0x20C];
    s16 h29A;               /* 0x29A */
    char pad29C[0x2E0 - 0x29C];
    u16 h2E0;               /* 0x2E0 */
    char pad2E2[0x2F4 - 0x2E2];
    char *p2F4;             /* 0x2F4 */
    char pad2F8[0x4B9 - 0x2F8];
    u8 b4B9;                /* 0x4B9 */
    char pad4BA[0x504 - 0x4BA];
    u16 h504;               /* 0x504 */
    u16 h506;               /* 0x506 */
    u16 h508;               /* 0x508 */
    u16 h50A;               /* 0x50A */
    u16 h50C;               /* 0x50C */
    u16 h50E;               /* 0x50E */
    char pad510;
    u8 b511;                /* 0x511 */
    char pad512[0x540 - 0x512];
    u16 h540;               /* 0x540 */
    u8 b542;                /* 0x542 */
    char pad543[0x568 - 0x543];
    u8 b568;                /* 0x568 */
    u8 b569;                /* 0x569 */
    char pad56A[0x5E0 - 0x56A];
    Vec3 v5E0;              /* 0x5E0 */
} Obj;

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_euler(Mtx *m, float x, float y, float z) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    asm {
        lv.q C000, 0(m)
        lv.q C010, 0x10(m)
        lv.q C020, 0x20(m)
        lv.q C030, 0x30(m)
        lv.s S100, 0(px)
        lv.s S101, 0(py)
        lv.s S102, 0(pz)
        vcst.s S103, VFPU_2_PI
        vscl.t C130, C100, S103
        vsin.t C110, C130
        vcos.t C120, C130
        vmul.s S000, S122, S121
        vmul.s S130, S112, S120
        vmul.s S010, S111, S122
        vmul.s S010, S010, S110
        nop
        vsub.s S010, S010, S130
        vmul.s S020, S110, S112
        vmul.s S131, S111, S122
        vmul.s S131, S131, S120
        vadd.s S020, S020, S131
        vmul.s S001, S112, S121
        vmul.s S011, S122, S120
        vmul.s S131, S111, S112
        vmul.s S131, S131, S110
        vadd.s S011, S011, S131
        vmul.s S130, S110, S122
        vmul.s S021, S111, S112
        vmul.s S021, S021, S120
        nop
        vsub.s S021, S021, S130
        vneg.s S002, S111
        vmul.s S012, S110, S121
        vmul.s S022, S121, S120
        sv.q C000, 0(m)
        sv.q C010, 0x10(m)
        sv.q C020, 0x20(m)
        sv.q C030, 0x30(m)
    }
}

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_xform2(Mtx *m, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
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

static inline void mtx_rot(Mtx *m, Vec *a) {
    mtx_euler(m, a->x, a->y, a->z);
}

static inline void ang_to_vec(Vec *dst, IVec *src) {
    dst->w = 0.0f;
    dst->y = 9.58738e-5f * (f32)(s32)(u16)src->y;
    dst->z = 9.58738e-5f * (f32)(s32)(u16)src->z;
    dst->x = 9.58738e-5f * (f32)(s32)(u16)src->x;
}

extern char D_09BB8B08_game_task[];
extern char D_09BB8B10_game_task[];
extern Mgr *D_09C121B0_game_task;
extern s32 D_09A4F0C4;
extern Area D_09CDEF40[];

extern char *func_088DCEBC(s32, s32);
extern void func_09AB9FC8_game_task(Obj *, u8, Vec3 *, s32);
extern Vec3 *func_09AD1D08_game_task(Obj *, char *);
extern List *func_09AD1BB8_game_task(Obj *, char *, s32);
extern void func_09ACFFD0_game_task(Obj *);
extern u16 func_09AC8AF0_game_task(Obj *, Vec *, Vec3 *);
extern void func_09AB9F78_game_task(Vec *, IVec *);
extern void func_09AB9F60_game_task(Mtx *);
extern void func_09AB9EB0_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9E00_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9D50_game_task(Mtx *, Mtx *, f32);

static inline char *get_slot(s32 i) {
    Mgr *g = D_09C121B0_game_task;
    char *p;
    if (i < 0 || i >= 20) {
        p = 0;
    } else {
        p = g->slots[i];
    }
    return p;
}

void func_09AB9070_game_task(Obj *o, Vec3 *out) {
    Vec v4;
    Vec out6;
    Vec in6;
    IVec ia6;
    Mtx m6;
    IVec ia11;
    Vec in11;
    Vec out11;
    Mtx m11;
    Vec fa6;
    Vec fa11;
    char **tbl;
    Vec3 *r;
    Vec3 *t;
    Area *a;
    List *q;
    Elem *el;
    Rec20 *rec;
    Ent *e;
    Mgr *g;
    char *p;
    s32 i;
    s32 n;
    s8 k;
    s32 found;
    u16 cnt;
    u16 ang;
    f32 scale;

    tbl = *(char ***)(D_09BB8B08_game_task + o->b1E8 * 0x1D0);
    o->h50A = o->h506;
    o->h50C = o->h508;
    o->h50E = o->h504;
    switch (o->h506) {
    case 1:
        switch (o->h50C) {
        case 0:
            if (o->h50E == 0xFF) {
                o->b542 = 0xFF;
                o->p2F4 = 0;
                break;
            }
            if (o->b4B9 == 1 && o->b511 != 0xFF) {
                o->h504 = o->b511 & 0xF;
                o->h50E = o->h504;
            }
            o->b542 = o->h504;
            o->p2F4 = func_088DCEBC(D_09A4F0C4, o->b542);
            func_09AB9FC8_game_task(o, o->b542, out, 0);
        }
        break;
    case 2:
        r = func_09AD1D08_game_task(o, tbl[o->h508]);
        switch (o->h508) {
        case 0:
        L0:
            if (r == 0) {
                *(s32 *)&out->x = 0x459C4000;
                out->y = o->pos.y;
                *(s32 *)&out->z = 0x459C4000;
                break;
            }
            out->x = r->x;
            out->y = r->y;
            out->z = r->z;
            break;
        case 1:
            if (r == 0) {
                *(s32 *)&out->x = 0x459C4000;
                out->y = 0.0f;
                *(s32 *)&out->z = 0x459C4000;
                break;
            }
            t = &r[o->h504];
            out->x = t->x;
            out->y = t->y;
            out->z = t->z;
            break;
        case 2:
            o->h50E = o->h504;
            if (r == 0) {
                a = &D_09CDEF40[*(u16 *)&o->h29A];
                switch (o->h504) {
                case 0:
                    out->x = 0.2f * a->f10;
                    out->y = 1000.0f + a->f18;
                    out->z = 0.2f * a->f14;
                    break;
                case 1:
                    out->x = 0.2f * a->f10;
                    out->y = 1000.0f + a->f18;
                    out->z = 0.8f * a->f14;
                    break;
                case 2:
                    out->x = 0.8f * a->f10;
                    out->y = 1000.0f + a->f18;
                    out->z = 0.8f * a->f14;
                    break;
                case 3:
                default:
                    out->x = 0.8f * a->f10;
                    out->y = 1000.0f + a->f18;
                    out->z = 0.2f * a->f14;
                    break;
                }
                break;
            }
            t = &r[o->h504];
            out->x = t->x;
            out->y = t->y;
            out->z = t->z;
            break;
        case 3:
            if (r == 0) {
                o->h508 = 0;
                o->h50C = o->h508;
                r = func_09AD1D08_game_task(o, tbl[0]);
                goto L0;
            }
            i = o->h504;
            o->h50E = i;
            t = &r[i];
            out->x = t->x;
            out->y = t->y;
            out->z = t->z;
            break;
        case 4:
            if (r == 0) {
                o->h508 = 0;
                o->h50C = o->h508;
                r = func_09AD1D08_game_task(o, tbl[0]);
                goto L0;
            }
            t = &r[o->h504];
            out->x = t->x;
            out->y = t->y;
            out->z = t->z;
            break;
        case 5:
            if (r == 0) {
                o->h508 = 0;
                o->h50C = o->h508;
                r = func_09AD1D08_game_task(o, tbl[0]);
                goto L0;
            }
            t = &r[o->h504];
            out->x = t->x;
            out->y = t->y;
            out->z = t->z;
            break;
        }
        break;
    case 3:
        o->h2E0 = o->h504;
        func_09ACFFD0_game_task(o);
        o->h508 = o->h540;
        o->h504 = o->h2E0;
        break;
    case 5:
        t = *(Vec3 **)(D_09BB8B10_game_task + o->b1E8 * 0x1D0);
        out->x = t[o->h50E].x;
        out->y = t[o->h50E].y;
        out->z = t[o->h50E].z;
        break;
    case 6:
        switch (o->h50C) {
        case 0:
            scale = 1.0f;
            ang = 0;
            break;
        case 1:
            scale = 1.0f;
            ang = 0xC000;
            break;
        case 2:
            scale = 1.0f;
            ang = 0x4000;
            break;
        case 3:
            scale = 1.0f;
            ang = 0x8000;
            break;
        case 4:
        case 5:
        case 6:
        case 7:
            break;
        case 8:
            scale = 2.0f;
            ang = 0;
            break;
        case 9:
            scale = 2.0f;
            ang = 0xC000;
            break;
        case 10:
            scale = 2.0f;
            ang = 0x4000;
            break;
        case 11:
            scale = 2.0f;
            ang = 0x8000;
            break;
        }
        in6.z = 500.0f * scale;
        in6.x = 0.0f;
        in6.y = 0.0f;
        ia6.y = (u16)(o->w1F4 + ang);
        ia6.x = 0;
        ia6.z = 0;
        ang_to_vec(&fa6, &ia6);
        mtx_identity(&m6);
        mtx_rot(&m6, &fa6);
        vec_xform(&in6, &m6, &out6);
        out->x = o->pos.x + out6.x;
        out->y = o->pos.y + out6.y;
        out->z = o->pos.z + out6.z;
        break;
    case 7:
        g = D_09C121B0_game_task;
        found = 0;
        if (g->b208 != 0) {
            for (k = 0; k < 32; k++) {
                e = g->ents[k];
                if (e != 0 && e->b14 == o->h50C && e->b15 == o->h50E) {
                    found = 1;
                    out->x = e->p.x;
                    out->y = e->p.y;
                    out->z = e->p.z;
                    break;
                }
            }
            if (found) {
                break;
            }
        }
        r = func_09AD1D08_game_task(o, tbl[0]);
        goto L0;
    case 8:
        out->x = o->v5E0.x;
        out->y = o->v5E0.y;
        out->z = o->v5E0.z;
        break;
    case 9:
        q = func_09AD1BB8_game_task(o, tbl[6], o->h29A);
        if (q == 0) {
            r = func_09AD1D08_game_task(o, tbl[0]);
            goto L0;
        }
        el = q->elems;
        if (el == 0) {
            r = func_09AD1D08_game_task(o, tbl[0]);
            goto L0;
        }
        i = o->h50C;
        if (i >= q->count) {
            r = func_09AD1D08_game_task(o, tbl[0]);
            goto L0;
        }
        rec = el[i].recs;
        if (rec == 0) {
            r = func_09AD1D08_game_task(o, tbl[0]);
            goto L0;
        }
        switch (o->b1E8) {
        case 0x1B:
        case 0x1C:
        case 0x1F:
        case 0x30:
        case 0x56:
        case 0x33:
        case 0x54:
        case 0x34:
        case 0x55:
        case 0x35:
        case 0x59:
        case 0x43:
        case 0x57:
        case 0x44:
        case 0x4D:
            n = el[i].n;
            if (o->h50E >= n) {
                o->h50E = n - 1;
            }
            break;
        default:
            n = el->n;
            if (o->h50E >= n) {
                o->h50E = n - 1;
            }
            break;
        }
        out->x = rec[o->h50E].p.x;
        out->y = rec[o->h50E].p.y;
        out->z = rec[o->h50E].p.z;
        o->b568 = o->h50C;
        o->b569 = o->h50E;
        break;
    case 11:
        o->b542 = o->h50C;
        p = func_088DCEBC(D_09A4F0C4, o->b542);
        o->p2F4 = p;
        if (p == 0) {
            break;
        }
        cnt = *(u16 *)(p + 0x292);
        r = func_09AD1D08_game_task(o, tbl[0]);
        q = func_09AD1BB8_game_task(o, tbl[0], o->h29A);
        if (q->count <= cnt) {
            cnt = 0;
        }
        r += cnt;
        vec_set(&v4, r->x, r->y, r->z, 0.0f);
        ia11.y = func_09AC8AF0_game_task(o, &v4, &o->pos);
        ia11.x = 0;
        ia11.z = 0;
        switch (o->h50E) {
        case 0:
            in11.x = 0.0f;
            in11.y = 500.0f;
            in11.z = 1000.0f;
            break;
        case 1:
            in11.x = 0.0f;
            in11.y = 400.0f;
            in11.z = 800.0f;
            break;
        case 2:
            in11.x = 0.0f;
            in11.y = 400.0f;
            in11.z = 1500.0f;
            break;
        case 3:
            in11.x = 0.0f;
            in11.y = 600.0f;
            in11.z = 600.0f;
            break;
        }
        func_09AB9F78_game_task(&fa11, &ia11);
        func_09AB9F60_game_task(&m11);
        func_09AB9EB0_game_task(&m11, &m11, fa11.y);
        func_09AB9E00_game_task(&m11, &m11, fa11.x);
        func_09AB9D50_game_task(&m11, &m11, fa11.z);
        vec_xform2(&m11, &in11, &out11);
        out->x = r->x + out11.x;
        out->y = r->y + out11.y;
        out->z = r->z + out11.z;
        break;
    case 13:
        switch (o->h50C) {
        case 0:
            if (o->h50E == 0xFF) {
                o->b542 = 0xFF;
                o->p2F4 = 0;
                break;
            }
            if (o->b4B9 == 1 && o->b511 != 0xFF) {
                o->h504 = o->b511 % 20;
                o->h50E = o->h504;
            }
            o->b542 = o->h504;
            p = get_slot(o->b542);
            if (p == 0) {
                o->h50E = 0xFF;
                o->b542 = 0xFF;
                o->p2F4 = 0;
                break;
            }
            o->p2F4 = p;
            func_09AB9FC8_game_task(o, o->b542, out, 0);
        }
        break;
    }
    o->h50A = o->h506;
    o->h50C = o->h508;
    o->h50E = o->h504;
}
