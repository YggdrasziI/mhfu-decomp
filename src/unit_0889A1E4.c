/* unit_0889A1E4: 0x0889A1E4-0x0889A290 (ULES01213) */
#include "unk_vec.h"
#include "unk_types_boot.h"
#include "unk_net.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_0889CF34(Unk09A0B544 *, u8);
extern void func_0889D6EC(Unk09A0B544 *);

void func_0889A1E4(Unk088B7078_4 arg0) {
    Unk09A0B544 *p;

    p = (Unk09A0B544 *)arg0.unk8;
    p->unk12C0 &= ~4;
    p->unk1AF4 = arg0.unkC == 0;
    p->unk1AF8 = arg0.unk10;
    if (p->unk1AF4) {
        func_0889CF34((Unk09A0B544 *)p, 0);
        func_0889D6EC((Unk09A0B544 *)p);
    } else if (p->unk1AF8 == 0x8003) {
        p->unk1AFC = 1;
    }
}
