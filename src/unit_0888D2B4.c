/* unit_0888D2B4: 0x0888D2B4-0x0888D36C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"

#include "unk_ground.h"
#include "unk_vec.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern Unk09D1A060 *D_09D1A060_game_sub;
extern s32 func_09C3E2D0(Unk09D1A060 *, Vec *, Vec *, Vec *, u16);

static inline void vec_copy(Vec *d, Vec *s) {
    asm {
        lv.q C000, 0x0(s)
        sv.q C000, 0x0(d)
    }
}

u8 func_0888D2B4(Unk089CBBE4_B0 *arg0) {
    f32 d;
    Vec hit;
    Vec a;
    Vec b;
    Unk089CBBE4_B0_A0_0 *p = &arg0->unkA0.view0;
    if ((u8)func_09C3E2D0(D_09D1A060_game_sub, &p->unk50, &p->unk40, &hit, 0x8009) != 0) {
        vec_copy(&a, &hit);
        vec_copy(&b, &p->unk40);
        a.y = 0.0f;
        b.y = 0.0f;
        {
            Vec *pa = &a;
            Vec *pb = &b;
            f32 *pd = &d;
            asm {
                lv.q C000, 0x0(pa)
                lv.q C010, 0x0(pb)
                vsub.t C000, C000, C010
                nop
                vdot.t S010, C000, C000
                vsqrt.s S010, S010
                sv.s S010, 0x0(pd)
            }
        }
        if (d > 50.0f) {
            return 1;
        }
    }
    return 0;
}
