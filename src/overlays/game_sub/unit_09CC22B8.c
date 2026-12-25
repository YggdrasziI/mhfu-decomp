/* unit_09CC22B8: 0x09CC22B8-0x09CC2660, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC22B8_game_sub.
 */

/* func_09CC22B8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws two parts of a model: for each, a position read from a vector table
 * of the model header, moved along X (flag 1) or Z (flag 2) by a fraction of
 * a length, set as translation of an identity matrix; then an alpha that
 * fades in and out over a frame range, and the draw call. Field names are
 * hypotheses read from the code.
 */
#include "unk_nodes.h"

#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Hdr {
    char pad0[4];
    f32 len;
    u16 frames;
    char padA[4];
    u16 colour;
    char pad10[4];
    Vec *pos;
} Hdr;

typedef struct Part {
    u16 idx;
    u16 t;
    u16 end;
} Part;

typedef struct Obj {
    Unk089BE1D0 base;
    Hdr *hdr;
    char pad38[0x18];
    Part parts[2];
} Obj;

extern u32 *D_089CC000;

extern void func_08862354(Mtx *, char *);
extern void func_08862BB8(char *, u16, u32);
extern void func_0886171C(char *, s32, char *, s32);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09CC22B8_game_sub(Obj *o) {
    Vec v;
    Mtx m;
    f32 x, y, z;
    Part *p;
    Hdr *h;
    s32 i;
    u32 a;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    *D_089CC000 = 0xE7000001;
    D_089CC000++;
    p = o->parts;
    for (i = 0; i < 2; i++, p++) {
        vec_copy(&o->hdr->pos[p->idx], &v);
        if (o->base.unk28 & 1) {
            v.x += (f32)(u32)p->t * (o->hdr->len / (f32)(u32)p->end);
        } else if (o->base.unk28 & 2) {
            v.z += (f32)(u32)p->t * (o->hdr->len / (f32)(u32)p->end);
        }
        z = v.z;
        y = v.y;
        x = v.x;
        mtx_identity(&m);
        m.m[12] = x;
        m.m[13] = y;
        m.m[14] = z;
        func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
        h = o->hdr;
        if (p->t < h->frames) {
            a = (u8)(u32)(255.0f * ((f32)p->t * (1.0f / (f32)(u32)h->frames)));
        } else {
            if (p->end - h->frames < p->t) {
                a = (u8)(u32)(255.0f * ((f32)(p->end - p->t) / (f32)(u32)h->frames));
            } else {
                a = 0xFF;
            }
        }
        func_08862BB8(((char *)((char *)o->base.unk2C)), h->colour, a);
        func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), *(u8 *)&o->hdr->colour);
    }
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
    *D_089CC000 = 0xE7000000;
    D_089CC000++;
}
