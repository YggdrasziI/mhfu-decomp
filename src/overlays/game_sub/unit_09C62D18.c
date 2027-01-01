/* unit_09C62D18: func_09C62D18_game_sub, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function. Needs the speed setting (float
 * constants built with lui/ori).
 */
#include "unk_main.h"
#include "unk_nodes.h"

/* func_09C62D18_game_sub: copies two random values (func_088900C4) and the
 * kind byte into b, gives b the next index of a; for kinds 0 and 1 the size
 * grows with the index (a->unk3C * (0.5 + 0.05 * idx)), capped at 0.8 *
 * a->unk3C (the index is then taken back); other kinds copy a->unk3C. */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;

typedef struct {
    char pad0[0x20];
    struct Unk09D19760_19BC0 *node; /* 0x20 */
    char pad24[0x28 - 0x24];
    f32 size;
    char pad2C[0x32 - 0x2C];
    s16 rnd;
    char pad34[0x38 - 0x34];
    u16 idx;
    char pad3A[0x3C - 0x3A];
    u16 kind;
} Dst;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09C62D18_game_sub(Unk09D19760_19030_0 *a, Dst *b, s16 arg2)
{
    f32 max;

    b->rnd = func_088900C4(D_08A631A0, 1);
    b->kind = a->unk2B;
    b->idx = a->unk38++;
    b->rnd = func_088900C4(D_08A631A0, 1);
    switch (b->kind) {
    case 0:
    case 1:
        b->size = a->unk3C * (0.5f + 0.05f * b->idx);
        max = 0.8f * a->unk3C;
        if (b->size > max) {
            b->size = max;
            b->idx--;
            a->unk38--;
        }
        break;
    case 2:
    default:
        b->size = a->unk3C;
        break;
    }
}
