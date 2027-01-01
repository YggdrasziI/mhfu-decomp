/* unit_088BFA68: 0x088BFA68-0x088BFBEC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_pad.h"
#include "unk_main.h"
#include "unk_save.h"

typedef signed char s8;
typedef int s32;

extern char D_089B4DB8;
extern char D_089B4DC4;
extern char D_089B4DC8;
extern Unk08A62C64 *D_08A62C64;
extern Unk08A631A0 *D_08A631A0;
extern int memset(void *, s32, s32);
extern int strcpy(void *, void *);
extern s32 func_088903BC(Unk08A631A0 *);
extern int sceUtilitySavedataInitStart(void *);

void func_088BFA68(Unk09A44C60 *arg0) {
    char *temp_a0;

    memset(&arg0->unk18, 0, sizeof(arg0->unk18));
    arg0->unk18.base.size = sizeof(arg0->unk18);
    arg0->unk18.base.language = func_088903BC(D_08A631A0);
    arg0->unk18.base.buttonSwap = 1;
    arg0->unk18.base.graphicsThread = 0x32;
    arg0->unk18.base.accessThread = 0x34;
    arg0->unk18.base.fontThread = 0x33;
    arg0->unk18.base.soundThread = 0x29;
    arg0->unk18.mode = 8;
    strcpy(arg0->unk18.gameName, &D_089B4DB8);
    strcpy(arg0->unk18.saveName, &D_089B4DC4);
    strcpy(arg0->unk18.fileName, &D_089B4DC8);
    arg0->unk18.dataBuf = arg0->unk94C;
    arg0->unk18.dataBufSize = 0x16A100;
    arg0->unk18.dataSize = 0x16A100;
    arg0->unk18.icon0FileData.buf = arg0->unk10;
    arg0->unk18.icon0FileData.bufSize = 0x7000;
    arg0->unk18.icon0FileData.size = 0x7000;
    arg0->unk18.icon1FileData.buf = 0;
    arg0->unk18.icon1FileData.bufSize = 0;
    arg0->unk18.icon1FileData.size = 0;
    arg0->unk18.pic1FileData.buf = arg0->unk14;
    arg0->unk18.pic1FileData.bufSize = 0x3E800;
    arg0->unk18.pic1FileData.size = 0x3E800;
    arg0->unk18.snd0FileData.buf = 0;
    arg0->unk18.snd0FileData.bufSize = 0;
    arg0->unk18.snd0FileData.size = 0;
    memset(&arg0->unk618, 0, 0x14);
    memset(&arg0->unk62C, 0, 0x40);
    memset(&arg0->unk66C, 0, 0x1C);
    arg0->unk18.msFree = &arg0->unk618;
    temp_a0 = (char *)&arg0->unk62C;
    arg0->unk18.msData = (SceUtilitySavedataMsDataInfo *)temp_a0;
    strcpy(temp_a0, &D_089B4DB8);
    strcpy(arg0->unk62C.saveName, &D_089B4DC4);
    arg0->unk18.utilityData = &arg0->unk66C;
    sceUtilitySavedataInitStart(&arg0->unk18);
    arg0->unk970 = 1;
    D_08A62C64->unk17 = 1;
}
