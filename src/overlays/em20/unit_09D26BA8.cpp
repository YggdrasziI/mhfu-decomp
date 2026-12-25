#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef struct Mtx {
    f32 m[16];
} __attribute__((aligned(16))) Mtx;

extern "C" {
extern void func_09ABAEF0(UnkObj_A *);
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern char *func_08865F68(UnkObj_A *, s32);
extern void func_09C58D68(UnkObj_A *, s32, s32, s32, Vec *, f32);
extern void func_09D27448_em20(Unk089BBA8C *);
void func_09D26BA8_em20(Unk089BBA8C *p);
}

static inline void mtx_copy(Mtx *dst, char *src) {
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

void func_09D26BA8_em20(Unk089BBA8C *p) {
    Mtx m;
    Vec off;
    Vec pos;

    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09ABAEF0(p);
        func_09AC5228(p, 0x3F, 0, 0);
        off.y = 90.0f;
        off.x = 0.0f;
        off.z = 0.0f;
        mtx_copy(&m, func_08865F68(p, 0x27));
        vec_xform(&m, &off, &off);
        pos.x = m.m[12] + off.x;
        pos.y = m.m[13] + off.y;
        pos.z = m.m[14] + off.z;
        func_09C58D68(p, 0, 10, 0, &pos, 1.0f);
        break;
    case 1:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09D27448_em20(p);
        }
        break;
    }
}
