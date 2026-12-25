/* unit_09D2E338: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2E338_em54.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern "C" {
extern u8 func_08865BAC(UnkObj_A *);
extern Mtx *func_08865F68(UnkObj_A *, s32);
extern void func_09C59258(Vec *vec, u8 kind, u16 val);
extern void func_09C7BE20(Vec *pos, s32 a, f32 f, s32 b);
void func_09D2E338_em54(Unk089BECA0 *p);
}

static inline void vec_xform(Mtx *mtx, Vec *src, Vec *dst) {
    asm {
        lv.q C100, 0(src)
        lv.q C200, 0(mtx)
        lv.q C210, 0x10(mtx)
        lv.q C220, 0x20(mtx)
        vmov.s S003, S103
        vtfm3.t C000, E200, C100
        sv.q C000, 0(dst)
    }
}

void func_09D2E338_em54(Unk089BECA0 *p) {
    Vec pos;
    Vec off;
    Mtx *m;

    if ((u8)func_08865BAC(p) != 0) {
        m = func_08865F68(p, 0x27);
        pos.x = m->m[12];
        pos.y = m->m[13];
        pos.z = m->m[14];
        off.x = 0.0f;
        off.y = -25.0f;
        off.z = 60.0f;
        vec_xform(m, &off, &off);
        pos.x += off.x;
        pos.y += off.y;
        pos.z += off.z;
        func_09C59258(&pos, 0, *(u16 *)&p->unk1F4);
        func_09C7BE20(&pos, 6, 1.0f, 1);
    }
}
