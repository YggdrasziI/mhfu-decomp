/* unit_0886B7C0: 0x0886B7C0-0x0886B8DC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_quest.h"

typedef unsigned char u8;
typedef unsigned short u16;

/* Sums seven little-endian u16 values stored unaligned at 0x11D..0x12A into
 * the u16 at 0x132; 0 becomes 0x1C3. */
void func_0886B7C0(Unk08A62C7C *arg0) {
    u16 t;

    arg0->unk132 = 0;
    arg0->unk132 += (u16)(arg0->unk11D[0] + (u16)(arg0->unk11D[1] << 8));
    t = arg0->unk11D[2];
    t += (u16)(arg0->unk11D[3] << 8);
    arg0->unk132 += t;
    t = arg0->unk11D[4];
    t += (u16)(arg0->unk11D[5] << 8);
    arg0->unk132 += t;
    t = arg0->unk11D[6];
    t += (u16)(arg0->unk11D[7] << 8);
    arg0->unk132 += t;
    t = arg0->unk11D[8];
    t += (u16)(arg0->unk11D[9] << 8);
    arg0->unk132 += t;
    t = arg0->unk11D[10];
    t += (u16)(arg0->unk11D[11] << 8);
    arg0->unk132 += t;
    t = arg0->unk11D[12];
    t += (u16)(arg0->unk11D[13] << 8);
    arg0->unk132 += t;
    if (arg0->unk132 == 0) {
        arg0->unk132 = 0x1C3;
    }
}
