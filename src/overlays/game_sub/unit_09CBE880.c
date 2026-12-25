/* unit_09CBE880: 0x09CBE880-0x09CBEDB8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBE880_game_sub.
 */
#include "unk_nodes.h"
#include "unk_camera.h"

/* func_09CBE880_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a grid of model parts: GE state words, two GE float24 values
 * (commands 0x4A/0x4B) per layer, then for each cell an identity matrix
 * (optionally scaled) translated to the cell position and a draw call.
 * Field names are hypotheses. Optimized for speed.
 */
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

typedef struct Desc {
    u16 flags;
    s16 base;
    s16 n4;
    s16 n6;
    s16 n8;
    char padA[2];
    f32 fC;
    f32 f10;
    f32 f14;
    u16 *tbl;
} Desc;

typedef struct Obj {
    Unk089BE1D0 base;
    Desc *desc;
    char pad38[0x8];
    f32 f40;
    char pad44[0x4];
    f32 f48;
    char pad4C[0x4];
    u16 h50;
} Obj;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern f32 D_09CF8678_game_sub[];

extern f32 func_08897D28(f32);
extern s32 func_08816060(Unk089CBBE4 *, char *, f32);
extern void func_08862354(Mtx *, char *);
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

void func_09CBE880_game_sub(Obj *o) {
    Mtx m;
    f32 u;
    f32 v;
    f32 pos[6];
    f32 a;
    f32 b;
    f32 x;
    f32 y;
    f32 z;
    s32 i;
    s32 j;
    s32 k;
    Desc *d;
    s16 idx;
    u16 *tbl;
    s32 base;

    if (o->desc->flags & 1) {
        *D_089CC000 = 0xE7000001;
        D_089CC000 += 1;
        *D_089CC000 = 0xDBFF0007;
        D_089CC000 += 1;
    } else {
        *D_089CC000 = 0xDBFF8007;
        D_089CC000 += 1;
    }
    for (i = 0; i < o->desc->n4; i++) {
        if (o->desc->flags & 8) {
            u = 0.0f;
            v = 10.0f * (0.0016666667f * (f32)(o->h50 % 60));
        } else {
            u = D_09CF8678_game_sub[((o->h50 & 0x1E) >> 1) * 4 + i * 2];
            u = u - func_08897D28(u);
            v = D_09CF8678_game_sub[((o->h50 & 0x1E) >> 1) * 4 + i * 2 + 1];
            v = v - func_08897D28(v);
        }
        *D_089CC000 = (*(u32 *)&u >> 8) | 0x4A000000;
        D_089CC000 += 1;
        *D_089CC000 = (*(u32 *)&v >> 8) | 0x4B000000;
        D_089CC000 += 1;
        a = 0.0f;
        b = 0.0f;
        d = o->desc;
        if (!(d->flags & 2)) {
            a = d->fC;
            a = a * func_08897D28((o->f40 + 0.5f * a) / a) - a;
            b = o->desc->f10;
            b = b * func_08897D28((o->f48 + 0.5f * d->f10) / d->f10) - b;
        }
        pos[0] = a;
        pos[1] = o->desc->f14;
        for (j = 0; j < o->desc->n6; j++) {
            pos[2] = b;
            for (k = 0; k < o->desc->n8; k++) {
                if (o->desc->flags & 4) {
                    if ((u8)func_08816060(D_089CBBE4, (char *)pos, o->desc->fC) == 0) {
                        pos[2] += o->desc->f10;
                        continue;
                    }
                }
                if (o->desc->flags & 0x10) {
                    mtx_identity(&m);
                    x = pos[0];
                    y = pos[1];
                    z = pos[2];
                    m.m[0] = 1.0005f;
                    m.m[5] = 1.0005f;
                    m.m[10] = 1.0005f;
                    m.m[12] = x;
                    m.m[13] = y;
                    m.m[14] = z;
                } else {
                    z = pos[2];
                    y = pos[1];
                    x = pos[0];
                    mtx_identity(&m);
                    m.m[12] = x;
                    m.m[13] = y;
                    m.m[14] = z;
                }
                func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
                d = o->desc;
                base = d->base;
                tbl = d->tbl;
                if (tbl != 0) {
                    idx = (s16)(pos[0] / 2000.0f + 10.0f * (pos[2] / 2000.0f));
                    if (idx == 0) {
                        pos[2] += d->f10;
                        continue;
                    }
                    if (tbl[idx] != 0) {
                        func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), (u8)(s16)(base + (s16)tbl[idx]));
                    }
                } else {
                    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), (u8)(s16)(base + i));
                }
                pos[2] += o->desc->f10;
            }
            pos[0] += o->desc->fC;
        }
    }
    *D_089CC000 = 0x4A000000;
    D_089CC000 += 1;
    *D_089CC000 = 0x4B000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xE7000000;
    D_089CC000 += 1;
    *D_089CC000 = 0xDBFFC007;
    D_089CC000 += 1;
}
