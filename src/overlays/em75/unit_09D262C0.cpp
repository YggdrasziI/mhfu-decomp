/* unit_09D262C0: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D262C0_em75.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
s32 func_09D262C0_em75(Unk089BB69C *p);
}

s32 func_09D262C0_em75(Unk089BB69C *p) {
    if (p->unk1E8 != 0x51 && (p->unk278 & 0xC0000003) != 0 && p->unk27E != 0) {
        return 1;
    }
    return 0;
}
