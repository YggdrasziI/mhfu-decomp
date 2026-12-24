/* unit_09D1F4A8: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1F4A8_em54.
 * Same code as func_09D1F3E8_em54 (src/overlays/em54/unit_09D1F3E8.c) with other symbols.
 */
#include "unk_objects.h"

/* func_09D1F4A8_em54 (em54.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned char u8;
extern s32 func_09AD7708(UnkObj_A *p, unsigned short arg1);

s32 func_09D1F4A8_em54(char *p) {
    char *sub = p + 0x790;
    if (*(s16 *)(p + 0x4C4) > 0 || *(s16 *)(p + 0x454) > 0 || *(u8 *)(p + 0x3CF) == 4 ||
        (*(u8 *)(p + 0x298) == 4 && *(u8 *)(p + 0x299) == 0xC)) {
        return 0;
    }
    if ((u8)func_09AD7708((UnkObj_A *)p, 2) == 1) {
        return 0;
    }
    if ((u8)func_09AD7708((UnkObj_A *)p, 0) == 1) {
        return 0;
    }
    return *(u8 *)(sub + 0x42) != 0;
}
