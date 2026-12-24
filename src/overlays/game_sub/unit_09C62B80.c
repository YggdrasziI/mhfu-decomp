#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    Vec r[4];
} __attribute__((aligned(16))) Mtx;

typedef struct Rec {
    char pad0[0x10];
    Vec pos;
    char pad20[0x20];
} Rec;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern Mtx *func_08865F68(UnkObj_A *, s32);

static inline void vec_xform(Vec *src, Mtx *m, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(m)
        lv.q C210, 0x10(m)
        lv.q C220, 0x20(m)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

void func_09C62B80_game_sub(char *o, Rec *recs, s16 idx) {
    Mtx *m;

    switch (idx) {
    case 0:
        recs[idx].pos.x = *(f32 *)(o + 0x10) + (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 16);
        recs[idx].pos.y = *(f32 *)(o + 0x14) + (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 16);
        recs[idx].pos.z = *(f32 *)(o + 0x18) + (f32)((func_088900C4(D_08A631A0, 1) & 0x1F) - 16);
        if (*(u8 *)(o + 0x24) != 11) {
            m = func_08865F68((UnkObj_A *)*(void **)(o + 0xC), *(u8 *)(o + 0x2A));
            vec_xform(&recs[idx].pos, m, &recs[idx].pos);
            recs[idx].pos.x += m->r[3].x;
            recs[idx].pos.y += m->r[3].y;
            recs[idx].pos.z += m->r[3].z;
        }
        break;
    case 1:
    case 2:
        vec_copy(&recs[0].pos, &recs[idx].pos);
        break;
    }
}
