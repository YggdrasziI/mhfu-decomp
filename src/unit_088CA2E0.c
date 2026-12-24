/* unit_088CA2E0: 0x088CA2E0-0x088CA39C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_stage.h"

typedef signed char s8;
typedef short s16;
typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_089B5368;
extern f32 D_089B5370;
extern s32 __ptmf_test(f32 *);
extern int memset(void *, s32, s32);
extern void func_088626E4(char *);
extern void func_088CB364(Unk09A4F060_0 *);

void func_088CA2E0(Unk09A4F060_0 *arg0) {
    F3 sp14;

    memset(arg0->unk1D0, 0, 0x20);
    memset(&arg0->unk1F0, 0, 0x140);
    func_088626E4((char *)arg0);
    arg0->unk330 = 0;
    arg0->unk3D4 = 0;
    arg0->unk4 = arg0->unk4 & ~2;
    arg0->unk1C0 = 0;
    arg0->unk1C2 = 0;
    func_088CB364(arg0);
    sp14.a = D_089B5368.a;
    sp14.b = D_089B5368.b;
    sp14.c = D_089B5370;
    if (__ptmf_test((float *) (&sp14)) != 0) {
        *(F3 *)arg0->unk3D8 = sp14;
    }
}
