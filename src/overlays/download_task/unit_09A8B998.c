/* unit_09A8B998: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8B998_download_task.
 *
 * Page browser, page reading: opens a node of kind 2, which takes the settings of its parent.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

/* State of the page reader. */
typedef struct Reader {
    s32 unk0;             /* 0x0000 */
    s32 unk4;             /* 0x0004 */
    char pad8[0x12 - 0x8];
    u16 unk12;            /* 0x0012 */
    char pad14[0x17C - 0x14];
    u16 unk17C;           /* 0x017C */
    u16 unk17E;           /* 0x017E */
    s8 unk180;            /* 0x0180 */
    s8 unk181;            /* 0x0181: kind of pass, -10 and 1 are tested */
    u16 unk182;           /* 0x0182: block being measured */
    u8 unk184;            /* 0x0184 */
    u8 unk185;            /* 0x0185 */
    char pad186[0x6B2 - 0x186];
    u8 unk6B2;            /* 0x06B2 */
    u8 unk6B3;            /* 0x06B3 */
    s32 unk6B4;           /* 0x06B4 */
    char pad6B8[0x9DE - 0x6B8];
    u16 unk9DE;           /* 0x09DE */
    s32 unk9E0;           /* 0x09E0 */
    s32 unk9E4;           /* 0x09E4 */
    char unk9E8[0x1108 - 0x9E8]; /* 0x09E8 */
    char pad1108[0x20FB - 0x1108];
    u8 unk20FB;           /* 0x20FB */
    u8 unk20FC;           /* 0x20FC */
    char pad20FD[0xCC88 - 0x20FD];
    u8 depth;             /* 0xCC88: open nodes */
    char padCC89[0xCC8C - 0xCC89];
    u16 unkCC8C;          /* 0xCC8C: index of the current node */
    char padCC8E[0xCC92 - 0xCC8E];
    u16 unkCC92[(0xCCB2 - 0xCC92) / 2]; /* 0xCC92: index of each open node */
    u16 unkCCB2[(0xCCC4 - 0xCCB2) / 2]; /* 0xCCB2: read by func_09A8CB28 */
    u16 unkCCC4;          /* 0xCCC4 */
    u16 unkCCC6;          /* 0xCCC6 */
    u16 unkCCC8;          /* 0xCCC8 */
    u16 unkCCCA;          /* 0xCCCA */
    u16 unkCCCC;          /* 0xCCCC */
    u16 unkCCCE;          /* 0xCCCE */
    char padCCD0[0xCCD2 - 0xCCD0];
    u16 unkCCD2;          /* 0xCCD2 */
    u8 unkCCD4;           /* 0xCCD4 */
    char padCCD5[0xF540 - 0xCCD5];
    char text[0x100];     /* 0xF540: value of the attribute being read */
} Reader;

extern Reader *D_09AAE4D0_download_task;
extern void func_09A90648_download_task(char **, char *);
extern void func_09A906E0_download_task(void);
extern s32 func_09A90880_download_task(u8 kind);
extern s32 func_09A91F48_download_task(char **src, char *dst, u8 kind);
extern s32 func_09A8BA20_download_task(char **src, char *dst);

s32 func_09A8B998_download_task(char **src, char *dst) {
    func_09A90648_download_task(src, dst);
    if (func_09A91F48_download_task(src, dst, 2) < 0) {
        return -1;
    }
    D_09AAE4D0_download_task->unk4 = 0;
    *dst = 0;
    func_09A906E0_download_task();
    if (func_09A90880_download_task(2) < 0) {
        return -1;
    }
    func_09A8BA20_download_task(src, dst);
    return 0;
}
