/* unit_09CC0BE0: 0x09CC0BE0-0x09CC17B0, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC0BE0_game_sub.
 */
#include "unk_nodes.h"
#include "unk_camera.h"

#pragma optimize_for_size off

/* func_09CC0BE0_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws the parts of a model listed in a flag-word table: GE header words,
 * then for each part a model matrix chosen by the flags (identity, camera
 * matrix from D_089CBBE4 + 0xC80 with a projection built by func_088144B4,
 * or identity with a projection), an optional scale (type 9), the model
 * matrix, colours, alpha, two GE float24 values and the draw call; then the
 * projection is restored from D_089CBBE4 + 0xC00 and the closing GE words
 * are written. Field names are hypotheses read from the code.
 */

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Hdr {
    s16 base;
    u16 type;
} Hdr;

typedef struct List {
    s16 n;
    s16 pad;
    u32 flags[1];
} List;

typedef struct Obj {
    Unk089BE1D0 base;
    Hdr *hdr;
    char pad38[0x8];
    f32 x, y, z;
    char pad4C[0x18];
    f32 alpha[6];
    f32 u[3];
    f32 v[3];
    List *list;
} Obj;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;

extern void func_08862354(Mtx *, char *);
extern void func_08862800(char *, u16, u8, u8, u8);
extern void func_088629DC(char *, u16, u8, u8, u8);
extern void func_08862BB8(char *, u16, u32);
extern void func_088144B4(Unk089CBBE4 *arg0, Mtx *arg1, float, float, float, float);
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

static inline void mtx_copy(Mtx *src, Mtx *dst) {
    asm {
        lv.q C000, 0(src)
        lv.q C010, 0x10(src)
        lv.q C020, 0x20(src)
        lv.q C030, 0x30(src)
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_mul(Mtx *dst, Mtx *a, Mtx *b) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C130, 0x30(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        lv.q C230, 0x30(b)
        vmmul.q E000, E100, E200
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

void func_09CC0BE0_game_sub(Obj *o) {
    Mtx m;
    Mtx proj;
    Mtx s;
    f32 x, y, z;
    Unk089CBBE4 *cam;
    s32 i;
    u32 f;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    *D_089CC000 = 0xE7000001;
    D_089CC000++;
    *D_089CC000 = 0xDE000001;
    D_089CC000++;
    for (i = 0; i < o->list->n; i++) {
        if (o->hdr->base + i >= *(u16 *)(*(char **)((char *)((char *)o->base.unk2C)) + 0x1C)) {
            break;
        }
        f = o->list->flags[i];
        if (f & 1) {
            mtx_identity(&m);
        } else if (f & 2) {
            func_088144B4(D_089CBBE4, &proj, 0.87266469f, D_089CBBE4->unk8, D_089CBBE4->unk0, D_089CBBE4->unk4);
            *D_089CC000 = 0x3E000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[0] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[1] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[2] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[3] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[4] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[5] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[6] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[7] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[8] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[9] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[10] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[11] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[12] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[13] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[14] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[15] >> 8) | 0x3F000000;
            D_089CC000++;
            mtx_copy((Mtx *)D_089CBBE4->unkC80, &m);
            z = o->z;
            y = o->y;
            x = o->x;
            m.m[12] = x;
            m.m[13] = y;
            m.m[14] = z;
        } else if (f & 4) {
            func_088144B4(D_089CBBE4, &proj, 0.87266469f, D_089CBBE4->unk8, D_089CBBE4->unk0, D_089CBBE4->unk4);
            *D_089CC000 = 0x3E000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[0] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[1] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[2] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[3] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[4] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[5] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[6] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[7] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[8] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[9] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[10] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[11] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[12] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[13] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[14] >> 8) | 0x3F000000;
            D_089CC000++;
            *D_089CC000 = (*(u32 *)&proj.m[15] >> 8) | 0x3F000000;
            D_089CC000++;
            z = o->z;
            y = o->y;
            x = o->x;
            mtx_identity(&m);
            m.m[12] = x;
            m.m[13] = y;
            m.m[14] = z;
        }
        if (o->hdr->type == 9) {
            mtx_identity(&s);
            s.m[0] = 1.0f;
            s.m[5] = 1.5f;
            s.m[10] = 1.0f;
            mtx_mul(&m, &s, &m);
        }
        func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
        func_08862800(((char *)((char *)o->base.unk2C)), (u16)(o->hdr->base + i), 0xFF, 0xFF, 0xFF);
        func_088629DC(((char *)((char *)o->base.unk2C)), (u16)(o->hdr->base + i), 0xFF, 0xFF, 0xFF);
        func_08862BB8(((char *)((char *)o->base.unk2C)), (u16)(o->hdr->base + i), (u32)(255.0f * o->alpha[i]));
        *D_089CC000 = (*(u32 *)&o->u[i] >> 8) | 0x4A000000;
        D_089CC000++;
        *D_089CC000 = (*(u32 *)&o->v[i] >> 8) | 0x4B000000;
        D_089CC000++;
        func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), (u8)(o->hdr->base + i));
    }
    cam = D_089CBBE4;
    *D_089CC000 = 0x3E000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[0] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[1] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[2] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[3] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[4] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[5] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[6] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[7] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[8] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[9] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[10] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[11] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[12] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[13] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[14] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = (*(u32 *)&cam->unkC00[15] >> 8) | 0x3F000000;
    D_089CC000++;
    *D_089CC000 = 0x4A000000;
    D_089CC000++;
    *D_089CC000 = 0x4B000000;
    D_089CC000++;
    *D_089CC000 = 0xE7000000;
    D_089CC000++;
    *D_089CC000 = 0xDE000005;
    D_089CC000++;
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
}
