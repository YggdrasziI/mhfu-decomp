/* unit_09A8D380: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8D380_download_task.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* 0x58 bytes */
typedef struct Style {
    u8 attr;                 /* 0x00 */
    char pad1[0x58 - 0x1];
} Style;

/* State of the page layout (offsets read from the code, names are guesses). */
typedef struct Layout {
    char pad0[0x1C];
    char font[0x104];        /* 0x001C */
    s16 depth;               /* 0x0120 */
    char pad122[0x2];
    s32 color[0x10];         /* 0x0124 */
    u8 size[0x10];           /* 0x0164 */
    s32 linkColor;           /* 0x0174 */
    u8 unk178;               /* 0x0178 */
    u8 unk179;               /* 0x0179 */
    u8 height;               /* 0x017A */
    char pad17B[0x180 - 0x17B];
    u8 mode;                 /* 0x0180 */
    char pad181[0x49B - 0x181];
    char text[0x100];        /* 0x049B */
    char unk59B[0x100];      /* 0x059B */
    char unk69B[0x10];       /* 0x069B */
    u8 unk6AB;               /* 0x06AB */
    char pad6AC[0x20FB - 0x6AC];
    Style style[0x1ED];      /* 0x20FB */
    char padCA73[0xCC8C - 0xCA73];
    u16 curStyle;            /* 0xCC8C */
    char padCC8E[0xCCBE - 0xCC8E];
    u16 width;               /* 0xCCBE */
    char padCCC0[0xDD6A - 0xCCC0];
    u8 unkDD6A;              /* 0xDD6A */
    char padDD6B[0xF540 - 0xDD6B];
    char word[0x101];        /* 0xF540 */
    u8 baseSize;             /* 0xF641 */
    char padF642;
    u8 unkF643;              /* 0xF643 */
} Layout;

extern Layout *D_09AAE4D0_download_task;

/* Keywords. */
typedef struct Key {
    char *name;
    u8 len;
    u8 id;
} Key;

extern u8 D_09A9FA60_download_task[]; /* lower case */

extern s32 func_0880EDF8(char *);
extern s32 func_0880EFF8(char *, char *, u32);

s32 func_09A8D380_download_task(char *s, Key *key, u16 count) {
    s32 len = (u16)func_0880EDF8(s);
    u16 i;

    for (i = 0; i < len; i++) {
        D_09AAE4D0_download_task->word[i] = D_09A9FA60_download_task[(u8)s[i]];
    }
    D_09AAE4D0_download_task->word[i] = 0;
    for (i = 0; i < count; i++, key++) {
        if (func_0880EFF8(D_09AAE4D0_download_task->word, key->name, key->len) == 0) {
            return key->id;
        }
    }
    return 0;
}
