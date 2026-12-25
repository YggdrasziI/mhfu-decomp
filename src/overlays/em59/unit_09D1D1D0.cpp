/* unit_09D1D1D0: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D1D0_em59.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* Action request filter, group 3; relative of func_09D1C188_em20. */

typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern s32 func_09AB9FC8(UnkObj_A *, u8, Vec *, s32);
extern void func_09AC8690(UnkObj_A *arg0, s32 arg1, s32 arg2, u8 arg3);
void func_09D1D1D0_em59(Unk089BF0D8 *s, s32 a1, u8 a2);
}

void func_09D1D1D0_em59(Unk089BF0D8 *s, s32 a1, u8 a2) {
    Vec v;

    s->unk4B0 = 1.0f;
    switch ((u16)a1) {
    case 5:
        if (s->unk6DB != 0) {
            if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0 || a2 != 0) {
                if (s->unk50A == 1 && s->unk50C == 0 && s->unk542 != 0xFF) {
                    func_09AB9FC8(s, s->unk542, &v, 0);
                    if (v.y <= 50.0f + s->unk204) {
                        a1 = 1;
                    } else {
                        a1 = 5;
                    }
                }
            }
        }
        break;
    case 0: case 1: case 2: case 3: case 4: case 6: case 7: case 8:
        break;
    }
    func_09AC8690(s, 3, a1, a2);
}
