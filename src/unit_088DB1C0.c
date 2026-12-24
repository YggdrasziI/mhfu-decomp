/* unit_088DB1C0: 0x088DB1C0-0x088DB250 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_parts.h"
#include "unk_player.h"

typedef int s32;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

extern F2 D_089B6570;
extern f32 D_089B6578;
extern Unk09A4F06C *D_09A4F06C;
extern s32 __ptmf_test(f32 *);
extern void func_088DB0B0(Unk09A4F0C4 *, s32);
extern void func_088DB250(Unk09A4F0C4 *);

void func_088DB1C0(Unk09A4F0C4 *arg0) {
    F3 sp14;

    func_088DB0B0(arg0, 0);
    if (D_09A4F06C->unk88 == 0) {
        func_088DB250(arg0);
    }
    sp14.a = D_089B6570.a;
    sp14.b = D_089B6570.b;
    sp14.c = D_089B6578;
    if (__ptmf_test((float *) (&sp14)) != 0) {
        *(F3 *)arg0->unk0 = sp14;
    }
}
