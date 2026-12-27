/* unit_08886834: 0x08886834-0x08886850 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function; reads the first word of a
 * 0x18-byte record and tail-calls func_088A232C.
 */

#include "unk_sound.h"

typedef int s32;

extern void func_088A232C(Unk09A0D260 *, s32);

void func_08886834(Unk08A62D94 *arg0, s32 arg1, s32 arg2) {
    func_088A232C(arg0->unk0[arg1].unk0, arg2);
}
