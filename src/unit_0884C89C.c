/* unit_0884C89C: 0x0884C89C-0x0884C914 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_draw.h"

/* func_0884C89C: 0x0884C89C-0x0884C914 (ULES01213) */

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;

extern Unk08A62C40 *D_08A62C40;
extern u32 *D_089CC000;

extern void func_0884C914(Unk089CBFFC *);
extern u32 *func_088597FC(Unk08A62C40 *);

s32 func_0884C89C(Unk089CBFFC *arg0, u8 arg1) {
    if ((s32)(arg0->unk20C != 0) != 0) {
        func_0884C914(arg0);
    }
    D_089CC000 = func_088597FC(D_08A62C40);
    if (D_089CC000 != 0) {
        arg0->unk20C = 1;
        arg0->unk210 = D_089CC000;
        arg0->unk20D = arg1;
    }
    return arg0->unk20C != 0;
}
