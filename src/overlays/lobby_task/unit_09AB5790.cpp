/* unit_09AB5790: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB5790_lobby_task.
 */
#include "unk_draw.h"
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_objects.h"

/* Draws a model in a window: GE state, scissor and vertices by the index at
 * +0x10FE, a camera of its own, the bone matrices (tables by the kind at
 * +0x10F0, the mode at +0x10F1 and the pose at +0x10F2), then the groups of
 * the part; mode 5 with pose 7 draws the part a second time with another
 * matrix. The first camera is put back at the end. The vector helpers are
 * those of src/unit_088D3F68.cpp. The scissor words go through a put helper
 * with a signed parameter, the other words through an unsigned one. */

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Vec {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    float m[16];
} __attribute__((aligned(16))) Mtx;

typedef struct Bone {
    char pad0[0x150];
    Mtx unk150;
    char pad190[0xC0];
} Bone;

typedef struct Mat {
    u8 unk0[16];
} Mat;

typedef struct Part {
    char *unk0;
    s32 unk4;
    Mat *unk8;
} Part;

typedef struct Mdl {
    char pad0[0x110];
    Bone *unk110[1];
} Mdl;

typedef struct Hdr {
    char pad0[5];
    u8 unk5;
} Hdr;

typedef struct Kind {
    Vec unk0;
    Vec rot;    /* 0x10 */
    Vec ofs;    /* 0x20 */
    float scale; /* 0x30 */
    float pad34[3];
} Kind;

typedef struct Vtx {
    s16 v[8];
} Vtx;

