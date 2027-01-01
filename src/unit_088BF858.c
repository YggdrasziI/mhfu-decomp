/* unit_088BF858: 0x088BF858-0x088BFA68 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_pad.h"
#include "unk_main.h"
#include "unk_save.h"

typedef unsigned char u8;
typedef int s32;

extern char D_089B2D94;
extern char D_089B2DB4;
extern char D_089B2DC0;
extern char D_089B4DB8;
extern char D_089B4DC4;
extern char D_089B4DC8;
extern Unk08A62C64 *D_08A62C64;
extern Unk08A631A0 *D_08A631A0;
extern int memset(void *, s32, s32);
extern int strcpy(void *, void *);
extern s32 func_088903BC(Unk08A631A0 *);
extern int sceUtilitySavedataInitStart(void *);

void func_088BF858(Unk09A44C60 *arg0, s32 arg1) {
    memset(&arg0->unk18, 0, sizeof(arg0->unk18));
    arg0->unk18.base.size = sizeof(arg0->unk18);
    arg0->unk18.base.language = func_088903BC(D_08A631A0);
    arg0->unk18.base.buttonSwap = 1;
    arg0->unk18.base.graphicsThread = 0x32;
    arg0->unk18.base.accessThread = 0x34;
    arg0->unk18.base.fontThread = 0x33;
    arg0->unk18.base.soundThread = 0x29;
    arg0->unk18.mode = arg1;
    arg0->unk18.overwrite = 1;
    arg0->unk18.dataSize = 0x16A100;
    strcpy(arg0->unk18.sfoParam.title, &D_089B2D94);
    strcpy(arg0->unk18.sfoParam.savedataTitle, &D_089B2DB4);
    strcpy(arg0->unk18.sfoParam.detail, &D_089B2DC0);
    arg0->unk18.sfoParam.parentalLevel = 5;
    arg0->unk18.icon0FileData.size = 0x65F1;
    arg0->unk18.icon1FileData.size = 0;
    arg0->unk18.pic1FileData.size = 0x3E2AC;
    arg0->unk18.snd0FileData.size = 0;
    strcpy(arg0->unk18.gameName, &D_089B4DB8);
    strcpy(arg0->unk18.saveName, &D_089B4DC4);
    strcpy(arg0->unk18.fileName, &D_089B4DC8);
    arg0->unk18.dataBuf = arg0->unk94C;
    arg0->unk18.dataBufSize = 0x16A100;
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
    arg0->unk18.newData = 0;
    arg0->unk18.key[0] = 0x4A;
    arg0->unk18.key[1] = 0x1F;
    arg0->unk18.key[2] = 0xF3;
    arg0->unk18.key[3] = 0x59;
    arg0->unk18.key[4] = 0xAE;
    arg0->unk18.key[5] = 0xB6;
    arg0->unk18.key[6] = 0xEF;
    arg0->unk18.key[7] = 0xF8;
    arg0->unk18.key[8] = 0x1C;
    arg0->unk18.key[9] = 0xA8;
    arg0->unk18.key[10] = 0xCB;
    arg0->unk18.key[11] = 0x23;
    arg0->unk18.key[12] = 0xBC;
    arg0->unk18.key[13] = 0xA5;
    arg0->unk18.key[14] = 0x7B;
    arg0->unk18.key[15] = 0xB3;
    arg0->unk18.secureVersion = 0;
    sceUtilitySavedataInitStart(&arg0->unk18);
    arg0->unk970 = 1;
    D_08A62C64->unk17 = 1;
}
