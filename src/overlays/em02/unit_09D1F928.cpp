#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern void func_09C7F280(UnkObj_A *, s16, s32, s32);
extern void func_09C9BF10(char *e, s32 b, s32 c, s32 d, f32 f);
void func_09D1F928_em02(Unk089BE6B0 *a0, s32 a1, s32 a2);
}

void func_09D1F928_em02(Unk089BE6B0 *a0, s32 a1, s32 a2) {
    if (a0->unk1E8 == 0x47) {
        func_09C9BF10((char *)a0, 0x26, a1, a2, 1.0f);
    } else {
        func_09C7F280(a0, 0x33, 1, 1);
        func_09C7F280(a0, 0x33, 2, 1);
    }
}
