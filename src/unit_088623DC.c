/* unit_088623DC: 0x088623DC-0x08862510 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */

#include "unk_model.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern s32 func_088627AC(UnkObj_A_50_0 *);
extern UnkObj_A_50_0_20 *func_0886272C(UnkObj_A_50_0 *, s32);

static inline void vec_set(char *dst, float x, float y, float z, float w) {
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

s32 func_088623DC(UnkObj_A_50 *arg0, void *arg1, void *arg2, s32 arg3) {
    s32 i;
    s32 j;
    UnkObj_A_50_0_20 *e;
    char *p;
    char *dst;
    char *src;

    p = arg2;
    arg0->unk0 = (UnkObj_A_50_0 *)p;
    arg0->unk4 = arg3;
    vec_set((char *)arg0->unk10, *(f32 *)(p + 0x10), *(f32 *)(p + 0x14),
            *(f32 *)(p + 0x18), 0.0f);
    dst = arg1;
    arg0->unk8 = (UnkObj_A_50_8 *)dst;
    src = p + ((UnkObj_A_50_0 *)p)->unk30;
    for (i = 0; i < func_088627AC((UnkObj_A_50_0 *)p); i++) {
        *(s32 *)((UnkObj_A_50_8 *)dst)->unk0 = *(s32 *)((UnkObj_A_50_8 *)src)->unk0;
        *(s32 *)((UnkObj_A_50_8 *)dst)->unk4 = *(s32 *)((UnkObj_A_50_8 *)src)->unk4;
        ((UnkObj_A_50_8 *)dst)->unk8 = ((UnkObj_A_50_8 *)src)->unk8;
        dst += 0x10;
        src += 0x10;
    }
    arg0->unkC = (UnkObj_A_50_C *)dst;
    e = func_0886272C((UnkObj_A_50_0 *)p, 0);
    for (j = 0; j < *(u16 *)(p + 0x1C); j++) {
        ((UnkObj_A_50_C *)dst)->unk0 = e->unk8;
        ((UnkObj_A_50_C *)dst)->unk4 = e->unkC;
        dst += 8;
        e++;
    }
    return 1;
}
