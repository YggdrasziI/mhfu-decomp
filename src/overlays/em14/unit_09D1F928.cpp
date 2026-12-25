/* func_09D1F928_em14 (em14.ovl, ULES01213) */
#include "unk_objects.h"
#include "unk_kinds.h"

typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern u8 func_08864408(UnkObj_A_80 *, s32, f32);
s32 func_09D1F928_em14(Unk089BBD80 *p);
}

s32 func_09D1F928_em14(Unk089BBD80 *p)
{
    if (p->unk57C[6].unk6 >= 2) {
        return 0;
    }
    if (func_08864408(&p->unk80, 0, 60.0f) && (p->unk278 & 0xC0000003) &&
        p->unk27E) {
        return 1;
    }
    return 0;
}
