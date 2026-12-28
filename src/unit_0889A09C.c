/* unit_0889A09C: 0x0889A09C-0x0889A138 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_net.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;
extern s32 func_088B0724(void *, void *);

void func_0889A09C(Unk088B7078_4 arg0) {
    Unk09A0B544 *p = (Unk09A0B544 *)arg0.unk8;


    p->unk12C0 = (s32) (p->unk12C0 & ~1);
    p->unk1AF4 = (u8) (arg0.unkC == 0);
    p->unk1AF8 = (s32) arg0.unk10;
    if (p->unk1AF4 != 0) {
        func_088B0724((&p->unkEE0), (&p->unkDC));
        return;
    }
    if (p->unk1AF8 == 0x8003) {
        p->unk1AFC = 1;
    }
}
