/* unit_09A8A7D0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8A7D0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* One open block of the page, 0x58 bytes. */
typedef struct Block {
    char pad0[0x54];
    u8 flags;                  /* 0x54 */
    u8 level;                  /* 0x55: two 4-bit values */
    char pad56[0x58 - 0x56];
} Block;

/* State of the page reader. */
typedef struct Reader {
    s32 unk0;                  /* 0x0000 */
    s32 unk4;                  /* 0x0004 */
    char pad8[0x181 - 0x8];
    s8 unk181;                 /* 0x0181 */
    char pad182[0x184 - 0x182];
    u8 unk184;                 /* 0x0184 */
    char pad185[0x298 - 0x185];
    char unk298[0x101];        /* 0x0298 */
    u8 unk399;                 /* 0x0399 */
    char pad39A[0x8D0 - 0x39A];
    s32 unk8D0;                /* 0x08D0 */
    char unk8D4[0x100];        /* 0x08D4 */
    u8 unk9D4;                 /* 0x09D4 */
    char pad9D5[0x9DC - 0x9D5];
    s8 unk9DC;                 /* 0x09DC */
    char pad9DD[0x20A8 - 0x9DD];
    Block blocks[500];         /* 0x20A8 */
    u8 unkCC88;                /* 0xCC88 */
    char padCC89[0xCC8C - 0xCC89];
    u16 block;                 /* 0xCC8C: current block */
    char padCC8E[0xCCC4 - 0xCC8E];
    char unkCCC4[0xDD6A - 0xCCC4]; /* 0xCCC4 */
    u8 unkDD6A;                /* 0xDD6A */
    char padDD6B[0xEEAD - 0xDD6B];
    u8 listDepth;              /* 0xEEAD */
    u8 listType[0xF540 - 0xEEAE]; /* 0xEEAE: count not known */
    u8 text[0x101];            /* 0xF540 */
    s8 unkF641;                /* 0xF641 */
    char padF642[0xF644 - 0xF642];
    u8 unkF644;                /* 0xF644 */
} Reader;

extern Reader *D_09AAE4D0_download_task;
extern char D_09A9FC48_download_task[];
extern char D_09A9FC58_download_task[];
extern char D_09A9FC60_download_task[];
extern u8 D_09AB6910_download_task;
extern void func_09A8CE88_download_task(char **, char *, s32, s32);
extern s32 func_0880EFF8(char *, char *, u32);

s32 func_09A8A7D0_download_task(char **src, char *tag) {
    func_09A8CE88_download_task(src, (char *)D_09AAE4D0_download_task->text, 0x100, 1);
    if (func_0880EFF8((char *)D_09AAE4D0_download_task->text, D_09A9FC48_download_task, 9) == 0) {
        D_09AAE4D0_download_task->unkF644 = 1;
        D_09AB6910_download_task = 1;
    } else if (func_0880EFF8((char *)D_09AAE4D0_download_task->text, D_09A9FC58_download_task, 6) == 0) {
        D_09AAE4D0_download_task->unkF644 = 1;
        D_09AB6910_download_task = 1;
    } else if (func_0880EFF8((char *)D_09AAE4D0_download_task->text, D_09A9FC60_download_task, 5) == 0) {
        D_09AAE4D0_download_task->unkF644 = 0;
        D_09AB6910_download_task = 0;
    }
    return 0;
}
