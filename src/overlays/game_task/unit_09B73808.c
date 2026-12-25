/* unit_09B73808: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B73808_game_task.
 * Draw of the effect object started by func_09B77D18 and updated by
 * func_09B79378: by kind (+0xD), the matrix, the colour and the texture
 * offset of each part, then the model parts.
 * Owns the jump table 0x09C0FD68 (42 words).
 * Names are hypotheses read from the code.
 */
#include "unk_files.h"
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct B4 {
    u8 b0, b1, b2, b3;
} B4;

typedef union Col {
    s32 w;
    B4 c;
} Col;

typedef struct Key {
    s32 key;
    u32 color;
} Key;

typedef struct Mat {
    B4 c0;
    B4 c4;
    s32 w8, wC;
} Mat;

typedef struct Mdl {
    char *w0;
    s32 w4;
    Mat *mat;
} Mdl;

typedef struct Part {
    Vec scale;      /* 0x00 */
    s8 b10;
    u8 b11;
    s16 h12;
    u16 h14, h16, h18;
    s16 h1A, h1C, h1E;
    u8 b20, b21, b22, b23;
    char pad24[0xC];
} Part;

typedef struct Owner {
    char pad0[0x1E8];
    u8 b1E8;
} Owner;

typedef struct Obj {
    Unk09C18FD0_502C base;
    char padE0[0x32];
    u8 b112, b113;
    char pad114[0x1C];
    Part part[1];   /* 0x130 */
} Obj;

typedef struct Node {
    char pad0[0x10];
    s32 id;
    char pad14[0xC];
    Vec pos;        /* 0x20 */
} Node;

extern s32 *D_089CC000;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760;
extern Key *D_09C00708_game_task[];
extern Key D_09C007D0_game_task[];
extern Key D_09C007E8_game_task[];
extern Key D_09C00800_game_task[];
extern const Key D_09C00850_game_task[];
extern Key D_09C00948_game_task[];
extern Key *D_09C00B40_game_task[];
extern s16 D_09C00B58_game_task[];
extern s16 D_09C00B68_game_task[];
extern Key D_09C00BC0_game_task[];
extern Key D_09C00BE8_game_task[];
extern Key D_09C00C00_game_task[];
extern Key *D_09C00C78_game_task[];
extern const Key D_09C00CB0_game_task[];
extern Key D_09C00CF0_game_task[];
extern s16 D_09C00E08_game_task[];
extern s16 D_09C00F10_game_task[];
extern s16 D_09C014C0_game_task[];
extern f32 D_09C015E8_game_task[];

extern s8 func_088DE060(Unk09A4F0D0 *, s32);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_08861D7C(UnkObj_A_50 *, UnkObj_A_70 *, Mtx *, s16, s32, Col);
extern void func_09C34320(Unk09D19760 *, Col *);
extern void func_09B80A00_game_task(Obj *, Mtx *, Vec *);
extern void func_09B80AF8_game_task(Obj *, Key *, s32, Col *);
extern void func_09B80E20_game_task(Obj *, char *, char *, Mtx *, s32, u16, s16);

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_scale(Mtx *m, f32 x, f32 y, f32 z) {
    mtx_identity(m);
    m->m[0] = x;
    m->m[5] = y;
    m->m[10] = z;
}

