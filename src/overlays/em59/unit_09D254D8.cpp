/* unit_09D254D8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D254D8_em59.
 */
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09D254D8_em59: if the height +0x204 is at most 1000 above +0x2CC, calls
 * func_09D25310_em59 with the same arguments and, when the last one is set,
 * func_09B63C58 at the entity position. Offsets are raw. */

typedef unsigned char u8;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk09C18FD0 *D_09C18FD0;
extern void func_09B63C58(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);
extern void func_09D25310_em59(Unk089BF0D8 *p, s32 k, u8 type, f32 scale);
void func_09D254D8_em59(Unk089BF0D8 *p, s32 k, u8 type, f32 scale, s32 flag);
}

void func_09D254D8_em59(Unk089BF0D8 *p, s32 k, u8 type, f32 scale, s32 flag) {
    if (p->unk204 <= 1000.0f + p->unk2CC) {
        func_09D25310_em59(p, k, type, scale);
        if ((u8)flag) {
            func_09B63C58(D_09C18FD0, p, (Vec *)&p->unk200, 3);
        }
    }
}
