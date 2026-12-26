/* unit_088D27CC: 0x088D27CC-0x088D27F4 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
s32 func_088D27CC(Unk088CE05C *arg0);
}

s32 func_088D27CC(Unk088CE05C *arg0) {
    if (arg0->unk4E8.unk1 != 6) {
        return 0;
    }
    return (arg0->unk4E8.unk4 & 0x40) != 0;
}
