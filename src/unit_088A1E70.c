/* unit_088A1E70: 0x088A1E70-0x088A2068 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_atrac3.h"

typedef int s32;

extern char D_09A0D25C;
extern void func_088A177C(char *);
extern void func_088A178C(char *);
extern int sceAtracSetDataAndGetID(void *, s32);
extern int sceAtracGetRemainFrame(s32, s32 *);
extern int sceAtracGetSoundSample(s32, s32 *, s32 *, s32 *);
extern int sceAtracGetBitrate(s32, s32 *);

s32 func_088A1E70(Unk09A0D260 *arg0, void *arg1, s32 arg2) {
    s32 temp;
    s32 half;

    arg0->unkA0 = arg1;
    arg0->unk90 = arg2;
    func_088A177C(&D_09A0D25C);
    arg0->unk8 = sceAtracSetDataAndGetID(arg0->unkA0, arg0->unk90);
    arg0->unk54 = 1;
    func_088A178C(&D_09A0D25C);
    if (arg0->unk8 < 0) {
        return -1;
    }
    sceAtracGetRemainFrame(arg0->unk8, &arg0->unk14);
    temp = arg0->unk14;
    switch (temp) {
    default:
        half = temp / 2;
        arg0->unk130 = half;
        if (half <= 0) {
            arg0->unk130 = 1;
        }
        break;
    case -3:
    case -2:
    case -1:
        arg0->unk130 = 0;
        break;
    }
    arg0->unk134 = 0;
    arg0->unk138 = 0;
    arg0->unk13C = 0;
    sceAtracGetSoundSample(arg0->unk8, &arg0->unk30, &arg0->unk34,
                           &arg0->unk38);
    sceAtracGetBitrate(arg0->unk8, &arg0->unk50);
    switch (arg0->unk50) {
    case 0x34:
    case 0x42:
    case 0x69:
    case 0x84:
        arg0->unk1C = 0;
        break;
    case 0x20:
    case 0x30:
    case 0x40:
    case 0x60:
    case 0x80:
    case 0xA0:
    case 0xC0:
    case 0x100:
    case 0x140:
    case 0x160:
        arg0->unk1C = 1;
        break;
    }
    arg0->unk44 = !(arg0->unk34 == -1 && arg0->unk38 == -1);
    arg0->unk48 = 0;
    arg0->unk3C = 0;
    arg0->unk40 = 0;
    arg0->unk54 = 2;
    return 0;
}
