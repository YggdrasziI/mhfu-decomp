/* unit_09AB9070: overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB9070_game_task, with its three
 * jump tables (jtbl_09C0CE60/90/A8_game_task in .data).
 * After it, the five copies of the inline functions of unk_mtx_rotate.h.
 */
#include "unk_vec.h"
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_player.h"
#include "unk_mtx.h"

/* func_09AB9070_game_task (game_task.ovl, ULES01213)
 *
 * Computes a target position into `out` from the state halfwords at 0x504 -
 * 0x50E of an object (mode at 0x506), with one way per mode. Names and
 * structures are hypotheses read from the code.
 */

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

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

static inline f32 a2r(u16 a) {
    return 9.58738e-5f * (f32)(s32)a;
}

static inline void ang_to_vec(Vec *dst, IVec *src) {
    dst->x = a2r(src->x);
    dst->y = a2r(src->y);
    dst->z = a2r(src->z);
    dst->w = 0.0f;
}

#include "unk_records.h"
#include "unk_types_game_sub.h"
#include "unk_types_game_task.h"

extern "C" {

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09CDEF40 D_09CDEF40_game_sub[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern s32 func_09AB9FC8_game_task(Unk09AC46B0 *, u8, Vec3 *, s32);
extern Vec3 *func_09AD1D08_game_task(Unk09AC46B0 *, void *);
extern Unk09AD1BB8_r *func_09AD1BB8_game_task(Unk09AC46B0 *, void *, s32);
extern void func_09ACFFD0_game_task(Unk09AC46B0 *);
extern u16 func_09AC8AF0_game_task(Unk09AC46B0 *, Vec *, Vec3 *);
extern void func_09AB9F78_game_task(Vec *, s32 *);
extern void func_09AB9F60_game_task(Mtx *);
extern void func_09AB9EB0_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9E00_game_task(Mtx *, Mtx *, f32);
extern void func_09AB9D50_game_task(Mtx *, Mtx *, f32);

static inline char *get_slot(s32 i) {
    Unk09C121B0 *g = D_09C121B0_game_task;
    char *p;
    if (i < 0 || i >= 20) {
        p = 0;
    } else {
        p = (char *)g->unk1220[i];
    }
    return p;
}

void func_09AB9070_game_task(Unk09AC46B0 *o, Vec3 *out) {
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
    void **tbl;
    Vec3 *r;
    Vec3 *t;
    Unk09CDEF40 *a;
    Unk09AD1BB8_r *q;
    Elem *el;
    Rec20 *rec;
    Unk09AB38F0_1 *e;
    Unk09C121B0 *g;
    Unk088CE05C *p;
    s32 i;
    s32 n;
    s8 k;
    s32 found;
    u16 cnt;
    u16 ang;
    f32 scale;

    tbl = D_09BB89B0_game_task[o->unk1E8].unk158;
    o->unk50A = o->unk506;
    o->unk50C = o->unk508;
    o->unk50E = o->unk504;
    switch (o->unk506) {
    case 1:
        switch (o->unk50C) {
        case 0:
            if (o->unk50E == 0xFF) {
                o->unk542 = 0xFF;
                o->unk2F4 = 0;
                break;
            }
            if (o->unk4B9 == 1 && o->unk511 != 0xFF) {
                o->unk504 = o->unk511 & 0xF;
                o->unk50E = o->unk504;
            }
            o->unk542 = o->unk504;
            o->unk2F4 = (UnkObj_A *)func_088DCEBC(D_09A4F0C4, o->unk542);
            func_09AB9FC8_game_task(o, o->unk542, out, 0);
        }
        break;
    case 2:
        r = func_09AD1D08_game_task(o, tbl[o->unk508]);
        switch (o->unk508) {
        case 0:
        L0:
            if (r == 0) {
                *(s32 *)&out->x = 0x459C4000;
                out->y = o->unk200.y;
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
            t = &r[o->unk504];
            out->x = t->x;
            out->y = t->y;
            out->z = t->z;
            break;
        case 2:
            o->unk50E = o->unk504;
            if (r == 0) {
                a = &D_09CDEF40_game_sub[*(u16 *)(s16 *)&o->unk29A];
                switch (o->unk504) {
                case 0:
                    out->x = 0.2f * a->unk10;
                    out->y = 1000.0f + a->unk18;
                    out->z = 0.2f * a->unk14;
                    break;
                case 1:
                    out->x = 0.2f * a->unk10;
                    out->y = 1000.0f + a->unk18;
                    out->z = 0.8f * a->unk14;
                    break;
                case 2:
                    out->x = 0.8f * a->unk10;
                    out->y = 1000.0f + a->unk18;
                    out->z = 0.8f * a->unk14;
                    break;
                case 3:
                default:
                    out->x = 0.8f * a->unk10;
                    out->y = 1000.0f + a->unk18;
                    out->z = 0.2f * a->unk14;
                    break;
                }
                break;
            }
            t = &r[o->unk504];
            out->x = t->x;
            out->y = t->y;
            out->z = t->z;
            break;
        case 3:
            if (r == 0) {
                o->unk508 = 0;
                o->unk50C = o->unk508;
                r = func_09AD1D08_game_task(o, tbl[0]);
                goto L0;
            }
            i = o->unk504;
            o->unk50E = i;
            t = &r[i];
            out->x = t->x;
            out->y = t->y;
            out->z = t->z;
            break;
        case 4:
            if (r == 0) {
                o->unk508 = 0;
                o->unk50C = o->unk508;
                r = func_09AD1D08_game_task(o, tbl[0]);
                goto L0;
            }
            t = &r[o->unk504];
            out->x = t->x;
            out->y = t->y;
            out->z = t->z;
            break;
        case 5:
            if (r == 0) {
                o->unk508 = 0;
                o->unk50C = o->unk508;
                r = func_09AD1D08_game_task(o, tbl[0]);
                goto L0;
            }
            t = &r[o->unk504];
            out->x = t->x;
            out->y = t->y;
            out->z = t->z;
            break;
        }
        break;
    case 3:
        o->unk2E0 = o->unk504;
        func_09ACFFD0_game_task(o);
        o->unk508 = o->unk540;
        o->unk504 = o->unk2E0;
        break;
    case 5:
        t = (Vec3 *)D_09BB89B0_game_task[o->unk1E8].unk160;
        out->x = t[o->unk50E].x;
        out->y = t[o->unk50E].y;
        out->z = t[o->unk50E].z;
        break;
    case 6:
        switch (o->unk50C) {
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
        ia6.y = (u16)(o->unk1F4 + ang);
        ia6.x = 0;
        ia6.z = 0;
        ang_to_vec(&fa6, &ia6);
        mtx_identity(&m6);
        mtx_rot(&m6, &fa6);
        vec_xform(&in6, &m6, &out6);
        out->x = o->unk200.x + out6.x;
        out->y = o->unk200.y + out6.y;
        out->z = o->unk200.z + out6.z;
        break;
    case 7:
        g = D_09C121B0_game_task;
        found = 0;
        if (g->unk208 != 0) {
            for (k = 0; k < 32; k++) {
                e = g->unk88[k];
                if (e != 0 && e->unk14 == o->unk50C && e->unk15 == o->unk50E) {
                    found = 1;
                    out->x = e->unk0.x;
                    out->y = e->unk0.y;
                    out->z = e->unk0.z;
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
        out->x = o->unk5E0;
        out->y = o->unk5E4;
        out->z = o->unk5E8;
        break;
    case 9:
        q = func_09AD1BB8_game_task(o, tbl[6], *(s16 *)&o->unk29A);
        if (q == 0) {
            r = func_09AD1D08_game_task(o, tbl[0]);
            goto L0;
        }
        el = (Elem *)q->unk4;
        if (el == 0) {
            r = func_09AD1D08_game_task(o, tbl[0]);
            goto L0;
        }
        i = o->unk50C;
        if (i >= q->unk2) {
            r = func_09AD1D08_game_task(o, tbl[0]);
            goto L0;
        }
        rec = el[i].recs;
        if (rec == 0) {
            r = func_09AD1D08_game_task(o, tbl[0]);
            goto L0;
        }
        switch (o->unk1E8) {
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
            if (o->unk50E >= n) {
                o->unk50E = n - 1;
            }
            break;
        default:
            n = el->n;
            if (o->unk50E >= n) {
                o->unk50E = n - 1;
            }
            break;
        }
        out->x = rec[o->unk50E].p.x;
        out->y = rec[o->unk50E].p.y;
        out->z = rec[o->unk50E].p.z;
        o->unk568 = o->unk50C;
        o->unk569 = o->unk50E;
        break;
    case 11:
        o->unk542 = o->unk50C;
        p = func_088DCEBC(D_09A4F0C4, o->unk542);
        o->unk2F4 = (UnkObj_A *)p;
        if (p == 0) {
            break;
        }
        cnt = p->unk292;
        r = func_09AD1D08_game_task(o, tbl[0]);
        q = func_09AD1BB8_game_task(o, tbl[0], *(s16 *)&o->unk29A);
        if (q->unk2 <= cnt) {
            cnt = 0;
        }
        r += cnt;
        vec_set(&v4, r->x, r->y, r->z, 0.0f);
        ia11.y = func_09AC8AF0_game_task(o, &v4, (Vec3 *)&o->unk200);
        ia11.x = 0;
        ia11.z = 0;
        switch (o->unk50E) {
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
        func_09AB9F78_game_task(&fa11, (s32 *)&ia11);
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
        switch (o->unk50C) {
        case 0:
            if (o->unk50E == 0xFF) {
                o->unk542 = 0xFF;
                o->unk2F4 = 0;
                break;
            }
            if (o->unk4B9 == 1 && o->unk511 != 0xFF) {
                o->unk504 = o->unk511 % 20;
                o->unk50E = o->unk504;
            }
            o->unk542 = o->unk504;
            p = (Unk088CE05C *)get_slot(o->unk542);
            if (p == 0) {
                o->unk50E = 0xFF;
                o->unk542 = 0xFF;
                o->unk2F4 = 0;
                break;
            }
            o->unk2F4 = (UnkObj_A *)p;
            func_09AB9FC8_game_task(o, o->unk542, out, 0);
        }
        break;
    }
    o->unk50A = o->unk506;
    o->unk50C = o->unk508;
    o->unk50E = o->unk504;
}

}

#define MTX_ROTATE_Z func_09AB9D50_game_task
#define MTX_ROTATE_X func_09AB9E00_game_task
#define MTX_ROTATE_Y func_09AB9EB0_game_task
#define MTX_IDENTITY func_09AB9F60_game_task
#define MTX_ANGLES func_09AB9F78_game_task
#include "unk_mtx_rotate.h"
