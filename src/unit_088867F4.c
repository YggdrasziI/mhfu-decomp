/* unit_088867F4: 0x088867F4-0x08886834 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_sound.h"

typedef int s32;

extern void func_088A2204(Unk09A0D260 *);
extern s32 func_088A2338(Unk09A0D260 *);

void func_088867F4(Unk08A62D94 *arg0, s32 arg1) {
    Unk08A62D94_0 *temp_s0;

    temp_s0 = &arg0->unk0[arg1];
    func_088A2204(temp_s0->unk0);
    temp_s0->unk8 = func_088A2338(temp_s0->unk0);
}
