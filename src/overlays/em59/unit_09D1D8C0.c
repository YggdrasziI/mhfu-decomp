/* unit_09D1D8C0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D8C0_em59.
 */
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern s32 func_09D1DAB0_em59(char *p);

s32 func_09D1D8C0_em59(Unk09AC46B0 *p) {
    if (*(u16 *)((char *)p + 0x7EC) != 0xFFFF || (u8)func_09D1DAB0_em59((char *)p) != 0) {
        return 1;
    }
    return 0;
}
