/* unit_09A81140: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A81140_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct Browser {
    char pad0[0x14];
    u32 unk14;        /* 0x0014 */
    char pad18[0x20 - 0x18];
    u16 flags;        /* 0x0020 */
    s16 unk22;        /* 0x0022 */
    s16 unk24;        /* 0x0024 */
    s16 unk26;        /* 0x0026 */
    s16 unk28;        /* 0x0028 */
    char pad2A[0x38 - 0x2A];
    s8 unk38;         /* 0x0038 */
    char pad39[0x3C - 0x39];
    s16 unk3C;        /* 0x003C */
    char pad3E[0x41 - 0x3E];
    s8 unk41;         /* 0x0041 */
    char url[0x100];  /* 0x0042 */
    char pad142[0x73D - 0x142];
    u8 unk73D;        /* 0x073D */
    char pad73E;
    u8 unk73F;        /* 0x073F */
    u8 unk740;        /* 0x0740 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

extern u32 func_0880EDF8(char *);
extern s32 func_09A6D568_download_task(u8, u8, u16, u16, u16, u16, s32, u8, u8, u8, char *, char *, char *);
extern char D_09A9DE20_download_task[];

void func_09A81140_download_task(char *s) {
    if (func_0880EDF8(s) > 0x3C) {
        s[0x38] = 0x20;
        s[0x39] = 0x2E;
        s[0x3A] = 0x2E;
        s[0x3B] = 0x2E;
        s[0x3C] = 0;
    }
    func_09A6D568_download_task(0, 1, 0x10, 0xFC, 0, 0, 0xFF000001, 0x14, 0, 0, s, D_09A9DE20_download_task, D_09A9DE20_download_task);
}
