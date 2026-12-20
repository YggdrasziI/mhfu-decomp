/* unit_09A89300: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89300_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Page element being read; func_09A89120 clears it. */
typedef struct Element {
    char pad0[0x100];     /* 0x000 */
    u8 unk100[0x100];     /* 0x100 */
    u8 unk200[0x100];     /* 0x200 */
    u8 shape[0x10];       /* 0x300: "RECT" is compared with it */
    u16 coords[4];        /* 0x310 */
} Element;

/* State of the page reader, fields used by the attribute handlers. */
typedef struct Reader {
    s32 unk0;             /* 0x0000 */
    s32 unk4;             /* 0x0004 */
    char pad8[0x18C - 0x8];
    u8 unk18C[0x100];     /* 0x018C */
    s32 unk28C;           /* 0x028C */
    s32 unk290;           /* 0x0290 */
    char pad294[0x9D8 - 0x294];
    Element elem;         /* 0x09D8 */
    char padCF0[0xEDAC - 0xCF0];
    u8 unkEDAC[0x794];    /* 0xEDAC: size is a hypothesis */
    u8 text[0x100];       /* 0xF540: value of the attribute */
} Reader;

extern Reader *D_09AAE4D0_download_task;

extern u8 D_09A9FA60_download_task[];
extern char D_09A9FBF8_download_task[];

extern int func_0880ED04(char *, char *);
extern void func_09A8EFE0_download_task(void);

#pragma optimize_for_size off

s32 func_09A89300_download_task(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        D_09AAE4D0_download_task->elem.shape[i] = D_09A9FA60_download_task[D_09AAE4D0_download_task->elem.shape[i]];
    }
    if (func_0880ED04((char *)D_09AAE4D0_download_task->elem.shape, D_09A9FBF8_download_task) == 0) {
        func_09A8EFE0_download_task();
    }
    return 0;
}
