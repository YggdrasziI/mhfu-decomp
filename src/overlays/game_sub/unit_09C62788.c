/* func_09C62788_game_sub (game_sub.ovl, ULES01213)
 *
 * Particle set-up / update: mode 0 places the particle at a random offset
 * around the owner's node (or the object position), mode 1 flags it when
 * its timer passes the limit. Field names are hypotheses.
 *
 * Speed setting. Matching notes: the 0/0xFF default reads the field again
 * in the else arm (a local tested then defaulted gives `bnel` with the mode
 * mask in its slot); the asm helper takes (src, matrix, dst); the position
 * row is read into locals z, y, x before the identity matrix.
 */
#include "unk_main.h"
#include "unk_objects.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;
typedef struct Mtx { Vec r[4]; } __attribute__((aligned(16))) Mtx;

typedef struct Obj {
    char pad0[0xC];
    char *owner;
    f32 x, y, z;
    char pad1C[0x29 - 0x1C];
    u8 b29;
    u8 b2A;
    char pad2B[0x3C - 0x2B];
    f32 f3C;
    char pad40[0x1E0 - 0x40];
    Vec v1E0;
} Obj;

typedef struct Part {
    char pad0[0x10];
    Vec pos;
    char pad20[8];
    f32 f28;
    s16 h2C;
    char pad2E[4];
    s16 h32;
    char pad34[2];
    s16 h36;
} Part;

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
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

static inline void vec_xform(Vec *v, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(v)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);

void func_09C62788_game_sub(Obj *o, Part *e, u8 mode) {
    Mtx tmp;
    Vec v;
    Mtx *m;
    u8 n;

    if (o->b29 == 0 || o->b29 == 0xFF) {
        n = 15;
    } else {
        n = o->b29;
    }
    switch (mode) {
    case 0:
        e->h2C += 4;
        e->f28 = o->f3C * (1.0f - 0.8f / n * e->h2C);
        e->h32 = func_088900C4(D_08A631A0, 1);
        if (o->owner) {
            m = func_08865F68((UnkObj_A *)o->owner, o->b2A);
        } else {
            f32 z = o->z;
            f32 y = o->y;
            f32 x = o->x;
            m = &tmp;
            mtx_identity(m);
            tmp.r[3].x = x;
            tmp.r[3].y = y;
            tmp.r[3].z = z;
        }
        e->pos.x = o->f3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
        e->pos.y = o->f3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
        e->pos.z = o->f3C * (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 0x10);
        if (o->b29 == 0xFF) {
            vec_scale(&e->pos, &e->pos, 0.6f);
            e->pos.x += 45.0f;
            e->pos.y += 10.0f;
            e->pos.z += 32.0f;
        }
        vec_xform(&e->pos, m, &e->pos);
        vec_xform(&o->v1E0, m, &v);
        e->pos.x += m->r[3].x + v.x;
        e->pos.y += m->r[3].y + v.y;
        e->pos.z += m->r[3].z + v.z;
        break;
    case 1:
        if (e->h2C + 4 < n) {
            e->h36 = -2;
        }
        break;
    }
}
