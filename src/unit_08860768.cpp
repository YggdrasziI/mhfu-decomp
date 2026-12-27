/* unit_08860768: 0x08860768-0x088607A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_pad.h"

typedef int s32;

extern "C" {
extern int memset(void *, s32, s32);
}

Unk08A62C58::Unk08A62C58() {
    memset(this, 0, 0x150);
    unk15C = 0xFFFF;
}
