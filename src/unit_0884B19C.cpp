/* unit_0884B19C: 0x0884B19C-0x0884B234 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#pragma exceptions off /* also for the base class of the header */
#include "unk_draw.h"

typedef unsigned int u32;

extern "C" {
extern u32 *D_089CC000;
}

Unk089CBFFC::Unk089CBFFC() {
    unk1BC[0] = 0;
    unk1BC[1] = 0;
    unk1BC[2] = unk0;
    unk1BC[3] = &unk0[1];
    unk1BC[4] = &unk0[2];
    unk1BC[5] = &unk0[3];
    unk1BC[6] = &unk0[35];
    unk1BC[7] = &unk0[43];
    unk1BC[8] = &unk0[107];
    unk1BC[9] = &unk0[108];
    unk1BC[10] = 0;
    unk1BC[11] = 0;
    unk1BC[12] = 0;
    unk1BC[13] = 0;
    unk1BC[14] = 0;
    unk1BC[15] = 0;
    unk1BC[16] = &unk0[109];
    unk1BC[17] = 0;
    unk1BC[18] = &unk0[110];
    unk1BC[19] = 0;
    unk20C = 0;
    D_089CC000 = 0;
    unk210 = 0;
    unk214 = 0;
}
