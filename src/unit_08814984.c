/* unit_08814984: 0x08814984-0x08814A14 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_camera.h"

typedef unsigned short u16;
typedef int s32;

extern void func_08814BE0(Unk089CBBE4 *);

void func_08814984(Unk089CBBE4 *arg0) {
    if (arg0->unkAAC == 0) {
        func_08814BE0(arg0);
    }
    arg0->unkB1C = arg0->unkAAC->unk4;
    arg0->unkB1E = arg0->unkAAC->unk6;
    arg0->unkB20 = arg0->unkAAC->unk8;
    arg0->unkB22 = arg0->unkAAC->unkA;
    arg0->unkB24 = arg0->unkAAC->unkC;
    arg0->unkB28 = arg0->unkAAC->unk10;
    arg0->unkB2C = arg0->unkAAC->unk14;
    arg0->unkB30 = arg0->unkAAC->unk18;
}
