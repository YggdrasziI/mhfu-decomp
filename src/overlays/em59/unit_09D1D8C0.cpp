/* unit_09D1D8C0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D8C0_em59.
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
extern s32 func_09D1DAB0_em59(Unk089BF0D8 *p);
s32 func_09D1D8C0_em59(Unk089BF0D8 *p);
}

s32 func_09D1D8C0_em59(Unk089BF0D8 *p) {
    if (p->unk790.unk5C != 0xFFFF || (u8)func_09D1DAB0_em59(p) != 0) {
        return 1;
    }
    return 0;
}
