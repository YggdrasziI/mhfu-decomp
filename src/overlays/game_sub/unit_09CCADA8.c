/* unit_09CCADA8: overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CCADA8_game_sub.
 */
#include "unk_nodes.h"
#include "unk_draw.h"
#include "unk_camera.h"

#pragma optimize_for_size off

/* func_09CCADA8_game_sub (game_sub.ovl, ULES01213)
 *
 * Draws a model with GE commands: a header GE word, func_0884C7C0, a model
 * matrix made of the 3x3 part of the camera matrix at D_089CBBE4 + 0xC80
 * and the object position as translation (func_08862354), a projection
 * built by func_088144B4, a GE float24 ratio of two 16-bit values, colours
 * and alpha, the draw call, then the projection is restored from
 * D_089CBBE4 + 0xC00 and closing GE words are written. Field names are
 * hypotheses read from the code.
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

typedef struct Obj {
    Unk089BE1D0 base;
    u8 *unk34;
    u16 h38;
    char pad3A[0x2];
    f32 f3C;
    char pad40[0x10];
    f32 x, y, z;
} Obj;

extern u32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBFFC *D_089CBFFC;

extern void func_0884C7C0(Unk089CBFFC *, u8);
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

static inline void mtx_trans(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

static inline void vec3_load(f32 *src, f32 *dst) {
    asm {
        lv.s S000, 0(src)
        lv.s S001, 4(src)
        lv.s S002, 8(src)
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
    }
}

void func_09CCADA8_game_sub(Obj *o) {
    Mtx m;
    Mtx proj;
    f32 fb;
    f32 *cm;
    Unk089CBBE4 *cam;

    *D_089CC000 = 0xDBFF0006;
    D_089CC000++;
    func_0884C7C0(D_089CBFFC, 1);
    mtx_trans(&m, o->x, o->y, o->z);
    cm = (f32 *)D_089CBBE4->unkC80;
    vec3_load(cm, &m.m[0]);
    vec3_load(cm + 4, &m.m[4]);
    vec3_load(cm + 8, &m.m[8]);
    func_08862354(&m, ((char *)((char *)o->base.unk2C)) + 0x10);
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
    fb = (f32)(u32)o->h38 / (f32)(u32)((u16 *)o->unk34)[1];
    *D_089CC000 = (*(u32 *)&fb >> 8) | 0x4A000000;
    D_089CC000++;
    func_08862800(((char *)((char *)o->base.unk2C)), *(u16 *)o->unk34, 0xFF, 0xFF, 0xFF);
    func_088629DC(((char *)((char *)o->base.unk2C)), *(u16 *)o->unk34, 0xFF, 0xFF, 0xFF);
    func_08862BB8(((char *)((char *)o->base.unk2C)), *(u16 *)o->unk34, (u32)(255.0f * o->f3C));
    func_0886171C(((char *)((char *)o->base.unk2C)), 0, ((char *)((char *)o->base.unk30)), *o->unk34);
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
    *D_089CC000 = 0xDBFF8007;
    D_089CC000++;
    *D_089CC000 = 0x20000000;
    D_089CC000++;
}
