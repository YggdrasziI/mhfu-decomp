#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
extern void func_09AC5228(UnkObj_A *, s32, s32, s32);
extern char *func_08865F68(UnkObj_A *, s32);
extern void func_09B63C58(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern void func_09AD7A08(Unk09AC46B0 *, char *, s32);
extern void func_09D1FAB0_em14(Unk089BBD80 *);
void func_09D1FD80_em14(Unk089BBD80 *p);
}

static inline void vec_xform(char *mtx, Vec *src, Vec *dst) {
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

void func_09D1FD80_em14(Unk089BBD80 *p) {
    Vec off;
    Vec pos;
    char *m;

    switch (p->unk1D5) {
    case 0:
        (p->unk1D5)++;
        p->unk280 = 0;
        p->unk410 &= ~2;
        func_09AC5228(p, 0x72, 0, 0);
        p->unk414 = 0xF0;
        break;
    case 1:
        off.y = 270.0f;
        off.z = 270.0f;
        off.x = 0.0f;
        m = func_08865F68(p, 0x22);
        vec_xform(m, &off, &off);
        pos.x = *(f32 *)(m + 0x30);
        pos.y = *(f32 *)(m + 0x34);
        pos.z = *(f32 *)(m + 0x38);
        pos.x += off.x;
        pos.y += off.y;
        pos.z += off.z;
        func_09B63C58(D_09C18FD0, p, &pos, 8);
        func_09AD7A08(p, (char *)&p->unk200, 0);
        (p->unk1D5)++;
    case 2:
        if (--p->unk414 == 0) {
            (p->unk1D5)++;
            func_09AC5228(p, 0x73, 0, 0);
        }
        break;
    case 3:
        if ((s32)((p->unk80.unk10[0].unk2C & 1) != 0) == 0) {
            (p->unk1D5)++;
            func_09D1FAB0_em14(p);
        }
        break;
    }
}
