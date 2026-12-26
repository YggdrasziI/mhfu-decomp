/* unit_088D27F4: 0x088D27F4-0x088D286C (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_objects.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern "C" {
u8 func_088D27F4(Unk088CE05C *arg0);
s32 func_088D2830(Unk088CE05C *arg0);
}

u8 func_088D27F4(Unk088CE05C *arg0) {
    if (arg0->unk4E8.unk1 != 6) {
        return 0;
    }
    if (arg0->unk1E8 != 5) {
        return 0;
    }
    return (arg0->unk4E8.unk4 & 0x10) != 0;
}

s32 func_088D2830(Unk088CE05C *arg0) {
    if (arg0->unk4E8.unk1 != 6) {
        return 0;
    }
    if (arg0->unk1E8 != 1) {
        return 0;
    }
    return (arg0->unk4E8.unk4 & 0x80) != 0;
}
