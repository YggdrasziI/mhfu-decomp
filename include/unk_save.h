#ifndef UNK_SAVE_H
#define UNK_SAVE_H

#include "psp_utility.h"
#include "unk_game.h"
#include "unk_singleton.h"

typedef struct Unk09A44C60_9B0 {
    /* 0x0 */ char unk0[0x28];
} Unk09A44C60_9B0;

/* The object that D_09A44C60 points to: it saves and loads the game (system dialogs, unit_088BA870 and the next ones).
 * The number in the name of a field is its offset. Known up to 0x4A90; the end is not known. */
#ifdef __cplusplus
struct Unk09A44C60;
extern "C" Unk09A44C60 *D_09A44C60;
struct Unk09A44C60 : public UnkSingleton<Unk09A44C60, &D_09A44C60> {
    Unk09A44C60() {} /* func_08898350 */
#else
typedef struct Unk09A44C60 {
#endif
    /* 0x0 */ int unk0;
    /* 0x4 */ unsigned char unk4;
    char pad5[0x3];
    /* 0x8 */ int unk8;
    /* 0xC */ int unkC;
    /* 0x10 */ void *unk10;
    /* 0x14 */ void *unk14;
    /* 0x18 */ SceUtilitySavedataParam unk18;
    /* 0x618 */ SceUtilitySavedataMsFreeInfo unk618;
    /* 0x62C */ SceUtilitySavedataMsDataInfo unk62C;
    /* 0x66C */ SceUtilitySavedataUsedDataInfo unk66C;
    /* 0x688 */ pspUtilityMsgDialogParams unk688;
    /* 0x94C */ Unk09A44C60_94C *unk94C;
    /* 0x950 */ char *unk950; /* a second buffer, in the same format or another one */
    /* 0x954 */ struct Unk09A44C60_954 *unk954;
    /* 0x958 */ Unk089CC438_4A0 *unk958;
    /* 0x95C */ unsigned int *unk95C;
    /* 0x960 */ int *unk960;
    /* 0x964 */ unsigned char unk964;
    char pad965[0xB];
    /* 0x970 */ unsigned char unk970;
    /* 0x971 */ unsigned char unk971;
    char pad972[0x2];
    /* 0x974 */ int unk974;
    /* 0x978 */ unsigned char unk978;
    char pad979[0x3];
    /* 0x97C */ int unk97C;
    /* 0x980 */ int unk980[2];
    /* 0x988 */ int unk988[2];
    /* 0x990 */ int unk990;
    /* 0x994 */ unsigned char unk994;
    /* 0x995 */ unsigned char unk995;
    char pad996[0x2];
    /* 0x998 */ int unk998;
    /* 0x99C */ int unk99C;
    /* 0x9A0 */ unsigned short unk9A0;
    /* 0x9A2 */ unsigned char unk9A2;
    /* 0x9A3 */ unsigned char unk9A3;
    char pad9A4[0x4];
    /* 0x9A8 */ int unk9A8;
    /* 0x9AC */ unsigned char unk9AC;
    char pad9AD[0x3];
    /* 0x9B0 */ Unk09A44C60_9B0 unk9B0[6];
    /* 0xAA0 */ unsigned short unkAA0[4];
    /* 0xAA8 */ unsigned int unkAA8;
    /* 0xAAC */ unsigned int unkAAC;
    char padAB0[0x3C];
    /* 0xAEC */ SceUtilitySavedataFileListInfo unkAEC;
    /* 0xB10 */ SceUtilitySavedataFileListEntry unkB10[200];
    /* 0x4990 */ SceUtilitySavedataFileListEntry unk4990[3];
    /* 0x4A80 */ int unk4A80;
    /* 0x4A84 */ int unk4A84;
    /* 0x4A88 */ unsigned char unk4A88;
    /* 0x4A89 */ unsigned char unk4A89;
    /* 0x4A8A */ unsigned char unk4A8A;
    /* 0x4A8C */ char *unk4A8C;
#ifdef __cplusplus
};
#else
} Unk09A44C60;
#endif

#endif
