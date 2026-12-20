/* unit_09A89508: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A89508_download_task.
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

extern void func_09A8CE88_download_task(u8 **, u8 *, s32, s32);
extern s32 func_09A8CE90_download_task(u8 *);

s32 func_09A89508_download_task(u8 **src) {
    u8 *text;

    func_09A8CE88_download_task(src, D_09AAE4D0_download_task->text, 0x14, 0);
    text = D_09AAE4D0_download_task->text;
    if (*text == 0) {
        return 0;
    }
    D_09AAE4D0_download_task->unk290 = func_09A8CE90_download_task(text);
    return 0;
}
