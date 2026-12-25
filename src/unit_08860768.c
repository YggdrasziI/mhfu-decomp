/* unit_08860768: 0x08860768-0x088607A8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_pad.h"

typedef unsigned short u16;
typedef int s32;

extern Unk08A62C58 *D_08A62C58;
extern int memset(void *, s32, s32);

Unk08A62C58 *func_08860768(Unk08A62C58 *arg0) {
    D_08A62C58 = arg0;
    memset(arg0, 0, 0x150);
    arg0->unk15C = 0xFFFF;
    return arg0;
}
