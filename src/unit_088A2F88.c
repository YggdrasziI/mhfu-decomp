/* unit_088A2F88: 0x088A2F88-0x088A3244 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between its neighbours.
 */
#include "unk_atrac3.h"

/* func_088A2F88: copies 21 floats into arg1+0x150, keeping the old value
 * where the source holds the 0x00800000 marker, then clears six words. */

/* Bit pattern 0x00800000 (lui 0x80 + mtc1). */
#define MARK 1.17549435e-38f

#define COPY(i) dst->unk150.unk0[i] = (src->unk0[i] != MARK) ? src->unk0[i] : dst->unk150.unk0[i]

void func_088A2F88(Unk09A0D260_150 *src, Unk09A0D260 *dst) {
    COPY(0); COPY(1); COPY(2); COPY(3); COPY(4); COPY(5); COPY(6);
    COPY(7); COPY(8); COPY(9); COPY(10); COPY(11); COPY(12); COPY(13);
    COPY(14); COPY(15); COPY(16); COPY(17); COPY(18); COPY(19); COPY(20);
    dst->unk150.unk54[1] = 0;
    dst->unk150.unk54[0] = 0;
    dst->unk150.unk74[1] = 0;
    dst->unk150.unk74[0] = 0;
    dst->unk150.unk94[0] = 0;
    dst->unk150.unk94[1] = 0;
}
