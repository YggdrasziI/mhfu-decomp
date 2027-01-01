/* unit_088A2338: 0x088A2338-0x088A2378 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_atrac3.h"

typedef int s32;

extern int D_09A0D258;
extern void func_088A177C(void *);
extern void func_088A178C(void *);

s32 func_088A2338(Unk09A0D260 *arg0) {
    s32 temp_s0;

    func_088A177C(&D_09A0D258);
    temp_s0 = arg0->unk54;
    func_088A178C(&D_09A0D258);
    return temp_s0;
}
