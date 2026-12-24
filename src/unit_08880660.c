/* unit_08880660: 0x08880660-0x08880708 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef unsigned char u8;
typedef int s32;

extern Unk08A62D84 *D_08A62D84;
extern Unk08A62D94 *D_08A62D94;
extern void func_0887F848(Unk08A62D84 *, char *, s32);
extern void func_0888640C(Unk08A62D94 *);
extern void func_088832B4(Unk08A62D8C *, s32, s32);
extern void func_08882A74(Unk08A62D8C *, s32, s32);

void func_08880660(Unk08A62D8C *arg0) {
    if (arg0->unk562421 != 0 && arg0->unk562420 != 1) {
        func_0887F848(D_08A62D84, arg0->unk308BD0, *(s32 *)((char *)arg0 + 0x308BC4));
        func_0888640C(D_08A62D94);
        func_088832B4(arg0, 0, 1);
        func_08882A74(arg0, 0, 0);
        arg0->unk562420 = 1;
    }
}
