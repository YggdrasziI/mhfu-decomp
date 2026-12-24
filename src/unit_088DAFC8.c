/* unit_088DAFC8: 0x088DAFC8-0x088DB068 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_player.h"

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_089B6560;
extern f32 D_089B6568;
extern f32 D_089B656C;
extern s32 __ptmf_test(f32 *);

void func_088DAFC8(Unk09A4F0C4 *arg0) {
    F3 sp14;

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
    arg0->unk3C = 0;
    sp14.a = D_089B6560.b;
    sp14.b = D_089B6568;
    sp14.c = D_089B656C;
    if (__ptmf_test((float *) (&sp14)) != 0) {
        *(F3 *)arg0->unk0 = sp14;
    }
}
