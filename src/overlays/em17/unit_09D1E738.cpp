/* unit_09D1E738: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1E738_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_09ACD390(char *, s32, Vec *, f32);
extern void func_09ACB610(UnkObj_A *, s32, s32, s32);
void func_09D1E738_em17(Unk089BBB88 *p);
}

void func_09D1E738_em17(Unk089BBB88 *p) {
    Vec v;

    v.y = 10.0f;
    v.z = 140.0f;
    v.x = 0.0f;
    func_09ACD390((char *)p, 0x22, &v, 1.6f);
    if (D_089CC438->unk1C % 135 == 0) {
        func_09ACB610(p, 0x57, 0x23, 0);
    }
}
