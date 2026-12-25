/* unit_09D3C058: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D3C058_em75.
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
extern char D_09D58B50_em75[];
extern char D_09D58B88_em75[];
extern char D_09D58BD0_em75[];
extern char D_09D58BF0_em75[];
extern char D_09D58C10_em75[];
extern char D_09D58C48_em75[];
extern char D_09D58C90_em75[];
extern char D_09D58CB0_em75[];

extern u8 func_08865BAC(UnkObj_A *);
extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern u32 func_088900C4(Unk08A631A0 *, s32);
extern s32 func_09CADE18(s32, UnkObj_A_50 *, UnkObj_A_70 *, s32, s32, Vec *, Vec *, Vec *, char *, Vec *, char *, char *);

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

static inline UnkObj_A_50 *tex_a(Unk09D19760 *g) { return &g->unk19040[0]; }
static inline UnkObj_A_70 *tex_b(Unk09D19760 *g) { return &g->unk19460[0]; }

void func_09D3C058_em75(Unk09AC46B0 *p) {
    Vec pos;
    Vec ang;
    Vec rot;
    Vec scl;

    if (func_08865BAC((UnkObj_A *)p) != 0) {
        func_08865F24((UnkObj_A *)p, &pos, 0x22);
        vec_set(&scl, 1.5f, 1.5f, 1.5f, 0.0f);
        if (p->unk1E8 == 0x4C) {
            vec_set(&ang, 0.0f, ANG(p->unk1F4), (f32)func_088900C4(D_08A631A0, 1), 0.0f);
            vec_set(&rot, 0.0f, 0.0f, ANG(0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 10)), 0.0f);
            func_09CADE18(0x114D, (UnkObj_A_50 *)tex_a(D_09D19760), (UnkObj_A_70 *)tex_b(D_09D19760), 0x4A, 0x14, &pos, &ang, &scl,
                          D_09D58B50_em75, &rot, D_09D58B88_em75, D_09D58BD0_em75);
            vec_set(&ang, 0.0f, ANG(p->unk1F4), (f32)func_088900C4(D_08A631A0, 1), 0.0f);
            vec_set(&rot, 0.0f, 0.0f, ANG(0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 10)), 0.0f);
            func_09CADE18(0x114D, (UnkObj_A_50 *)tex_a(D_09D19760), (UnkObj_A_70 *)tex_b(D_09D19760), 0x4A, 0x14, &pos, &ang, &scl,
                          D_09D58C10_em75, &rot, D_09D58C48_em75, D_09D58C90_em75);
        } else {
            vec_set(&ang, 0.0f, ANG(p->unk1F4), (f32)func_088900C4(D_08A631A0, 1), 0.0f);
            vec_set(&rot, 0.0f, 0.0f, ANG(0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 10)), 0.0f);
            func_09CADE18(0x214D, (UnkObj_A_50 *)tex_a(D_09D19760), (UnkObj_A_70 *)tex_b(D_09D19760), 0x4A, 0x14, &pos, &ang, &scl,
                          D_09D58B50_em75, &rot, D_09D58B88_em75, D_09D58BF0_em75);
            vec_set(&ang, 0.0f, ANG(p->unk1F4), (f32)func_088900C4(D_08A631A0, 1), 0.0f);
            vec_set(&rot, 0.0f, 0.0f, ANG(0.1f * (f32)((u16)func_088900C4(D_08A631A0, 1) % 10)), 0.0f);
            func_09CADE18(0x214D, (UnkObj_A_50 *)tex_a(D_09D19760), (UnkObj_A_70 *)tex_b(D_09D19760), 0x4A, 0x14, &pos, &ang, &scl,
                          D_09D58C10_em75, &rot, D_09D58C48_em75, D_09D58CB0_em75);
        }
    }
}
