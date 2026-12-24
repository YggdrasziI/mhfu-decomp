/* unit_09D1DC88: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DC88_em59.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern u8 func_08865CB8(UnkObj_A *, s32, s32);

s32 func_09D1DC88_em59(char *p) {
    if (*(u8 *)(p + 0x298) == 5 || func_08865CB8((UnkObj_A *)p, 6, 1) || func_08865CB8((UnkObj_A *)p, 6, 2)) {
        return 1;
    }
    return 0;
}
