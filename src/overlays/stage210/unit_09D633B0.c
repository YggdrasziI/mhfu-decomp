/* unit_09D633B0: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D633B0_stage210.
 * VFPU vector zeroed in an asm block.
 */
#include "unk_stage.h"

typedef int s32;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern Unk09A4F060 *D_09A4F060;
extern char D_09D64DF0_stage210[];
extern char D_09D64E0C_stage210[];
extern char D_09D64E30_stage210[];

extern void func_088C3DE8(Unk09A4F060 *, char *, s32);
extern void func_088C671C(Unk09A4F060 *, char *, s32);
extern void func_088C493C(Unk09A4F060 *, s32, char *, s32, s32, s32, s32, s32);
extern void func_088C6634(Unk09A4F060 *);
extern void func_088CACCC(Unk09A4F060_0 *);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void func_09D633B0_stage210(Unk09A4F060_0 *arg0) {
    Vec v;

    func_088C3DE8(D_09A4F060, D_09D64DF0_stage210, 0);
    func_088C3DE8(D_09A4F060, D_09D64E0C_stage210, 0);
    func_088C671C(D_09A4F060, D_09D64E30_stage210, 0);
    vec_zero(&v);
    func_088C493C(D_09A4F060, 5, (char *)&v, 0, 0x20, 0, 6, 0);
    func_088C493C(D_09A4F060, 9, (char *)&v, 0, 0, 0, 7, 0);
    func_088C493C(D_09A4F060, 1, (char *)&v, 0x12C, 0, 0, 8, 0);
    func_088C6634(D_09A4F060);
    func_088CACCC(arg0);
}
