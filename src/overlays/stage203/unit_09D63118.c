/* unit_09D63118: module stage203 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63118_stage203.
 */
#include "unk_stage.h"

typedef int s32;

extern Unk09A4F060 *D_09A4F060;
typedef float f32;

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern char D_09D635B8_stage203[];

extern void func_088C473C(Unk09A4F060 *arg0, s32 arg1, char *arg2);
extern void func_088C493C(Unk09A4F060 *arg0, s32 arg1, char *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern void func_088CACCC(Unk09A4F060_0 *);

static inline void vec_zero(Vec *dst) {
    asm {
        vzero.q C000
        sv.q C000, 0(dst)
    }
}

void func_09D63118_stage203(Unk09A4F060_0 *arg0) {
    Vec v;

    vec_zero(&v);
    func_088C493C(D_09A4F060, 2, (char *)&v, 0x80, 0, 0, 3, 1);
    func_088C493C(D_09A4F060, 8, (char *)&v, 0, 0, 0, 4, 1);
    func_088C473C(D_09A4F060, 0, D_09D635B8_stage203);
    func_088CACCC(arg0);
}
