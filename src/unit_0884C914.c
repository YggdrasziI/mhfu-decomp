/* unit_0884C914: 0x0884C914-0x0884C9B8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_draw.h"

/* func_0884C914: 0x0884C914-0x0884C9B8 (ULES01213) */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern u32 *D_089CC000;
extern Unk08A62C40 *D_08A62C40;

extern int func_088596C8(Unk08A62C40 *, u32 *, s32, s32);
extern void func_0885980C(Unk08A62C40 *, u32 *);

void func_0884C914(Unk089CBFFC *arg0) {
    s32 n;

    if ((s32)(arg0->unk20C != 0) == 0) {
        return;
    }
    n = D_089CC000 - arg0->unk210;
    if (n != 0) {
        D_089CC000 += 2;
        func_088596C8(D_08A62C40, arg0->unk210, n + 2, arg0->unk20D);
        func_0885980C(D_08A62C40, D_089CC000);
    }
    D_089CC000 = 0;
    arg0->unk210 = 0;
    arg0->unk20C = 0;
}
