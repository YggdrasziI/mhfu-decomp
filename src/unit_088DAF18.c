/* unit_088DAF18: 0x088DAF18-0x088DAFC8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_player.h"

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_089B6558;
extern f32 D_089B6560;
extern Unk09A4F0C4 *D_09A4F0C4;
extern s32 __ptmf_test(f32 *);

Unk09A4F0C4 *func_088DAF18(Unk09A4F0C4 *arg0) {
    F3 sp14;

    D_09A4F0C4 = arg0;
    arg0->unkC[0] = 0;
    arg0->unk24[0] = 0;
    arg0->unkC[1] = 0;
    arg0->unk24[1] = 0;
    arg0->unkC[2] = 0;
    arg0->unk24[2] = 0;
    arg0->unkC[3] = 0;
    arg0->unk24[3] = 0;
    arg0->unkC[4] = 0;
    arg0->unk24[4] = 0;
    arg0->unkC[5] = 0;
    arg0->unk24[5] = 0;
    arg0->unk40 = 0;
    arg0->unk44 = 0;
    sp14.a = D_089B6558.a;
    sp14.b = D_089B6558.b;
    sp14.c = D_089B6560;
    if (__ptmf_test((float *) (&sp14)) != 0) {
        *(F3 *)arg0->unk0 = sp14;
    }
    return arg0;
}
