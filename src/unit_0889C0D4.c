/* unit_0889C0D4: 0x0889C0D4-0x0889C144 (ULES01213) */

#include "unk_net.h"
#include "unk_types_boot.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

void func_0889C0D4(Unk088B7078_4 arg) {
    Unk09A0B544 *p;
    u8 k;

    p = (Unk09A0B544 *)arg.unk8;
    k = p->unk12D5;
    if ((k == 3) | (k == 4) | (k == 5)) {
        p->unk12C4 |= 0x400;
    }
}
