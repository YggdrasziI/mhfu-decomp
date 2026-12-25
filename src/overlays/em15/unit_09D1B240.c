/* unit_09D1B240: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1B240_em15.
 */
#include "unk_objects.h"

/* em15: node 0x25 takes the transposed rotation of node 0x23. */

typedef float f32;
typedef signed int s32;

typedef struct Node {
    char pad_000[0x150];
    f32 m[4][4]; /* 0x150 */
} Node;

extern char *func_0886421C(UnkObj_A_80 *, s32);

void func_09D1B240_em15(Unk09AC46B0 *self) {
    f32(*src)[4] = ((Node *)func_0886421C(&self->unk80, 0x23))->m;
    Node *dst = (Node *)func_0886421C(&self->unk80, 0x25);

    dst->m[0][0] = src[0][0];
    dst->m[0][1] = src[1][0];
    dst->m[0][2] = src[2][0];
    dst->m[1][0] = src[0][1];
    dst->m[1][1] = src[1][1];
    dst->m[1][2] = src[2][1];
    dst->m[2][0] = src[0][2];
    dst->m[2][1] = src[1][2];
    dst->m[2][2] = src[2][2];
}
