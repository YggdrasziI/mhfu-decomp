/* unit_09D211D0: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D211D0_em58.
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* func_09D211D0_em58: for each of the 4 x 2 joints listed in D_09D28E88_em58,
 * set the byte flag at +0x7DC to 1 when the joint is above the ground height
 * returned by func_09C3DA00, else to 0; the flags are cleared when the
 * halfword +0x29A differs from the halfword +0x6AF0E of D_089CC438. */

#pragma optimize_for_size off

typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

typedef struct {
    float x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;
extern s8 D_09D28E88_em58[4][2];

extern void func_08865F24(UnkObj_A *, Vec *, s16);
extern float func_09C3DA00(Unk09D1A060 *, Vec *);
void func_09D211D0_em58(Unk089BEF04 *self);
}

void func_09D211D0_em58(Unk089BEF04 *self) {
    Vec pos;
    s32 i;
    s32 j;
    Unk089BEF04_790 *sub = &self->unk790;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            if (self->unk29A != D_089CC438->unk6AF0E) {
                sub->unk4C[i][j] = 0;
            } else {
                func_08865F24((UnkObj_A *)self, &pos, D_09D28E88_em58[i][j]);
                if (pos.y <= func_09C3DA00(D_09D1A060, &pos)) {
                    sub->unk4C[i][j] = 0;
                } else {
                    sub->unk4C[i][j] = 1;
                }
            }
        }
    }
}
