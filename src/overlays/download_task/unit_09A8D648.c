/* unit_09A8D648: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8D648_download_task.
 */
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
    u8 font[0x104];        /* 0x001C */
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

#define G D_09AAE4D0_download_task

typedef struct Size {
    u16 w;
    u16 h;
} Size;

extern void func_09A811D0_download_task(u16, u16, s32, u8, u16, u16, char *, u8);
extern void func_09A812C8_download_task(u16, u16, s32, u8, u16, u16, char *, char *, u8, char *);
extern void func_09A82248_download_task(u16, u16, u32, u8, u16, u16, char *, char *, u8);
extern void func_09A82310_download_task(u16, u16, u32, u8, u16, u16, char *, char *, u8);
extern void func_09A8D5E0_download_task(void);

void func_09A8D648_download_task(u16 x, u16 y, Size *size) {
    u8 attr;
    s32 color;
    u16 y0;
    u16 x1;
    u16 y1;

    if (G->font[0] == 0 && G->unkDD6A == 0) {
        return;
    }
    attr = G->style[G->curStyle].attr;
    y1 = y + size->h;
    x1 = x + G->width;
    y0 = y1 - G->height;
    color = G->color[G->depth];
    switch (G->mode) {
    case 0:
        G->text[0] = 0;
        if (G->unk178 != 0) {
            func_09A82248_download_task(x, y0, color, G->height, x1, y1, (char *)G->font, G->text, attr);
        } else if (G->unk179 != 0) {
            func_09A82310_download_task(x, y0, color, G->height, x1, y1, (char *)G->font, G->text, attr);
        } else {
            func_09A811D0_download_task(x, y0, color, G->height, x1, y1, (char *)G->font, attr);
        }
        break;
    case 1:
        if (G->unkF643 == 0) {
            color = G->linkColor;
        }
        if (G->unk178 != 0) {
            func_09A82248_download_task(x, y0, color, G->height, x1, y1, (char *)G->font, G->text, attr);
        } else if (G->unk179 != 0) {
            func_09A82310_download_task(x, y0, color, G->height, x1, y1, (char *)G->font, G->text, attr);
        } else {
            func_09A812C8_download_task(x, y0, color, G->height, x1, y1, (char *)G->font, G->text, attr, G->unk69B);
        }
        break;
    case 2:
        func_09A8D5E0_download_task();
        if (G->unkF643 == 0) {
            color = G->linkColor;
        }
        if (G->unk178 != 0) {
            func_09A82248_download_task(x, y0, color, G->height, x1, y1, (char *)G->font, G->word, attr);
        } else if (G->unk179 != 0) {
            func_09A82310_download_task(x, y0, color, G->height, x1, y1, (char *)G->font, G->word, attr);
        } else {
            func_09A812C8_download_task(x, y0, color, G->height, x1, y1, (char *)G->font, G->word, attr, G->unk69B);
        }
        break;
    case 3:
        func_09A811D0_download_task(x, y0, color, G->height, x1, y1, (char *)G->font, attr);
        break;
    }
}