static inline void rot_x(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vidt.q C000
        vrot.q C010, S100, [0,C,S,0]
        vrot.q C020, S100, [0,-S,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_y(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,0,-S,0]
        vidt.q C010
        vrot.q C020, S100, [S,0,C,0]
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void rot_z(Mtx *m, float ang) {
    float *pa = &ang;
    asm {
        lv.s S100, 0(pa)
        vcst.s S101, VFPU_2_PI
        vmul.s S100, S100, S101
        vrot.q C000, S100, [C,S,0,0]
        vrot.q C010, S100, [-S,C,0,0]
        vidt.q C020
        vidt.q C030
        lv.q C100, 0(m)
        lv.q C110, 0x10(m)
        lv.q C120, 0x20(m)
        vmmul.t E200, E100, E000
        lv.q C230, 0x30(m)
        vcst.t R203, 0
        sv.q C200, 0(m)
        sv.q C210, 0x10(m)
        sv.q C220, 0x20(m)
        sv.q C230, 0x30(m)
    }
}

static inline void mul33(Mtx *b, Mtx *dst, Mtx *a) {
    asm {
        lv.q C100, 0(a)
        lv.q C110, 0x10(a)
        lv.q C120, 0x20(a)
        lv.q C200, 0(b)
        lv.q C210, 0x10(b)
        lv.q C220, 0x20(b)
        vmmul.t E000, E100, E200
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
        sv.s S010, 0x10(dst)
        sv.s S011, 0x14(dst)
        sv.s S012, 0x18(dst)
        sv.s S020, 0x20(dst)
        sv.s S021, 0x24(dst)
        sv.s S022, 0x28(dst)
    }
}

static inline void mul44(Mtx *dst, Mtx *a, Mtx *b) {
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

static inline void vec3_copy(f32 *src, f32 *dst) {
    asm {
        lv.s S000, 0(src)
        lv.s S001, 4(src)
        lv.s S002, 8(src)
        sv.s S000, 0(dst)
        sv.s S001, 4(dst)
        sv.s S002, 8(dst)
    }
}

static inline void copy33(Mtx *dst, Mtx *src) {
    vec3_copy(&src->m[0], &dst->m[0]);
    vec3_copy(&src->m[4], &dst->m[4]);
    vec3_copy(&src->m[8], &dst->m[8]);
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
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

static inline void vec_scale(Vec *dst, Vec *src, f32 k) {
    f32 *pk = &k;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(pk)
        vscl.q C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec_scale3(Vec *dst, Vec *src, f32 k) {
    f32 *pk = &k;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(pk)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void rot_xyz(Mtx *m, f32 x, f32 y, f32 z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
}

static inline void rot_zxy(Mtx *m, f32 z, f32 x, f32 y) {
    rot_z(m, z);
    rot_x(m, x);
    rot_y(m, y);
}

static inline void rot_zxy2(Mtx *m, f32 x, f32 y, f32 z) {
    rot_z(m, z);
    rot_x(m, x);
    rot_y(m, y);
}

static inline void set_pos(Mtx *m, f32 x, f32 y, f32 z) {
    m->m[12] = x;
    m->m[13] = y;
    m->m[14] = z;
}

static inline u8 same_id(Unk089CC438 *g, Obj *q) {
    return q->base.unk18 == g->unk6AF0E;
}

static inline UnkObj_A_50 *get_a(Unk09D19760 *g, s32 i) {
    return &g->unk194A0[i];
}

static inline UnkObj_A_70 *get_b(Unk09D19760 *g, s32 i) {
    return &g->unk19A20[i];
}

#define CAM ((Mtx *)D_089CBBE4->unkC80)
#define CAM2 ((Mtx *)D_089CBBE4->unkCC0)
#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define ANGU(x) ANG((u32)(x))
#define RGBA(r, g, b, a) (((a) << 24) | (((b) << 16) | ((r) | ((g) << 8))))

#define GE_PUT(v) \
    *D_089CC000 = (v); \
    D_089CC000++
#define GE_U(f) GE_PUT((*(s32 *)&(f) >> 8) | 0x4A000000)
#define GE_V(f) GE_PUT((*(u32 *)&(f) >> 8) | 0x4B000000)
#define SCALE(m, s) mtx_scale(m, (s).x, (s).y, (s).z)
#define POS() set_pos(&m, nd->pos.x, nd->pos.y, nd->pos.z)
#define SCALE_ROW(i, k) \
    m.m[(i) * 4] *= (k); \
    m.m[(i) * 4 + 1] *= (k); \
    m.m[(i) * 4 + 2] *= (k)

void func_09B73808_game_task(Obj *o, Node *nd) {
    Col col;
    Col col2;
    f32 u;
    f32 v;
    Col c;
    Mtx m;
    Vec rot;
    Vec scl;
    s16 n6;
    u8 r, g, b;
    Key **tbl;
    s16 life, n, n2;
    u8 cr, cg, cb;
    s32 span;
    s32 rgb;
    s16 cnt;
    s16 i;
    s16 md;
    s16 mode;
    u16 t;
    u32 alpha;
    u8 flag, flag2;
    f32 fade;
    f32 h;
    char *mdl, *tex, *tex0;
    Mdl *mdl0;
    Key *key;
    Part *p;
    s8 id;

    if (same_id(D_089CC438, o) == 0) {
        return;
    }
    mdl0 = (Mdl *)((char *)&D_09D19760->unk19040[0]);
    tex0 = (char *)&D_09D19760->unk19460[0];
    mdl = 0;
    tex = 0;
    p = o->part;
    t = 1;
    r = 0;
    g = 0;
    b = 0;
    switch (o->base.unkD) {
    case 9:
    case 0x10:
    case 0x14:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x1F:
    case 0x21:
    case 0x23:
    case 0x29:
        break;
    default:
        id = func_088DE060(D_09A4F0D0, *(u8 *)&o->base.unkC4);
        if (id == -1) {
            return;
        }
        mdl = (char *)get_a(D_09D19760, (u8)id);
        tex = (char *)get_b(D_09D19760, (u8)id);
        break;
    }
    GE_PUT(0xDBFF0006);
    mode = D_09C00F10_game_task[o->base.unkD];
    switch (o->base.unkD) {
    case 0:
    case 0xB:
    case 0xC: {
        s16 end = D_09C00E08_game_task[o->base.unkD];
        if (o->base.unkD == 0) {
            span = 6;
            life = 0x1E;
            n = 3;
            n2 = 1;
            tbl = D_09C00708_game_task;
            cr = 0xFF;
            cg = 0xCB;
            cb = 0x79;
        } else if (o->base.unkD == 0xB) {
            span = 6;
            life = 0x1E;
            n = 3;
            n2 = 1;
            tbl = D_09C00C78_game_task;
            cr = 0xFF;
            cg = 0xF3;
            cb = 0xDF;
        } else {
            life = span = 1000;
            n = 3;
            n2 = 1;
            tbl = D_09C00C78_game_task;
            cr = 0xFF;
            cg = 0xF3;
            cb = 0xDF;
        }
        if (*(s16 *)&o->base.unkC2 < life) {
            alpha = 0xFF;
        } else {
            fade = 1.0f / (f32)span * (f32)(end - *(s16 *)&o->base.unkC2);
            alpha = (u8)(u32)(255.0f * fade);
        }
        switch (nd->id) {
        case 0:
            GE_PUT(0xE7000001);
            for (i = 0; i < n; i++, p++) {
                vec_set(&rot, ANGU(p->h14), ANGU(p->h16), ANGU(p->h18), 0.0f);
                if (*(s16 *)&o->base.unkC2 < life) {
                    vec_copy(&scl, &p->scale);
                } else {
                    vec_scale(&scl, &p->scale, 3.5f - 2.5f * fade);
                }
                key = tbl[i];
                SCALE(&m, scl);
                rot_xyz(&m, rot.x, rot.y, rot.z);
                POS();
                if (p->b10 == 0) {
                    md = 0;
                    u = 0.125f * (f32)(u32)o->base.unk8A;
                    GE_U(u);
                    mul33(CAM, &m, &m);
                    t = 2;
                    func_09B80AF8_game_task(o, key, o->base.unk8A, &col);
                } else {
                    md = 1;
                    if (p->b10 == 2) {
                        t = 2;
                    }
                    func_09B80AF8_game_task(o, key, *(s16 *)&o->base.unkC2 % 9, &col);
                }
                c.w = col.w;
                c.c.b3 = alpha;
                func_09B80E20_game_task(o, mdl, tex, &m, c.w, t, md);
                t = 1;
            }
            break;
        case 1:
            md = 0x3B;
            p += n;
            GE_PUT(0xE7000001);
            for (i = 0; i < n2; i++, p++) {
                vec_scale3(&scl, &p->scale, 4.0f);
                SCALE(&m, scl);
                rot_x(&m, ANGU(p->h14));
                POS();
                rgb = (cb << 16) | (cr | (cg << 8));
                func_09B80E20_game_task(o, (char *)mdl0, tex0, &m, ((u8)(u32)(0.3f * (f32)alpha) << 24) | rgb, t, md);
                t = 1;
            }
            GE_PUT(0xE7000000);
            break;
        }
        break;
    }
    case 1:
        t = 2;
        mtx_identity(&m);
        rot_xyz(&m, ANG(o->base.unk90[0]), ANG(o->base.unk90[1]), 0.0f);
        func_09B80A00_game_task(o, &m, (Vec *)(f32 *)(f32 *)o->base.unk50);
        SCALE_ROW(0, p->scale.x);
        SCALE_ROW(1, p->scale.y);
        SCALE_ROW(2, p->scale.z);
        POS();
        GE_PUT(0xE7000001);
        v = 0.1f * (f32)(*(s16 *)&o->base.unkC2 % 10);
        GE_V(v);
        func_09B80E20_game_task(o, mdl, tex, &m, -1, t, mode);
        break;
    case 0x24:
    case 0x25:
    case 0x26: {
        Mtx m1;
        Mtx m2;
        t = 1;
        SCALE(&m, p->scale);
        rot_x(&m, ANGU(p->h14));
        rot_y(&m, ANGU(p->h16));
        POS();
        col.w = -1;
        func_09B80E20_game_task(o, mdl, tex, &m, col.w, t, 4);
        md = 0x54;
        mtx_scale(&m, p->scale.x, p->scale.y, 1.0f);
        POS();
        mtx_identity(&m1);
        mtx_identity(&m2);
        m1.m[14] = 150.0f;
        copy33(&m2, CAM);
        mul44(&m1, &m1, &m2);
        m.m[12] += m1.m[12];
        m.m[13] += m1.m[13];
        m.m[14] += m1.m[14];
        GE_PUT(0xE7000001);
        mul33(CAM, &m, &m);
        col2.w = 0x80007FFF;
        func_08861D7C((UnkObj_A_50 *)mdl0, (UnkObj_A_70 *)tex0, &m, md, 2, col2);
        break;
    }
    case 0x27: {
        Mtx m3;
        Mtx m4;
        md = 0x49;
        mtx_scale(&m, 12.0f, 12.0f, 12.0f);
        rot_z(&m, ANGU(p->h18));
        POS();
        GE_PUT(0xE7000001);
        mul33(CAM, &m, &m);
        col2.w = 0xD0007FFF;
        t = 1;
        func_08861D7C((UnkObj_A_50 *)mdl0, (UnkObj_A_70 *)tex0, &m, md, t, col2);
        md = 0x54;
        mtx_scale(&m, 4.2000003f, 4.2000003f, 1.0f);
        POS();
        mtx_identity(&m3);
        mtx_identity(&m4);
        m3.m[14] = 150.0f;
        copy33(&m4, CAM);
        mul44(&m3, &m3, &m4);
        m.m[12] += m3.m[12];
        m.m[13] += m3.m[13];
        m.m[14] += m3.m[14];
        GE_PUT(0xE7000001);
        mul33(CAM, &m, &m);
        col2.w = 0x300050FF;
        func_08861D7C((UnkObj_A_50 *)mdl0, (UnkObj_A_70 *)tex0, &m, md, 2, col2);
        break;
    }
    case 2:
    case 3:
    case 9:
    case 0xD:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x28:
        switch (nd->id) {
        case 0:
            break;
        case 1:
            p++;
            break;
        }
        if (p->h12 <= 0 || p->h12 > 10) {
            break;
        }
        vec_copy(&scl, &p->scale);
        switch (o->base.unkD) {
        case 0x18:
            scl.x *= D_09C015E8_game_task[o->base.unk8B];
            scl.y *= D_09C015E8_game_task[o->base.unk8B];
            scl.z *= D_09C015E8_game_task[o->base.unk8B];
        case 9:
        case 0x16:
        case 0x17:
            scl.x *= 0.5f;
            scl.y *= 0.5f;
            scl.z *= 0.5f;
            break;
        case 0x1A:
            scl.x *= 1.5f;
            scl.y *= 1.5f;
            scl.z *= 1.5f;
            mdl0 = (Mdl *)mdl;
            tex0 = tex;
            break;
        case 0x1B:
            scl.x *= 1.8f;
            scl.y *= 1.8f;
            scl.z *= 1.8f;
            mdl0 = (Mdl *)mdl;
            tex0 = tex;
            break;
        case 0x19:
            scl.x *= 1.1f;
            scl.y *= 1.1f;
            scl.z *= 1.1f;
            mdl0 = (Mdl *)mdl;
            tex0 = tex;
            break;
        case 0x28:
            mdl0 = (Mdl *)mdl;
            tex0 = tex;
            break;
        case 0x1D:
            return;
        default:
            mdl0 = (Mdl *)mdl;
            tex0 = tex;
            break;
        }
        switch (o->base.unkD) {
        case 2:
            key = D_09C007D0_game_task;
            break;
        case 0x19:
            key = D_09C007E8_game_task;
            break;
        case 3:
        case 0xD:
        case 0x1A:
        case 0x1B:
            key = D_09C00800_game_task;
            break;
        case 0x17:
            key = D_09C00C00_game_task;
            break;
        case 0x1C:
        case 0x1D:
        case 0x28:
            key = D_09C00CF0_game_task;
            break;
        default:
            key = D_09C00BE8_game_task;
            break;
        }
        func_09B80AF8_game_task(o, key, p->h12, &col);
        SCALE(&m, scl);
        rot_z(&m, ANGU(p->h18));
        POS();
        mul33(CAM, &m, &m);
        func_09B80E20_game_task(o, (char *)mdl0, tex0, &m, col.w, t, mode);
        break;
    case 4:
        GE_PUT(0xE7000001);
        cnt = 3;
        for (i = 0; i < cnt; i++, p++) {
            if (p->b23 != 0) {
                flag = 0;
                switch (o->b112) {
                case 0:
                    switch (p->b10) {
                    case 0:
                        break;
                    default:
                        continue;
                    }
                    switch (((Owner *)((char *)((void *)o->base.unk10)))->b1E8) {
                    case 0x11:
                    case 0x2F:
                        md = 0;
                        break;
                    case 0x16:
                        md = 7;
                        break;
                    default:
                        return;
                    }
                    key = (Key *)D_09C00850_game_task;
                    v = 1.0f - 0.125f * (f32)(*(s16 *)&o->base.unkC2 & 7);
                    GE_V(v);
                    func_09B80AF8_game_task(o, key, p->h12, &col);
                    break;
                case 1:
                    switch (p->b10) {
                    case 0:
                        switch (((Owner *)((char *)((void *)o->base.unk10)))->b1E8) {
                    case 0x11:
                    case 0x2F:
                        md = 7;
                        break;
                    case 0x16:
                        md = 11;
                        break;
                    default:
                        return;
                    }
                        flag = 1;
                        break;
                    case 1:
                        switch (((Owner *)((char *)((void *)o->base.unk10)))->b1E8) {
                    case 0x11:
                    case 0x2F:
                        md = 0;
                        break;
                    case 0x16:
                        md = 7;
                        break;
                    default:
                        return;
                    }
                        v = 1.0f - 0.125f * (f32)(*(s16 *)&o->base.unkC2 & 7);
                        GE_V(v);
                        break;
                    case 2:
                        switch (((Owner *)((char *)((void *)o->base.unk10)))->b1E8) {
                    case 0x11:
                    case 0x2F:
                        md = 1;
                        break;
                    case 0x16:
                        md = 8;
                        break;
                    default:
                        return;
                    }
                        v = 0.1f * (f32)(*(s16 *)&o->base.unkC2 % 10);
                        GE_V(v);
                        break;
                    default:
                        continue;
                    }
                    col.w = RGBA(r, g, b, p->b11);
                    break;
                case 2:
                case 3:
                    flag2 = 0;
                    switch (p->b10) {
                    case 1:
                        switch (((Owner *)((char *)((void *)o->base.unk10)))->b1E8) {
                    case 0x11:
                    case 0x2F:
                        md = 0;
                        break;
                    case 0x16:
                        md = 7;
                        break;
                    default:
                        return;
                    }
                        v = 1.0f - 0.125f * (f32)(*(s16 *)&o->base.unkC2 & 7);
                        GE_V(v);
                        if (o->b112 == 3) {
                            flag2 = 1;
                        }
                        break;
                    case 2:
                        switch (((Owner *)((char *)((void *)o->base.unk10)))->b1E8) {
                    case 0x11:
                    case 0x2F:
                        md = 1;
                        break;
                    case 0x16:
                        md = 8;
                        break;
                    default:
                        return;
                    }
                        v = 0.1f * (f32)(*(s16 *)&o->base.unkC2 % 5);
                        GE_V(v);
                        break;
                    default:
                        continue;
                    }
                    if (flag2) {
                        func_09B80AF8_game_task(o, D_09C00948_game_task, p->h12, &col);
                    } else {
                        col.w = (p->b11 << 24) | 0xFFFFFF;
                    }
                    break;
                default:
                    continue;
                }
                if (flag) {
                    SCALE(&m, p->scale);
                    mul33(CAM, &m, &m);
                } else {
                    mtx_scale(&m, p->scale.x, p->scale.y, 4.0f);
                    rot_zxy(&m, ANGU(p->h18), ANG(o->base.unk90[0]), ANG(o->base.unk90[1]));
                }
                POS();
                func_09B80E20_game_task(o, mdl, tex, &m, col.w, 2, md);
                GE_PUT(0x4A000000);
                GE_PUT(0x4B000000);
                p++;
            }
        }
        break;
    case 5:
        mtx_identity(&m);
        POS();
        mul33(CAM2, &m, &m);
        func_09B80E20_game_task(o, mdl, tex, &m, -1, t, mode);
        break;
    case 6:
        switch (nd->id) {
        case 0:
            n6 = 1;
            break;
        case 1:
            n6 = 5;
            p++;
            break;
        }
        GE_PUT(0xE7000001);
        for (i = 0; i < n6; i++, p++) {
            s16 lim = D_09C00B58_game_task[p->b10];
            if (p->h12 > 0 && p->h12 <= lim) {
                func_09B80AF8_game_task(o, D_09C00B40_game_task[p->b10], p->h12, &col);
                md = D_09C00B68_game_task[p->b10];
                switch (nd->id) {
                case 0:
                    mtx_identity(&m);
                    rot_xyz(&m, ANG(o->base.unk90[0]), ANG(o->base.unk90[1]), 0.0f);
                    func_09B80A00_game_task(o, &m, (Vec *)(f32 *)(f32 *)o->base.unk40);
                    SCALE_ROW(0, p->scale.x);
                    SCALE_ROW(1, p->scale.y);
                    SCALE_ROW(2, p->scale.z);
                    t = 2;
                    POS();
                    break;
                case 1:
                    scl.x = p->scale.x;
                    scl.y = p->scale.y;
                    scl.z = p->scale.z;
                    SCALE(&m, scl);
                    switch (p->b10) {
                    case 3:
                        rot.y = ANG(o->base.unk90[1]);
                        rot.z = ANGU(p->h18);
                        rot_z(&m, rot.z);
                        rot_y(&m, rot.y);
                        v = 0.0234375f * (f32)p->h12;
                        GE_V(v);
                        break;
                    default:
                        GE_PUT(0xDBFF0006);
                        rot.z = ANGU(p->h18);
                        rot_z(&m, rot.z);
                        mul33(CAM, &m, &m);
                        t = 2;
                        break;
                    }
                    POS();
                    break;
                }
                func_09B80E20_game_task(o, mdl, tex, &m, col.w, t, md);
                GE_PUT(0x4A000000);
                GE_PUT(0x4B000000);
            }
        }
        break;
    case 7:
        cnt = 2;
        GE_PUT(0xE7000001);
        for (i = 0; i < cnt; i++) {
            switch (p->b10) {
            case 0:
                mtx_identity(&m);
                rot_xyz(&m, ANG(o->base.unk90[0]), ANG(o->base.unk90[1]), 0.0f);
                func_09B80A00_game_task(o, &m, (Vec *)(f32 *)(f32 *)o->base.unk40);
                SCALE_ROW(0, p->scale.x);
                SCALE_ROW(2, 2.0f);
                mode = 5;
                POS();
                break;
            case 1:
                continue;
                /* HYPOTHESIS, no byte of it is in the image. The registers of the
                 * original need a VFPU asm statement that the compiler removes as dead
                 * code somewhere in this loop (dead calls or plain writes do not do it,
                 * and the other loops must not have one). Its place and its content
                 * are unknown: this one is the simplest that matches. */
                mtx_identity(&m);
                break;
            }
            POS();
            col.w = 0xFF8AB6D8;
            func_09B80E20_game_task(o, mdl, tex, &m, col.w, t, mode);
            GE_PUT(0x4A000000);
            GE_PUT(0x4B000000);
        }
        break;
    case 8:
        if (p->h12 > 0 && p->h12 < 9) {
            GE_PUT(0xE7000001);
            md = D_09C014C0_game_task[o->b113];
            t = 2;
            SCALE(&m, p->scale);
            if (o->base.unk8A & 1) {
                rot_y(&m, 3.1415927f);
            }
            POS();
            key = D_09C00BC0_game_task;
            func_09B80AF8_game_task(o, key, p->h12, &col);
            u = 0.25f * (f32)((o->b112 >> 1) % 3);
            v = 0.125f - 0.015625f * (f32)p->h12;
            GE_U(u);
            GE_V(v);
            mul33(CAM2, &m, &m);
            func_09B80E20_game_task(o, mdl, tex, &m, col.w, t, md);
            GE_PUT(0x4A000000);
            GE_PUT(0x4B000000);
        }
        break;
    case 0xE:
        GE_PUT(0xE7000001);
        t = 2;
        SCALE(&m, p->scale);
        rot_xyz(&m, ANG(o->base.unk90[0]), ANG(o->base.unk90[1]), 0.0f);
        POS();
        col.w = -1;
        u = (f32)(*(s16 *)&o->base.unkC2 & 0xF) / 16.0f;
        v = 1.0f;
        GE_PUT((*(u32 *)&u >> 8) | 0x4A000000);
        GE_V(v);
        func_09B80E20_game_task(o, mdl, tex, &m, col.w, t, mode);
        break;
    case 0x14:
        if (o->base.unkD == 0x14 && p->b10 != 0) {
            mode = 0x49;
        }
    case 0x10:
        if (((Owner *)((char *)((void *)o->base.unk10)))->b1E8 == 0x54) {
            func_09C34320(D_09D19760, &col2);
        } else {
            col2.w = -1;
        }
        goto draw;
    case 0x1F:
    case 0x21:
    case 0x23:
    case 0x29:
        func_09C34320(D_09D19760, &col2);
    draw:
        if (((Owner *)((char *)((void *)o->base.unk10)))->b1E8 == 0x54) {
            id = func_088DE060(D_09A4F0D0, *(u8 *)&o->base.unkC4);
            if (id == -1) {
                return;
            }
            mdl = (char *)get_a(D_09D19760, (u8)id);
            tex = (char *)get_b(D_09D19760, (u8)id);
            vec_scale(&scl, &p->scale, 0.5f);
            SCALE(&m, scl);
            rot_xyz(&m, ANGU(p->h14), ANGU(p->h16), ANGU(p->h18));
            POS();
            func_09B80E20_game_task(o, mdl, tex, &m, col2.w, t, 0);
        } else {
            SCALE(&m, p->scale);
            rot_xyz(&m, ANGU(p->h14), ANGU(p->h16), ANGU(p->h18));
            POS();
            func_09B80E20_game_task(o, (char *)mdl0, tex0, &m, col2.w, t, mode);
        }
        break;
    case 0xF:
    case 0x11:
        if (((Owner *)((char *)((void *)o->base.unk10)))->b1E8 == 0x54) {
            func_09C34320(D_09D19760, &col2);
        } else {
            col2.w = -1;
        }
        goto draw2;
    case 0x1E:
    case 0x20:
    case 0x22:
        func_09C34320(D_09D19760, &col2);
    draw2:
        switch (nd->id) {
        case 0:
            SCALE(&m, p->scale);
            rot_xyz(&m, ANGU(p->h14), ANGU(p->h16), ANGU(p->h18));
            POS();
            func_09B80E20_game_task(o, mdl, tex, &m, col2.w, t, mode);
            break;
        case 1: {
            s32 j;
            u8 num;
            u8 *idx;
            Mat *mat;
            SCALE(&m, p->scale);
            POS();
            h = o->base.unk40[1] - nd->pos.y;
            num = func_08862748((UnkObj_A_50_0 *)mdl0->w0, 0x32);
            idx = func_08862768((UnkObj_A_50_0 *)mdl0->w0, 0x32, 0);
            for (j = 0; j < num; j++, idx++) {
                mat = mdl0->mat + *idx;
                if (o->base.unkA0[1] >= 0.0f) {
                    mat->c0.b3 = 0;
                } else if (h >= 3500.0f) {
                    mat->c0.b3 = 0;
                } else if (h <= 2000.0f) {
                    mat->c0.b3 = 0xFF;
                } else {
                    mat->c0.b3 = (u32)(255.0f * (1.0f - (h - 2000.0f) / 1500.0f));
                }
            }
            func_09B80E20_game_task(o, (char *)mdl0, tex0, &m, col2.w, t, 0x32);
            break;
        }
        }
        break;
    case 0x12:
        t = 2;
        SCALE(&m, p->scale);
        rot_zxy2(&m, ANG(o->base.unk90[0]), ANG(o->base.unk90[1]), ANGU(p->h18));
        POS();
        GE_PUT(0xE7000001);
        v = 0.1f * (f32)(*(s16 *)&o->base.unkC2 % 10);
        GE_V(v);
        col.w = -1;
        func_09B80E20_game_task(o, mdl, tex, &m, col.w, t, mode);
        break;
    case 0x13:
        SCALE(&m, p->scale);
        rot_xyz(&m, ANGU(p->h14), ANGU(p->h16), ANGU(p->h18));
        POS();
        col.w = 0xFF808080;
        func_09B80E20_game_task(o, mdl, tex, &m, col.w, t, mode);
        break;
    case 0x15:
        GE_PUT(0xE7000001);
        cnt = 3;
        for (i = 0; i < cnt; i++, p++) {
            if (p->b23 != 0) {
                flag = 0;
                switch (o->b112) {
                case 0:
                    switch (p->b10) {
                    case 0:
                        break;
                    default:
                        continue;
                    }
                    md = 0;
                    key = (Key *)D_09C00CB0_game_task;
                    v = 1.0f - 0.125f * (f32)(*(s16 *)&o->base.unkC2 & 7);
                    GE_V(v);
                    func_09B80AF8_game_task(o, key, p->h12, &col);
                    break;
                case 1:
                    switch (p->b10) {
                    case 0:
                        md = 4;
                        v = 0.0f;
                        flag = 1;
                        break;
                    case 1:
                        md = 0;
                        v = 1.0f - 0.125f * (f32)(*(s16 *)&o->base.unkC2 & 7);
                        break;
                    case 2:
                        md = 1;
                        v = 0.1f * (f32)(*(s16 *)&o->base.unkC2 % 10);
                        break;
                    default:
                        continue;
                    }
                    GE_V(v);
                    col.w = (p->b11 << 24) | 0xFFFFFF;
                    break;
                case 2:
                case 3:
                    flag2 = 0;
                    switch (p->b10) {
                    case 1:
                        md = 0;
                        v = 1.0f - 0.125f * (f32)(*(s16 *)&o->base.unkC2 & 7);
                        if (o->b112 == 3) {
                            flag2 = 1;
                        }
                        break;
                    case 2:
                        md = 1;
                        v = 0.1f * (f32)(*(s16 *)&o->base.unkC2 % 5);
                        break;
                    default:
                        continue;
                    }
                    GE_V(v);
                    if (flag2) {
                        func_09B80AF8_game_task(o, D_09C00948_game_task, p->h12, &col);
                    } else {
                        col.w = (p->b11 << 24) | 0xFFFFFF;
                    }
                    break;
                default:
                    continue;
                }
                if (flag) {
                    if (o->base.unk8B == 1) {
                        mtx_scale(&m, 0.5f * p->scale.x, 0.5f * p->scale.y, p->scale.z);
                    } else {
                        SCALE(&m, p->scale);
                    }
                    mul33(CAM, &m, &m);
                } else {
                    if (o->base.unk8B == 1) {
                        mtx_scale(&m, 0.5f * p->scale.x, 0.5f * p->scale.y, 4.0f);
                    } else {
                        mtx_scale(&m, p->scale.x, p->scale.y, 4.0f);
                    }
                    rot_zxy(&m, ANGU(p->h18), ANG(o->base.unk90[0]), ANG(o->base.unk90[1]));
                }
                POS();
                func_09B80E20_game_task(o, mdl, tex, &m, col.w, 2, md);
            }
        }
        break;
    }
    GE_PUT(0xE7000000);
    GE_PUT(0x4A000000);
    GE_PUT(0x4B000000);
}
