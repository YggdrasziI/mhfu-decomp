/* unit_088A2068: 0x088A2068-0x088A20E4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_atrac3.h"

typedef int s32;

extern char D_09A0D258;
extern void func_088A177C(char *);
extern void func_088A178C(char *);
extern s32 func_088A20E4(Unk09A0D260 *, void *, s32);

s32 func_088A2068(Unk09A0D260 *arg0, void * arg1, s32 arg2) {
    s32 temp_s0;

    func_088A177C(&D_09A0D258);
    temp_s0 = func_088A20E4(arg0, arg1, arg2);
    arg0->unk2C = 1;
    arg0->unkC = 0;
    arg0->unk10 = 0;
    arg0->unk14 = 0;
    func_088A178C(&D_09A0D258);
    return temp_s0;
}
