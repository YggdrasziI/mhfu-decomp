/* unit_09D63118: module stage264 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage264.
 * C++ for the virtual call through $t9.
 */
#include "unk_stage.h"

typedef short s16;
typedef int s32;

typedef struct Info {
    char pad0[0x26];
    s16 unk26;
} Info;

typedef struct Mgr {
    virtual void vfunc_08(); virtual void vfunc_0C(); virtual void vfunc_10(); virtual void vfunc_14(); virtual void vfunc_18(); virtual void vfunc_1C(); virtual void vfunc_20(); virtual void vfunc_24();
    virtual Info *vfunc_28();
} Mgr;

extern "C" {

extern Unk09A4F060 *D_09A4F060;
extern char D_09D639B0_stage264[];
extern char D_09D639D0_stage264[];
extern char D_09D639F0_stage264[];
extern char D_09D63A10_stage264[];
extern char D_09D63A30_stage264[];
extern char D_09D63A80_stage264[];
extern char D_09D63AB0_stage264[];
extern char D_09D63FF0_stage264[];

extern void func_088C4844(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C3640(Unk09A4F060 *, s32, char *);
extern void func_088C5764(Unk09A4F060 *, s32, s32, char *, float *);
extern void func_088C6944(Unk09A4F060 *, char *);
extern void func_088CACCC(s32);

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

void func_09D63118_stage264(s32 arg0) {
    float v[4] __attribute__((aligned(16)));
    s32 i;

    func_088C4844(D_09A4F060, D_09D639D0_stage264);
    func_088C4844(D_09A4F060, D_09D639F0_stage264);
    func_088C4844(D_09A4F060, D_09D63A10_stage264);
    func_088C493C(D_09A4F060, 0, D_09D63FF0_stage264, 0, 0, 0, 0x16, 0);
    func_088C493C(D_09A4F060, 0, D_09D63FF0_stage264, 0x100, 0, 0, 4, 1);
    func_088C3640(D_09A4F060, 3, D_09D639B0_stage264);
    i = 0;
    do {
        vec_set(v, 0.0f, 0.0f, 0.0f, 0.0f);
        func_088C5764(D_09A4F060, 2, ((Mgr *)D_09A4F060->unk0)->vfunc_28()->unk26, D_09D63A30_stage264 + i * 16, v);
    } while (++i < 5);
    func_088C6944(D_09A4F060, D_09D63A80_stage264);
    func_088C6944(D_09A4F060, D_09D63AB0_stage264);
    func_088CACCC(arg0);
}

}
