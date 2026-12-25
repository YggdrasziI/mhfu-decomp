/* unit_09D63118: module stage265 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage265.
 * C++ for the virtual call through $t9.
 */
#include "unk_stage.h"

typedef short s16;
typedef int s32;
typedef float f32;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63560_stage265[];
extern char D_09D63580_stage265[];
extern char D_09D635A0_stage265[];
extern char D_09D635C0_stage265[];
extern char D_09D635F0_stage265[];

extern void func_088C4844(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, float *, s32, s32, s32, s32, s32);
extern void func_088C5764(Unk09A4F060 *, s32, s32, char *, float *);
extern void func_088C6944(Unk09A4F060 *, char *);
extern void func_088CACCC(Unk09A4F060_0 *);

static inline void vec_set(float *dst, float x, float y, float z, float w) {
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

static inline void vec_zero(float *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void func_09D63118_stage265(Unk09A4F060_0 *arg0) {
    float w[4] __attribute__((aligned(16)));
    float v[4] __attribute__((aligned(16)));
    s32 i;
    f32 z;

    func_088C4844(D_09A4F060, D_09D63560_stage265);
    func_088C4844(D_09A4F060, D_09D63580_stage265);
    func_088C4844(D_09A4F060, D_09D635A0_stage265);
    vec_zero(w);
    func_088C493C(D_09A4F060, 0x81, w, 0x400, 0, 0, 3, 1);
    i = 0;
    z = 0.0f;
    do {
        vec_set(v, z, z, z, z);
        func_088C5764(D_09A4F060, 2, D_09A4F060->unk0->vfunc_28()->unk14[9], D_09D635C0_stage265 + i * 16, v);
    } while (++i < 3);
    func_088C6944(D_09A4F060, D_09D635F0_stage265);
    func_088CACCC(arg0);
}

}
