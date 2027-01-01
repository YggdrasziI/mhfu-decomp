/* unit_088BFE54: 0x088BFE54-0x088BFEF8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_pad.h"
#include "unk_main.h"
#include "unk_save.h"

typedef signed char s8;
typedef int s32;

extern Unk08A62C64 *D_08A62C64;
extern Unk08A631A0 *D_08A631A0;
extern int memset(void *, s32, s32);
extern s32 func_088903BC(Unk08A631A0 *);
extern int sceUtilityMsgDialogInitStart(char *);

void func_088BFE54(Unk09A44C60 *arg0, s32 arg1) {
    memset(&arg0->unk688, 0, 0x2C4);
    arg0->unk688.base.size = sizeof(arg0->unk688);
    arg0->unk688.base.language = func_088903BC(D_08A631A0);
    arg0->unk688.base.buttonSwap = 1;
    arg0->unk688.base.graphicsThread = 0x32;
    arg0->unk688.base.accessThread = 0x34;
    arg0->unk688.base.fontThread = 0x33;
    arg0->unk688.base.soundThread = 0x29;
    arg0->unk688.mode = 0;
    arg0->unk688.errorValue = arg1;
    arg0->unk688.options = 0;
    sceUtilityMsgDialogInitStart((char *)&arg0->unk688);
    arg0->unk971 = 1;
    D_08A62C64->unk17 = 1;
}