extern "C" {

extern u32 *D_089CC000;
extern Unk089CBFFC *D_089CBFFC;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09D19760 *D_09D19760;
extern Kind D_09B07CD0_lobby_task[];
extern float D_09B07CE4_lobby_task[][16];
extern float D_09B07D00_lobby_task[][16];
extern Vec D_09B08150_lobby_task[][2];
extern Vec D_09B082B0_lobby_task[][2];
extern u16 D_09B085D0_lobby_task[][4];
extern u16 D_09B085D2_lobby_task[][4];
extern u16 D_09B085D4_lobby_task[][4];
extern u16 D_09B085D6_lobby_task[][4];
extern Vtx D_09B085E0_lobby_task[];
extern Vec D_09B08600_lobby_task[];
extern float D_09B08620_lobby_task;
extern float D_09B08628_lobby_task;

extern void func_088140C4(Unk089CBBE4 *, Vec *);
extern void func_088140E4(Unk089CBBE4 *, Vec *);
extern void func_08814104(Unk089CBBE4 *, Vec *);
extern void func_08814268(Unk089CBBE4 *, Vec *, Vec *, Vec *);
extern void func_0884CDE4(Unk089CBFFC *, Mtx *);
extern void func_08862354(Mtx *, char *);
extern void func_0886171C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern u8 func_08862748(UnkObj_A_50_0 *, s32);
extern u8 *func_08862768(UnkObj_A_50_0 *, s32, s32);
extern void func_088640F8(UnkObj_A_80 *, char *, float, float, float);
extern void func_088641C0(UnkObj_A_80 *);
extern void func_0886477C(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, s32);
extern void func_088CF2C8(Unk088CE05C *arg0, u8 arg1, u8 arg2);
extern void func_088D08D4(Unk088CE05C *arg0, u8 arg1, s32 arg2, u8 arg3);
extern u8 func_088D27F4(UnkObj_A *);
extern s32 func_088D2830(UnkObj_A *);
extern s32 func_088D286C(Unk09A652A0 *);

static inline void ge_put(u32 v) {
    *D_089CC000 = v;
    D_089CC000++;
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_add(Vec *dst, Vec &ra, Vec &rb) {
    Vec *a = &ra;
    Vec *b = &rb;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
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

static inline void vec_set(Vec *dst, float x, float y, float z, float w) {
    float *px = &x;
    float *py = &y;
    float *pz = &z;
    float *pw = &w;
    asm {
        lv.s S000, 0(px)
        lv.s S001, 0(py)
        lv.s S002, 0(pz)
        lv.s S003, 0(pw)
        sv.q C000, 0(dst)
    }
}

static inline void mtx_identity(Mtx *dst) {
    asm {
        vmidt.q E000
        sv.q C000, 0(dst)
        sv.q C010, 0x10(dst)
        sv.q C020, 0x20(dst)
        sv.q C030, 0x30(dst)
    }
}

static inline void mtx_scale(Mtx *dst, float x, float y, float z) {
    mtx_identity(dst);
    dst->m[0] = x;
    dst->m[5] = y;
    dst->m[10] = z;
}

static inline void mtx_mul3(Mtx *dst, Mtx *a, Mtx *b) {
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

static inline void rot_xyz(Mtx *m, float x, float y, float z) {
    rot_x(m, x);
    rot_y(m, y);
    rot_z(m, z);
}

static inline void vec_rot_y(Vec *v, float a) {
    float *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}


static inline void vec_scale(Vec *dst, Vec &rs, float s) {
    Vec *src = &rs;
    float *ps = &s;
    asm {
        lv.q C000, 0(src)
        lv.s S010, 0(ps)
        vscl.t C000, C000, S010
        sv.q C000, 0(dst)
    }
}

static inline void vec3_copy(float *dst, Vec *src) {
    float x = src->x;
    float y = src->y;
    float z = src->z;
    dst[0] = x;
    dst[1] = y;
    dst[2] = z;
}

static inline float ANG16(s32 a) {
    return 9.58738e-5f * (float)a;
}

static inline void vec3_set(float *d, float x, float y, float z) {
    d[0] = x;
    d[1] = y;
    d[2] = z;
}

static inline float draw_scale(char *arg0) {
    if (*(u8 *)(arg0 + 0x10FD) == 1) {
        return 2.0f;
    }
    return 1.0f;
}

typedef struct GHdr {
    char pad0[0x1C];
    u16 count;
} GHdr;

typedef struct Grp {
    GHdr *hdr;
} Grp;

static inline void ge_put_s(s32 v) {
    *D_089CC000 = v;
    D_089CC000++;
}

static inline void vec_add_to(Vec &b0, Vec *dst) {
    Vec *a = dst;
    Vec *b = &b0;
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

#define KIND (*(u8 *)(arg0 + 0x10F0))
#define MODE (*(u8 *)(arg0 + 0x10F1))
#define POSE (*(u8 *)(arg0 + 0x10F2))
#define MOTION (*(u16 *)(arg0 + 0x10F4))
#define WIN (*(u8 *)(arg0 + 0x10FE))
#define MTX ((Mtx *)(arg0 + 0x10))

void func_09AB5790_lobby_task(char *arg0) {
    /* The stack slots are in the reverse of this order. */
    Vec cam0;
    Vec cam1;
    Vec cam2;
    Vec eye;
    Vec at;
    Vec up;
    Mtx ident;
    Vec rot;
    Vec scl;
    Vec pos;
    Mtx world;
    Vec ofs;
    Mdl *mdl;
    Part *part;
    Bone *bone;
    float scale;
    s32 i;
    s32 j;
    u8 n;
    u8 *ids;
    Mat *m;
    char *a;
    s32 k;
    s32 l;
    u8 n2;
    u8 *ids2;
    Bone *bone2;
    char *b;

    ge_put(0x23000001);
    ge_put(0xC6000107);
    ge_put(0xC9000100);
    ge_put(0xC7000000);
    ge_put_s((D_09B085D2_lobby_task[WIN][0] << 10) | 0xD4000000 | D_09B085D0_lobby_task[WIN][0]);
    ge_put_s((D_09B085D6_lobby_task[WIN][0] << 10) | 0xD5000000 | D_09B085D4_lobby_task[WIN][0]);
    ge_put(0x1E000000);
    ge_put(0xDE000001);
    ge_put(0xDBFF0006);
    ge_put(0x21000001);
    ge_put(0xDF000032);
    ge_put((((u32)&D_09B085E0_lobby_task[WIN] & 0xFF000000) >> 8) | 0x10000000);
    ge_put((((u32)&D_09B085E0_lobby_task[WIN] << 8) >> 8) | 0x01000000);
    ge_put(0x12800118);
    ge_put(0x04060002);
    ge_put(0x21000000);
    ge_put(0xDBFFC007);
    ge_put(0xDE000005);
    ge_put(0x1E000001);
    func_088140C4(D_089CBBE4, &cam0);
    func_088140E4(D_089CBBE4, &cam1);
    func_08814104(D_089CBBE4, &cam2);
    vec_set(&eye, 0.0f, 0.0f, 500.0f, 0.0f);
    vec_set(&at, 0.0f, 0.0f, 0.0f, 0.0f);
    vec_set(&up, 0.0f, 1.0f, 0.0f, 0.0f);
    func_08814268(D_089CBBE4, &eye, &at, &up);
    ge_put(0x22000001);
    ge_put(0x21000000);
    ge_put(0xDBFFC007);
    scale = draw_scale(arg0);
    mdl = (Mdl *)((MODE < 5) ? arg0 + 0x80 : arg0 + 0xF80);
    bone = mdl->unk110[0];
    mtx_identity(&ident);
    func_0884CDE4(D_089CBFFC, &ident);
    for (i = 0; bone != 0; i++) {
        mtx_identity(MTX);
        vec_scale(&scl, *(Vec *)(arg0 + 0x220), D_09B07CD0_lobby_task[KIND].scale);
        mtx_scale(MTX, scl.x, scl.y, scl.z);
        rot.x = ANG16(*(s32 *)(arg0 + 0x1F0) & 0xFFFF);
        rot.y = ANG16(*(s32 *)(arg0 + 0x1F4) & 0xFFFF);
        rot.z = ANG16(*(s32 *)(arg0 + 0x1F8) & 0xFFFF);
        rot.w = 0.0f;
        switch (MODE) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            vec_add(&rot, rot, D_09B07CD0_lobby_task[KIND].rot);
            rot_xyz(MTX, rot.x, rot.y, rot.z);
            vec_add(&pos, *(Vec *)(arg0 + 0x1100), D_09B07CD0_lobby_task[KIND].ofs);
            break;
        case 5:
        case 6:
            switch (MOTION) {
            case 0xE0:
                vec_set(&pos, 1.85004902f, -1.27409041f, 1.04719758f, 0.0f);
                vec_add(&rot, rot, pos);
                break;
            case 0x218:
                vec_copy(&rot, &D_09B08600_lobby_task[i]);
                break;
            default:
                vec_add_to(D_09B08150_lobby_task[POSE][i], &rot);
                break;
            }
            rot_xyz(MTX, rot.x, rot.y, rot.z);
            vec_scale(&pos, D_09B082B0_lobby_task[POSE][i], scale);
            vec_add(&pos, pos, *(Vec *)(arg0 + 0x1100));
            vec_add(&pos, pos, D_09B07CD0_lobby_task[KIND].ofs);
            vec_scale(&pos, pos, D_09B07CD0_lobby_task[KIND].scale);
            break;
        }
        vec_add(&pos, pos, *(Vec *)(arg0 + 0x200));
        vec3_set((float *)(arg0 + 0x40), pos.x, pos.y, pos.z);
        mtx_mul3(MTX, MTX, (Mtx *)D_089CBBE4->unkC80);
        mtx_copy(MTX, &bone->unk150);
        bone = mdl->unk110[i + 1];
    }
    if (MODE == 5 || MODE == 6) {
        func_088CF2C8((Unk088CE05C *)arg0, *(u8 *)(arg0 + 0x612), 0x20);
    }
    func_088640F8((UnkObj_A_80 *)mdl, 0, 1.0f, 1.0f, 1.0f);
    func_088641C0((UnkObj_A_80 *)mdl);
    part = (Part *)((MODE < 5) ? arg0 + 0x50 : arg0 + 0xF60);
    for (k = 0; k < ((Grp *)part)->hdr->count; k++) {
        n = func_08862748((UnkObj_A_50_0 *)part->unk0, k);
        ids = func_08862768((UnkObj_A_50_0 *)part->unk0, k, 0);
        for (l = 0; l < n; l++) {
            m = &part->unk8[ids[l]];
            switch (MODE) {
            case 0:
            case 2:
            case 3:
            case 4:
                if (m->unk0[8] == 1) {
                    m->unk0[3] = 0;
                }
                break;
            case 5:
            case 6:
                switch (POSE) {
                case 1:
                case 5:
                    if (k == 0 && l == 1 && (u8)func_088D286C((Unk09A652A0 *)arg0) == 0) {
                        m->unk0[3] = 0;
                    }
                    switch (POSE) {
                    case 1:
                        if (k == 0 && l == 2 && (u8)func_088D2830((UnkObj_A *)arg0) == 0) {
                            m->unk0[3] = 0;
                        }
                        break;
                    case 5:
                        if (k == 0 && l == 2 && (u8)func_088D27F4((UnkObj_A *)arg0) == 0) {
                            m->unk0[3] = 0;
                        }
                        break;
                    }
                    break;
                case 7:
                    if (!(l < 3)) {
                        m->unk0[3] = 0;
                    } else {
                        m->unk0[3] = 0xFF;
                    }
                    break;
                }
                func_088D08D4((Unk088CE05C *)arg0, *(u8 *)(arg0 + 0x612), k, 0x20);
                break;
            }
            if (l == 1 && MODE < 5 && *(u8 *)(arg0 + 0x10FC) == 1) {
                *(s32 *)&m->unk0[0] = *(s32 *)(arg0 + 0x10F8);
                *(s32 *)&m->unk0[4] = *(s32 *)(arg0 + 0x10F8);
            }
        }
        if (MODE == 5 && POSE == 7 && k > 0 && (*(Hdr **)(arg0 + 0x7F4))->unk5 == 1) {
            break;
        }
        func_0886477C((UnkObj_A_50 *)part, (UnkObj_A_80 *)mdl, (UnkObj_A_70 *)((MODE < 5) ? arg0 + 0x70 : arg0 + 0x10C0), k);
        ge_put(0x4A000000);
        ge_put(0x4B000000);
        ge_put(0xE0FFFFFF);
        if (*(u8 *)(arg0 + 0x230) == 0xFF) {
            ge_put(0x21000000);
            ge_put(0xDBFFC007);
        }
    }
    if (KIND == 0x11) {
        a = (char *)&D_09D19760->unk19040[0];
        b = (char *)&D_09D19760->unk19460[0];
        mtx_copy(MTX, &world);
        vec_set(&ofs, 0.0f, D_09B08620_lobby_task, D_09B08628_lobby_task, 0.0f);
        vec_rot_y(&ofs, 6.2831855f * (360.0f * (float)*(s32 *)(arg0 + 0x1F4) / 65536.0f / 360.0f) +
                            D_09B07CE4_lobby_task[KIND][0]);
        vec_add((Vec *)&world.m[12], *(Vec *)&world.m[12], ofs);
        func_08862354(&world, a + 0x10);
        func_0886171C((UnkObj_A_50 *)a, 0, (UnkObj_A_70 *)b, (u8)(*(u8 *)(arg0 + 0x4E0) + 0x11));
    }
    bone2 = mdl->unk110[0];
    if (MODE == 5 && POSE == 7) {
        n2 = func_08862748((UnkObj_A_50_0 *)part->unk0, 0);
        ids2 = func_08862768((UnkObj_A_50_0 *)part->unk0, 0, 0);
        for (l = 0; l < n2; l++) {
            m = &part->unk8[ids2[l]];
            if (l < 3) {
                m->unk0[3] = 0;
            } else {
                m->unk0[3] = 0xFF;
            }
        }
        mtx_identity(MTX);
        vec_scale(&scl, *(Vec *)(arg0 + 0x220), D_09B07D00_lobby_task[KIND][0]);
        mtx_scale(MTX, scl.x, scl.y, scl.z);
        rot.x = ANG16(*(u16 *)(arg0 + 0x1F0));
        rot.y = ANG16(*(u16 *)(arg0 + 0x1F4));
        rot.z = ANG16(*(u16 *)(arg0 + 0x1F8));
        rot.w = 0.0f;
        switch (MOTION) {
        case 0xE0:
            vec_set(&pos, 1.39626348f, -0.34906587f, 1.18682396f, 0.0f);
            vec_add(&rot, rot, pos);
            break;
        case 0x161:
        case 0x184:
        case 0x203:
            vec_add(&rot, rot, D_09B08150_lobby_task[POSE][1]);
            rot.y += 3.1415927f;
            break;
        case 0x17A:
            vec_set(&pos, 1.57079637f, 0.0f, 1.22173059f, 0.0f);
            vec_add(&rot, rot, pos);
            break;
        case 0x17B:
            vec_set(&pos, 1.57079637f, 0.0f, 1.29154372f, 0.0f);
            vec_add(&rot, rot, pos);
            break;
        default:
            vec_add(&rot, rot, D_09B08150_lobby_task[POSE][1]);
            break;
        }
        rot_xyz(MTX, rot.x, rot.y, rot.z);
        switch (MOTION) {
        case 0xE0:
            vec_set(&pos, -50.0f, -50.0f, 0.0f, 0.0f);
            vec_scale(&pos, pos, scale);
            vec_add(&pos, pos, *(Vec *)(arg0 + 0x1100));
            vec_add(&pos, pos, D_09B07CD0_lobby_task[KIND].ofs);
            break;
        case 0x161:
        case 0x184:
        case 0x203:
            vec_set(&pos, -84.0f, -60.0f, 2.0f, 0.0f);
            vec_scale(&pos, pos, scale);
            vec_add(&pos, pos, *(Vec *)(arg0 + 0x1100));
            vec_add(&pos, pos, D_09B07CD0_lobby_task[KIND].ofs);
            break;
        case 0x17A:
            vec_set(&pos, -75.0f, -55.0f, 10.0f, 0.0f);
            vec_scale(&pos, pos, scale);
            vec_add(&pos, pos, *(Vec *)(arg0 + 0x1100));
            vec_add(&pos, pos, D_09B07CD0_lobby_task[KIND].ofs);
            break;
        case 0x17B:
            vec_set(&pos, -80.0f, -70.0f, 10.0f, 0.0f);
            vec_scale(&pos, pos, scale);
            vec_add(&pos, pos, *(Vec *)(arg0 + 0x1100));
            vec_add(&pos, pos, D_09B07CD0_lobby_task[KIND].ofs);
            break;
        default:
            vec_scale(&pos, D_09B082B0_lobby_task[POSE][1], scale);
            vec_add(&pos, pos, *(Vec *)(arg0 + 0x1100));
            vec_add(&pos, pos, D_09B07CD0_lobby_task[KIND].ofs);
            break;
        }
        vec_scale(&pos, pos, D_09B07D00_lobby_task[KIND][0]);
        vec_add(&pos, pos, *(Vec *)(arg0 + 0x200));
        vec3_set((float *)(arg0 + 0x40), pos.x, pos.y, pos.z);
        mtx_mul3(MTX, MTX, (Mtx *)D_089CBBE4->unkC80);
        func_0884CDE4(D_089CBFFC, &ident);
        mtx_copy(MTX, &bone2->unk150);
        func_088CF2C8((Unk088CE05C *)arg0, *(u8 *)(arg0 + 0x612), 0x20);
        func_088640F8((UnkObj_A_80 *)mdl, 0, 1.0f, 1.0f, 1.0f);
        func_088641C0((UnkObj_A_80 *)mdl);
        for (k = 0; k < *(u16 *)(part->unk0 + 0x1C); k++) {
            if (k > 0 && (*(Hdr **)(arg0 + 0x7F4))->unk5 != 1) {
                break;
            }
            func_088D08D4((Unk088CE05C *)arg0, *(u8 *)(arg0 + 0x612), k, 0x20);
            func_0886477C((UnkObj_A_50 *)part, (UnkObj_A_80 *)mdl, (UnkObj_A_70 *)((MODE < 5) ? arg0 + 0x70 : arg0 + 0x10C0), k);
            ge_put(0x4A000000);
            ge_put(0x4B000000);
            if (*(u8 *)(arg0 + 0x230) == 0xFF) {
                ge_put(0x21000000);
                ge_put(0xDBFFC007);
            }
        }
    }
    func_08814268(D_089CBBE4, &cam0, &cam1, &cam2);
    ge_put(0x22000000);
    ge_put(0xDBFF8007);
    ge_put_s(0xD4000000);
    ge_put_s(0xD50441E0);
    ge_put(0x23000000);
    ge_put(0xE0FFFFFF);
    ge_put(0xE7000001);
}

}
