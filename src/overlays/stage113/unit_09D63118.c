/* unit_09D63118: module stage113 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage113.
 * VFPU vector set in an asm block. func_088C4200 is declared with a char *
 * sixth parameter (s32 in its definition), as in game_sub.
 */
#include "unk_stage.h"

typedef int s32;
typedef unsigned short u16;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D63870_stage113;
extern char D_09D63890_stage113;
extern char D_09D63DF0_stage113;
extern char D_09D63E00_stage113;
extern char D_09D63E10_stage113;
extern char D_09D63E20_stage113;

extern void func_088C3640(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C4200(Unk09A4F060 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, char *arg5, s32 arg6, s32 arg7, s32 arg_sp0, s32 arg_sp4, u16 arg_sp8);
extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_088CACCC(Unk09A4F060_0 *);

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

void func_09D63118_stage113(Unk09A4F060_0 *arg0) {
    Vec v;

    func_088C3640(D_09A4F060, 0, &D_09D63870_stage113);
    vec_set(&v, 0.0f, 0.0f, 0.0f, 0.0f);
    func_088C4200(D_09A4F060, 3, 6, 0x48, 0xB, (char *)&v, 0xB4, 0x80, 0, (s32)&D_09D63890_stage113, 0);
    func_088C493C(D_09A4F060, 0, &D_09D63DF0_stage113, 0, 0, 0, 4, 1);
    func_088C493C(D_09A4F060, 0, &D_09D63DF0_stage113, 0, 0, 0, 0xB, 1);
    func_088C493C(D_09A4F060, 0, &D_09D63DF0_stage113, 0, 0, 0, 0xC, 1);
    func_088C493C(D_09A4F060, 0, &D_09D63E00_stage113, 0x200, 0, 0, 5, 1);
    func_088C493C(D_09A4F060, 8, &D_09D63E10_stage113, 0, 0, 0, 6, 1);
    func_088C493C(D_09A4F060, 0, &D_09D63E20_stage113, 0, 0x100, 0, 7, 1);
    func_088CACCC(arg0);
}
