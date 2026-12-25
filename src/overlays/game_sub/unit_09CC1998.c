/* unit_09CC1998: 0x09CC1998-0x09CC2020, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC1998_game_sub.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_game.h"

/* func_09CC1998_game_sub (game_sub.ovl, ULES01213)
 *
 * Per-frame update of a three-part object: takes the first entry flagged
 * 0x200 to follow the camera point (two angles, deltas kept in f20/f21),
 * moves each entry's values toward its table targets, wraps the 0x7C/0x88
 * values into [0, 1], then places the object at the camera point with an
 * offset that depends on the info kind (VFPU code in asm blocks). Names are
 * hypotheses read from the code.
 */

#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef struct Info {
    char pad00[2];
    u16 kind;           /* 0x02 */
    f32 f04;            /* 0x04 */
    f32 f08;            /* 0x08 */
    f32 f0C;            /* 0x0C */
    f32 f10;            /* 0x10 */
} Info;

typedef struct Tbl {
    s16 count;          /* 0x00 */
    u32 flags[3];       /* 0x04 */
    f32 *t10;           /* 0x10 */
    f32 *t14;           /* 0x14 */
    f32 *t18;           /* 0x18 */
} Tbl;

typedef struct Obj {
    Unk089BE1D0 base;
    Info *info;         /* 0x34 */
    char pad38[0x8];
    Vec pos;            /* 0x40 */
    Vec v50;            /* 0x50 */
    s16 a60;            /* 0x60 */
    u16 a62;            /* 0x62 */
    f32 a64[3];         /* 0x64 */
    f32 a70[3];         /* 0x70 */
    f32 a7C[3];         /* 0x7C */
    f32 a88[3];         /* 0x88 */
    Tbl *tbl;           /* 0x94 */
} Obj;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0C4 *D_09A4F0C4;

extern s32 func_088C6AC8(Unk09A4F060 *);
extern f32 func_09CC2048_game_sub(f32, f32);
extern f32 func_09CC2020_game_sub(f32);
extern f32 func_08897D28(f32);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);

static inline Mtx *cam_mtx(void) {
    return (Mtx *)D_089CBBE4->unkC80;
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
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

static inline void vec_scale(Vec *dst, Vec *src, f32 s) {
    f32 *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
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

static inline void vec_xform(Mtx *m, Vec *src, Vec *dst) {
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

void func_09CC1998_game_sub(Obj *obj) {
    Vec cam;
    Vec t;
    Mtx *m;
    s32 idx;
    s32 i;
    s32 k;
    Tbl *p;
    s32 n;
    Vec *dir;
    u16 yaw;
    s16 d;
    s16 pitch;
    f32 dyaw;
    f32 dy;
    f32 tgt;
    f32 v;
    Unk088CE05C *r;
    Info *info;

    idx = func_088C6AC8(D_09A4F060);
    p = obj->tbl;
    n = p->count;
    for (k = 0; k < n; k++) {
        if (((p->flags[k] & 0x200) != 0) ^ 1) {
            continue;
        }
        m = cam_mtx();
        cam.x = m->r[3].x;
        cam.y = m->r[3].y;
        cam.z = m->r[3].z;
        dir = &m->r[2];
        yaw = (s32)(65536.0f * func_09CC2048_game_sub(dir->x, dir->z) / 6.2831855f + 0.5f);
        pitch = (s32)(65536.0f * -func_09CC2048_game_sub(dir->y, func_09CC2020_game_sub(dir->x * dir->x + dir->z * dir->z)) / 6.2831855f + 0.5f);
        d = yaw - obj->a62;
        dyaw = d;
        dyaw *= 6.96439165e-05f;
        dy = cam.y - obj->v50.y;
        dy *= 0.001f;
        obj->a60 = pitch;
        obj->a62 = yaw;
        vec_copy(&cam, &obj->v50);
        break;
    }

    for (i = 0; i < obj->tbl->count; i++) {
        p = obj->tbl;
        if (p->flags[i] & 0x100) {
            tgt = (p->t14 + idx)[(u32)(i * 3)];
            v = obj->a70[i];
            if (v < tgt) {
                v += 0.001f;
                obj->a70[i] = v;
                if (v > tgt) {
                    obj->a70[i] = tgt;
                }
            } else if (v > tgt) {
                v -= 0.001f;
                obj->a70[i] = v;
                if (v < tgt) {
                    obj->a70[i] = tgt;
                }
            }
            if (obj->tbl->flags[i] & 0x400) {
                obj->a7C[i] += obj->a70[i];
                obj->a7C[i] -= func_08897D28(obj->a7C[i]);
            } else if (obj->tbl->flags[i] & 0x800) {
                obj->a88[i] += obj->a70[i];
                obj->a88[i] -= func_08897D28(obj->a88[i]);
            }
        } else if (p->flags[i] & 0x200) {
            if (p->t18 != 0) {
                if (p->flags[i] & 0x400) {
                    obj->a7C[i] += dyaw;
                    obj->a7C[i] += (obj->tbl->t18 + idx)[(u32)(i * 3)];
                } else if (p->flags[i] & 0x800) {
                    obj->a88[i] += dy;
                    obj->a88[i] += (obj->tbl->t18 + idx)[(u32)(i * 3)];
                }
            }
            if (obj->a7C[i] > 1.0f || obj->a7C[i] < 0.0f) {
                obj->a7C[i] -= func_08897D28(obj->a7C[i]);
            }
            if (obj->a88[i] > 1.0f || obj->a88[i] < 0.0f) {
                obj->a88[i] -= func_08897D28(obj->a88[i]);
            }
        }

        r = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        info = obj->info;
        if (r->unk200 < info->f04 || r->unk200 > info->f0C ||
            r->unk208 < info->f08 || r->unk208 > info->f10) {
            v = obj->a64[i] - 0.025f;
            obj->a64[i] = v;
            if (v < 0.0f) {
                v += 0.025f;
                obj->a64[i] = v;
                if (v > 0.0f) {
                    obj->a64[i] = 0.0f;
                }
            }
        } else {
            tgt = (obj->tbl->t10 + idx)[(u32)(i * 3)];
            v = obj->a64[i];
            if (v != tgt) {
                if (v < tgt) {
                    v += 0.025f;
                    obj->a64[i] = v;
                    if (v > tgt) {
                        obj->a64[i] = tgt;
                    }
                } else {
                    v -= 0.025f;
                    obj->a64[i] = v;
                    if (v < tgt) {
                        obj->a64[i] = tgt;
                    }
                }
            }
        }
    }

    m = cam_mtx();
    obj->pos.x = m->r[3].x;
    obj->pos.y = m->r[3].y;
    obj->pos.z = m->r[3].z;
    switch (obj->info->kind) {
    case 8:
        vec_scale(&t, &cam_mtx()->r[2], -40.0f);
        vec_add(&obj->pos, &t, &obj->pos);
        break;
    case 9:
        vec_scale(&t, &cam_mtx()->r[2], -40.0f);
        vec_add(&obj->pos, &t, &obj->pos);
        vec_set(&t, 0.0f, -12.0f, 0.0f, 0.0f);
        vec_xform(cam_mtx(), &t, &t);
        vec_add(&obj->pos, &t, &obj->pos);
        break;
    }
}
