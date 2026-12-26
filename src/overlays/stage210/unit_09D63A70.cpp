/* unit_09D63A70: module stage210 (ULES01213)
 * Bounds (hypothesis): one function, func_09D63A70_stage210.
 */
/* func_09D63A70_stage210: places the object above its grid cell
 * (0x36/0x37, y = 4), clears the angle and timer, calls virtual +0x18 and
 * installs the member-function pointer of D_09D64E60 at 0x1C.
 * Structure and member names are hypotheses read from the code.
 */
#pragma optimize_for_size off

#include "unk_effects.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

struct C { void m(); };
typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern F2 D_09D64E60_stage210;
extern f32 D_09D64E68_stage210;
extern s32 __ptmf_test(f32 *);

/* func_09D63A70_stage210 */
void Unk089C90FC::vfunc_14() {
    F3 sp14;

    this->unk38 = 0;
    this->unk40 = 5100.0f + 500.0f * (f32)(u32)this->unk36;
    this->unk44 = 4.0f;
    this->unk48 = 5000.0f + 500.0f * (f32)(u32)this->unk37;
    this->unk3A = 0;
    this->vfunc_18();
    sp14.a = D_09D64E60_stage210.a;
    sp14.b = D_09D64E60_stage210.b;
    sp14.c = D_09D64E68_stage210;
    if (__ptmf_test((f32 *)&sp14) != 0) {
        this->unk1C = *(PMF *)&sp14;
    }
}

}
