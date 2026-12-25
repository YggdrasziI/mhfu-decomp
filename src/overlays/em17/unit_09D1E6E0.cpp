/* unit_09D1E6E0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E6E0_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
s32 func_09D1E6E0_em17(Unk089BBB88 *p);
}

s32 func_09D1E6E0_em17(Unk089BBB88 *p) {
    if ((u8)func_08865CB8(p, 0, 0x16) != 0 || (u8)func_08865CB8(p, 0, 0x1A) != 0) {
        return 1;
    }
    return 0;
}
