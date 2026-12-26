/* unit_0884C9B8: 0x0884C9B8-0x0884CB24 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_camera.h"

typedef int s32;
typedef unsigned char u8;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;
extern s32 func_088160E8(Unk089CBBE4 *, float *, f32);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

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

void func_0884C9B8(Unk089CBFFC *arg0, s32 arg1, UnkObj_A *arg2, s32 arg3) {
    float v[4] __attribute__((aligned(16)));
    f32 r;
    arg2->unk4 = (s32)(arg2->unk4 & ~2);
    if (!(arg3 & 0xFF)) {
        r = arg2->unk220.x;
        if (r < arg2->unk220.y) {
            r = arg2->unk220.y;
        }
        if (r < arg2->unk220.z) {
            r = arg2->unk220.z;
        }
        vec_set(v, arg2->unk200.x,
                arg2->unk200.y + 0.5f * (r * *(f32 *)(((char *)arg2->unk50.unk0) + 0x14)),
                arg2->unk200.z, 0.0f);
        if (!(func_088160E8(D_089CBBE4, v, r * *(f32 *)(((char *)arg2->unk50.unk0) + 0xC)) & 0xFF)) {
            return;
        }
    }
    if (arg2->unk230 != 0xFF && (arg1 & 0xFF) == 5) {
        arg1 = 7;
    }
    if ((func_0884CBD8(arg0, arg1, arg2, (char *)&arg2->unk200, arg3) & 0xFF) == 1) {
        arg2->unk4 = (s32)(arg2->unk4 | 2);
    }
}
