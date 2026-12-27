/* unit_0888FCE4: 0x0888FCE4-0x0888FD38 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_camera.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;

extern Unk089CBBE4 *D_089CBBE4;

s32 func_0888FCE4(Unk089CBBE4_B0 *arg0) {
    char *s = (char *)arg0 + 0xA0;
    Unk088CE05C *p = D_089CBBE4->unkA84;
    unsigned int d;

    if (*(u8 *)((char *)arg0 + 0x12D) != 0) {
        return 1;
    }
    d = (u16)(p->unk1F4 - *(s16 *)(s + 0x80));
    if (d < 0x4000) {
        return 1;
    }
    return d >= 0xC001;
}
