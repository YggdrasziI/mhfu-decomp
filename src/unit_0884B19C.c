/* unit_0884B19C: 0x0884B19C-0x0884B234 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_draw.h"

typedef signed char s8;
typedef int s32;
typedef unsigned int u32;

extern Unk089CBFFC *D_089CBFFC;
extern u32 *D_089CC000;

Unk089CBFFC *func_0884B19C(Unk089CBFFC *arg0) {
    D_089CBFFC = arg0;
    arg0->unk1BC[0] = 0;
    arg0->unk1BC[1] = 0;
    arg0->unk1BC[2] = arg0->unk0;
    arg0->unk1BC[3] = &arg0->unk0[1];
    arg0->unk1BC[4] = &arg0->unk0[2];
    arg0->unk1BC[5] = &arg0->unk0[3];
    arg0->unk1BC[6] = &arg0->unk0[35];
    arg0->unk1BC[7] = &arg0->unk0[43];
    arg0->unk1BC[8] = &arg0->unk0[107];
    arg0->unk1BC[9] = &arg0->unk0[108];
    arg0->unk1BC[10] = 0;
    arg0->unk1BC[11] = 0;
    arg0->unk1BC[12] = 0;
    arg0->unk1BC[13] = 0;
    arg0->unk1BC[14] = 0;
    arg0->unk1BC[15] = 0;
    arg0->unk1BC[16] = &arg0->unk0[109];
    arg0->unk1BC[17] = 0;
    arg0->unk1BC[18] = &arg0->unk0[110];
    arg0->unk1BC[19] = 0;
    arg0->unk20C = 0;
    D_089CC000 = 0;
    arg0->unk210 = 0;
    arg0->unk214 = 0;
    return arg0;
}
