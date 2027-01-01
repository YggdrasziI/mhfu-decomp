/* unit_088BFBEC: 0x088BFBEC-0x088BFCF0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_save.h"

typedef signed char s8;
typedef int s32;

extern char D_089B4DC4;
extern char D_089B4DD4;
extern int memset(void *, s32, s32);
extern int strcpy(void *, void *);
extern int sceUtilitySavedataInitStart(void *);

void func_088BFBEC(Unk09A44C60 *arg0) {
    memset(&arg0->unk18, 0, sizeof(arg0->unk18));
    memset(&arg0->unkAEC, 0, sizeof(arg0->unkAEC));
    memset(&arg0->unkB10, 0, 0x12C0);
    memset(&arg0->unk4990, 0, 0x48);
    arg0->unk18.base.size = sizeof(arg0->unk18);
    arg0->unk18.base.language = 1;
    arg0->unk18.base.buttonSwap = 1;
    arg0->unk18.base.graphicsThread = 0x32;
    arg0->unk18.base.accessThread = 0x34;
    arg0->unk18.base.fontThread = 0x33;
    arg0->unk18.base.soundThread = 0x29;
    arg0->unk18.mode = 0xC;
    strcpy(arg0->unk18.gameName, &D_089B4DD4);
    strcpy(arg0->unk18.saveName, &D_089B4DC4);
    arg0->unk18.secureVersion = 0;
    arg0->unk18.multiStatus = 0;
    arg0->unk18.fileList = &arg0->unkAEC;
    arg0->unkAEC.maxSecureEntries = 0;
    arg0->unkAEC.maxNormalEntries = 0xC8;
    arg0->unkAEC.maxSystemEntries = 3;
    arg0->unkAEC.secureEntries = 0;
    arg0->unkAEC.normalEntries = arg0->unkB10;
    arg0->unkAEC.systemEntries = arg0->unk4990;
    sceUtilitySavedataInitStart(&arg0->unk18);
    arg0->unk970 = 1;
}
