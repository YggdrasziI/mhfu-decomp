/* unit_09D1DCE8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DCE8_em59.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

extern "C" {
extern void func_09ACD390(char *, s32, Vec *, f32);
void func_09D1DCE8_em59(Unk089BF0D8 *p);
}

void func_09D1DCE8_em59(Unk089BF0D8 *p) {
    Vec v;

    v.x = 0.0f;
    v.y = 80.0f;
    v.z = 290.0f;
    func_09ACD390((char *)p, 0x25, &v, 2.0f);
}
