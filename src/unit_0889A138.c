/* unit_0889A138: 0x0889A138-0x0889A1E4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between neighbouring units.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern void func_0889CF34(Unk09A0B544 *, u8);
extern void func_0889D6EC(Unk09A0B544 *);

void func_0889A138(Unk088B7078_4 arg) {
    Unk09A0B544 *p;

    p = (Unk09A0B544 *)arg.unk8;
    p->unk12C0 &= ~2;
    p->unk1AF4 = arg.unkC == 0;
    p->unk1AF8 = arg.unk10;
    if (p->unk1AF4) {
        func_0889CF34((Unk09A0B544 *)p, 1);
        func_0889D6EC((Unk09A0B544 *)p);
    } else if (p->unk1AF8 == 0x8003) {
        p->unk1AFC = 1;
    }
}
