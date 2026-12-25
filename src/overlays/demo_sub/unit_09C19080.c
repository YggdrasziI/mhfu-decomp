/* unit_09C19080: 0x09C19080-0x09C190A0, overlay demo_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C19080_demo_sub.
 */

/* func_09C19080_demo_sub: records its argument in D_09C1B720_demo_sub,
 * clears the words at +0x8 and +0x4 and the byte at +0x0, returns it. */

#include "unk_demo.h"

typedef int s32;
typedef unsigned char u8;

extern Unk09C1B720 *D_09C1B720_demo_sub;

Unk09C1B720 *func_09C19080_demo_sub(Unk09C1B720 *p)
{
    D_09C1B720_demo_sub = p;
    p->unk8 = 0;
    p->unk0 = 0;
    p->unk4 = 0;
    return p;
}
