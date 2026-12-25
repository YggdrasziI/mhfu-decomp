/* unit_09D1DC50: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DC50_em59.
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
extern s32 func_09AD7708(UnkObj_A *p, unsigned short arg1);
s32 func_09D1DC50_em59(Unk089BF0D8 *p);
}

s32 func_09D1DC50_em59(Unk089BF0D8 *p) {
    if ((p->unk2B8 & 1) != 0) {
        return (u8)func_09AD7708(p, 0) != 1;
    }
    return 2;
}
