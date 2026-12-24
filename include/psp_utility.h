#ifndef PSP_UTILITY_H
#define PSP_UTILITY_H

/* Parameters of the system dialogs (sceUtilitySavedataInitStart, sceUtilityMsgDialogInitStart). Layout and names from
 * pspsdk (psptypes.h, psputility.h, psputility_savedata.h, psputility_msgdialog.h; BSD license, see notes/PROVENANCE.md);
 * the sizes 0x600, 0x2C4, 0x24, 0x14, 0x40 and 0x1C are those that the game clears (unit_088BFA68, unit_088BFBEC,
 * unit_088BFE54). */

typedef struct ScePspDateTime {
    unsigned short year;
    unsigned short month;
    unsigned short day;
    unsigned short hour;
    unsigned short minute;
    unsigned short second;
    unsigned int microsecond;
} ScePspDateTime;

typedef struct pspUtilityDialogCommon {
    /* 0x0 */ unsigned int size;
    /* 0x4 */ int language;
    /* 0x8 */ int buttonSwap;
    /* 0xC */ int graphicsThread;
    /* 0x10 */ int accessThread;
    /* 0x14 */ int fontThread;
    /* 0x18 */ int soundThread;
    /* 0x1C */ int result;
    /* 0x20 */ int reserved[4];
} pspUtilityDialogCommon;

typedef struct PspUtilitySavedataSFOParam {
    /* 0x0 */ char title[0x80];
    /* 0x80 */ char savedataTitle[0x80];
    /* 0x100 */ char detail[0x400];
    /* 0x500 */ unsigned char parentalLevel;
    /* 0x501 */ unsigned char unknown[3];
} PspUtilitySavedataSFOParam;

typedef struct PspUtilitySavedataFileData {
    /* 0x0 */ void *buf;
    /* 0x4 */ int bufSize;
    /* 0x8 */ int size;
    /* 0xC */ int unknown;
} PspUtilitySavedataFileData;

typedef struct SceUtilitySavedataFileListEntry {
    /* 0x0 */ int st_mode;
    /* 0x4 */ unsigned int st_unk0;
    /* 0x8 */ long long st_size;
    /* 0x10 */ ScePspDateTime sce_st_ctime;
    /* 0x20 */ ScePspDateTime sce_st_atime;
    /* 0x30 */ ScePspDateTime sce_st_mtime;
    /* 0x40 */ char name[16];
} SceUtilitySavedataFileListEntry;

typedef struct SceUtilitySavedataFileListInfo {
    /* 0x0 */ unsigned int maxSecureEntries;
    /* 0x4 */ unsigned int maxNormalEntries;
    /* 0x8 */ unsigned int maxSystemEntries;
    /* 0xC */ unsigned int resultNumSecureEntries;
    /* 0x10 */ unsigned int resultNumNormalEntries;
    /* 0x14 */ unsigned int resultNumSystemEntries;
    /* 0x18 */ SceUtilitySavedataFileListEntry *secureEntries;
    /* 0x1C */ SceUtilitySavedataFileListEntry *normalEntries;
    /* 0x20 */ SceUtilitySavedataFileListEntry *systemEntries;
} SceUtilitySavedataFileListInfo;

typedef struct SceUtilitySavedataMsFreeInfo {
    /* 0x0 */ int clusterSize;
    /* 0x4 */ int freeClusters;
    /* 0x8 */ int freeSpaceKB;
    /* 0xC */ char freeSpaceStr[8];
} SceUtilitySavedataMsFreeInfo;

typedef struct SceUtilitySavedataUsedDataInfo {
    /* 0x0 */ int usedClusters;
    /* 0x4 */ int usedSpaceKB;
    /* 0x8 */ char usedSpaceStr[8];
    /* 0x10 */ int usedSpace32KB;
    /* 0x14 */ char usedSpace32Str[8];
} SceUtilitySavedataUsedDataInfo;

typedef struct SceUtilitySavedataMsDataInfo {
    /* 0x0 */ char gameName[13];
    /* 0xD */ char pad[3];
    /* 0x10 */ char saveName[20];
    /* 0x24 */ SceUtilitySavedataUsedDataInfo info;
} SceUtilitySavedataMsDataInfo;

typedef struct SceUtilitySavedataParam {
    /* 0x0 */ pspUtilityDialogCommon base;
    /* 0x30 */ int mode;
    /* 0x34 */ int bind;
    /* 0x38 */ int overwrite;
    /* 0x3C */ char gameName[13];
    /* 0x49 */ char reserved[3];
    /* 0x4C */ char saveName[20];
    /* 0x60 */ void *saveNameList;
    /* 0x64 */ char fileName[13];
    /* 0x71 */ char reserved1[3];
    /* 0x74 */ void *dataBuf;
    /* 0x78 */ int dataBufSize;
    /* 0x7C */ int dataSize;
    /* 0x80 */ PspUtilitySavedataSFOParam sfoParam;
    /* 0x584 */ PspUtilitySavedataFileData icon0FileData;
    /* 0x594 */ PspUtilitySavedataFileData icon1FileData;
    /* 0x5A4 */ PspUtilitySavedataFileData pic1FileData;
    /* 0x5B4 */ PspUtilitySavedataFileData snd0FileData;
    /* 0x5C4 */ void *newData;
    /* 0x5C8 */ int focus;
    /* 0x5CC */ int abortStatus;
    /* 0x5D0 */ SceUtilitySavedataMsFreeInfo *msFree;
    /* 0x5D4 */ SceUtilitySavedataMsDataInfo *msData;
    /* 0x5D8 */ SceUtilitySavedataUsedDataInfo *utilityData;
    /* 0x5DC */ unsigned char key[16];
    /* 0x5EC */ int secureVersion;
    /* 0x5F0 */ int multiStatus;
    /* 0x5F4 */ void *idList;
    /* 0x5F8 */ SceUtilitySavedataFileListInfo *fileList;
    /* 0x5FC */ void *sizeInfo;
} SceUtilitySavedataParam;

typedef struct pspUtilityMsgDialogParams {
    /* 0x0 */ pspUtilityDialogCommon base;
    /* 0x30 */ int unknown;
    /* 0x34 */ int mode;
    /* 0x38 */ unsigned int errorValue;
    /* 0x3C */ char message[512];
    /* 0x23C */ int options;
    /* 0x240 */ int buttonPressed;
    char pad244[0x80]; /* not in pspsdk */
} pspUtilityMsgDialogParams;

#endif
