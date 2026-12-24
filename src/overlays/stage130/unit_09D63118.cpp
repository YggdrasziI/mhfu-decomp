/* unit_09D63118: module stage130 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage130.
 * C++ for the virtual call through $t9.
 */
#include "unk_stage.h"

typedef short s16;
typedef int s32;
typedef float f32;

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
extern char D_09D63660_stage130[];
extern char D_09D636B0_stage130[];
extern char D_09D63720_stage130[];
extern char D_09D63730_stage130[];
extern char D_09D63CF0_stage130[];
extern char D_09D63D00_stage130[];

extern void func_088C354C(Unk09A4F060 *, char *);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C5174(Unk09A4F060 *, char *);
extern void func_088C5764(Unk09A4F060 *, s32, s32, char *, float *);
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

void func_09D63118_stage130(s32 arg0) {
    float v[4] __attribute__((aligned(16)));
    s32 i;
    f32 z;

    func_088C354C(D_09A4F060, D_09D63660_stage130);
    func_088C354C(D_09A4F060, D_09D636B0_stage130);
    func_088C493C(D_09A4F060, 0, D_09D63CF0_stage130, 0x200, 0, 0, 0, 1);
    func_088C493C(D_09A4F060, 0x10, D_09D63D00_stage130, 0, 0, 0, 1, 1);
    func_088C5174(D_09A4F060, D_09D63720_stage130);
    i = 0;
    z = 0.0f;
    do {
        vec_set(v, z, z, z, z);
        func_088C5764(D_09A4F060, 2, ((Mgr *)D_09A4F060->unk0)->vfunc_28()->unk26, D_09D63730_stage130 + i * 16, v);
    } while (++i < 10);
    func_088CACCC(arg0);
}

}
