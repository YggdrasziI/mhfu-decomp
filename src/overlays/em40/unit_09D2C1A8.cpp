/* unit_09D2C1A8: module em40 (ULES01213)
 * Bounds (hypothesis): one function, func_09D2C1A8_em40.
 * Same code as func_09D26EA0_em14 (src/overlays/em14/unit_09D26EA0.c) with other symbols.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* func_09D2C1A8_em40: when the halfword +0x6AF0E of D_089CC438 is zero,
 * fills a stack vector with func_08865F24 (key 0x14), replaces its y with
 * +0x2CC and, if that y is not above 46.0, refills it with key 0x1A;
 * otherwise calls func_09C8A430(1.0, p, 0xB, 0). Offsets are raw. */

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern void func_09C8A430(float, char *, s32, s32);
void func_09D2C1A8_em40(Unk089BB798 *p);
}

void func_09D2C1A8_em40(Unk089BB798 *p) {
    Vec v;

    if (D_089CC438->unk6AF0E == 0) {
        func_08865F24(p, &v, 0x14);
        v.y = p->unk2CC;
        if (!(v.y > 46.0f)) {
            func_08865F24(p, &v, 0x1A);
        }
    } else {
        func_09C8A430(1.0f, (char *)p, 0xB, 0);
    }
}
