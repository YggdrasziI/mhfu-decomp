/* unit_09CBB510: 0x09CBB510-0x09CBB6A0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBB510_game_sub.
 */

/* func_09CBB510_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model at the position +0x40 (identity matrix with that
 * translation), with a GE texture V offset (0x4B command) equal to the
 * frame counter +0x52 over the period of the parameter block (+0x34, +0x8),
 * and an alpha/mode byte = block value + object offset (+0x54).
 * Names and structures are hypotheses read from the code.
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

typedef struct Prm {
    s16 base;           /* 0x00 */
    char pad2[6];
    u16 period;         /* 0x08 */
} Prm;

typedef struct Obj {
    Unk089BE1D0 base;
    Prm *prm;           /* 0x34 */
    char pad38[0x8];
    f32 pos[3];         /* 0x40 */
    char pad4C[0x6];
    u16 frame;          /* 0x52 */
    s16 ofs;            /* 0x54 */
} Obj;

extern s32 *D_089CC000;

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

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

void func_09CBB510_game_sub(Obj *o) {
    Mtx m;
    f32 fv;
    s16 a;
    s32 *dl;

    a = o->prm->base + o->ofs;
    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    mtx_trans(&m, o->pos[0], o->pos[1], o->pos[2]);
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
    fv = (f32)(u32)o->frame / (f32)(u32)o->prm->period;
    *D_089CC000 = (*(u32 *)&fv >> 8) | 0x4B000000;
    D_089CC000++;
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), (u8)a);
    *D_089CC000 = 0xDBFF8007;
    dl = D_089CC000;
    D_089CC000 = dl + 1;
    dl[1] = 0x4B000000;
    D_089CC000++;
}
