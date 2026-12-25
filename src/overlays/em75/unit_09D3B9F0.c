/* unit_09D3B9F0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3B9F0_em75.
 */
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))

extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760;
extern char D_09D58A78_em75[];
extern char D_09D58AB0_em75[];
extern char D_09D58AD0_em75[];
extern char D_09D58B08_em75[];
extern char D_09D58B30_em75[];

extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CACF28(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, char *, char *);
extern void func_09CAD2C8(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, Vec *, char *, char *);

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

static inline void vec_add(Vec *b, Vec *a, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

static inline void vec_rot_y(Vec *v, f32 ang) {
    f32 *pa = &ang;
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

static inline UnkObj_A_50 *tex_a(Unk09D19760 *g) {
    return &g->unk19040[0];
}

static inline UnkObj_A_70 *tex_b(Unk09D19760 *g) {
    return &g->unk19460[0];
}

void func_09D3B9F0_em75(Unk09AC46B0 *p, s32 arg1) {
    Vec pos;
    Vec off;
    Vec rot;
    Vec ang;
    Vec scl;

    if (func_08865BAC((UnkObj_A *)p) != 0 && p->unk1E8 == 0x4B) {
        switch (arg1) {
        case 0:
            func_08865F24((UnkObj_A *)p, &pos, 0x25);
            vec_set(&ang, 0.0f, (func_088900C4(D_08A631A0, 1) & 1) ? 0.0f : 3.1415927f, 0.0f, 0.0f);
            vec_set(&scl, 0.8f + 0.01f * (f32)(func_088900C4(D_08A631A0, 1) % 40), 1.0f, 1.0f, 0.0f);
            vec_set(&rot, 0.0f, -15.0f, 0.0f, 0.0f);
            vec_set(&off, (f32)(func_088900C4(D_08A631A0, 1) % 80 - 40), 0.0f,
                    50.0f + (f32)(func_088900C4(D_08A631A0, 1) % 60) - 30.0f, 0.0f);
            vec_rot_y(&off, ANG((u32)*(u16 *)&p->unk1F4));
            vec_add(&off, &pos, &pos);
            func_09CAD2C8(0x200E, (UnkObj_A_50 *)tex_a(D_09D19760), (UnkObj_A_70 *)tex_b(D_09D19760),
                          (s16)((func_088900C4(D_08A631A0, 1) & 1) ? 0x5E : 0x24), 0x1E, &pos, &ang, &scl, &rot,
                          D_09D58A78_em75, D_09D58AB0_em75);
            vec_set(&ang, 0.0f, (func_088900C4(D_08A631A0, 1) & 1) ? 0.0f : 3.1415927f, 0.0f, 0.0f);
            vec_set(&scl, 0.5f, 0.5f, 0.5f, 0.0f);
            func_09CACF28(0x200D, (UnkObj_A_50 *)tex_a(D_09D19760), (UnkObj_A_70 *)tex_b(D_09D19760), 0x55, 0xD, &pos, &ang,
                          &scl, D_09D58AD0_em75, D_09D58B08_em75, D_09D58B30_em75);
            break;
        case 1:
            func_08865F24((UnkObj_A *)p, &pos, 0x26);
            vec_set(&off, 0.0f, 0.0f, 60.0f, 0.0f);
            vec_rot_y(&off, ANG((u32)*(u16 *)&p->unk1F4));
            vec_add(&off, &pos, &pos);
            vec_set(&ang, 0.0f, (func_088900C4(D_08A631A0, 1) & 1) ? 0.0f : 3.1415927f, 0.0f, 0.0f);
            vec_set(&scl, 1.0f, 1.0f, 1.0f, 0.0f);
            func_09CACF28(0x210D, (UnkObj_A_50 *)tex_a(D_09D19760), (UnkObj_A_70 *)tex_b(D_09D19760), 0x55, 0xD, &pos, &ang,
                          &scl, D_09D58AD0_em75, D_09D58B08_em75, D_09D58B30_em75);
            break;
        }
    }
}
