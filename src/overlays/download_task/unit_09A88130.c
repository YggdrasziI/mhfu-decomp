/* unit_09A88130: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88130_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#pragma optimize_for_size off

/* Text drawn at a fixed place. */
typedef struct Label {
    u8 text[0x100];        /* 0x000 */
    s16 x;                 /* 0x100 */
    s16 y;                 /* 0x102 */
    s16 unk104;            /* 0x104 */
    s16 unk106;            /* 0x106 */
    u8 color[4];           /* 0x108 */
} Label; /* 0x10C */

/* Current text style, one per nesting level. */
typedef struct Style {
    char pad0[0x53];
    u8 level;              /* 0x53 */
    char pad54;
    u8 unk55;              /* 0x55: two 4-bit fields */
    char pad56[2];
} Style; /* 0x58 */

/* State of the page reader. */
typedef struct Reader {
    s32 unk0;              /* 0x0000 */
    s32 len;               /* 0x0004: length of the pending text */
    char pad8[0x10 - 0x8];
    u16 width;             /* 0x0010 */
    char pad12[0x18 - 0x12];
    s32 unk18;             /* 0x0018 */
    char pad1C[0x178 - 0x1C];
    u8 unk178;             /* 0x0178 */
    u8 unk179;             /* 0x0179 */
    char pad17A[0x17C - 0x17A];
    u16 pageW;             /* 0x017C */
    u16 pageH;             /* 0x017E */
    char pad180[0x290 - 0x180];
    u32 color;             /* 0x0290 */
    u32 linkColor;         /* 0x0294 */
    char pad298[0xDE4 - 0x298];
    Label labels[3];       /* 0x0DE4 */
    char unk1108[0xFA0];   /* 0x1108 */
    Style styles[500];     /* 0x20A8 */
    u8 unkCC88;            /* 0xCC88 */
    char padCC89[0xCC8C - 0xCC89];
    u16 depth;             /* 0xCC8C: current style */
    char padCC8E[0xCCB2 - 0xCC8E];
    u16 unkCCB2;           /* 0xCCB2 */
    u16 unkCCB4;           /* 0xCCB4 */
    u16 unkCCB6;           /* 0xCCB6 */
    u16 unkCCB8;           /* 0xCCB8 */
    u16 unkCCBA;           /* 0xCCBA */
    u16 unkCCBC;           /* 0xCCBC */
    char padCCBE[0xCCC0 - 0xCCBE];
    u16 unkCCC0;           /* 0xCCC0 */
    u8 unkCCC2;            /* 0xCCC2 */
    char padCCC3;
    char unkCCC4[0xCCDC - 0xCCC4]; /* 0xCCC4 */
    char unkCCDC[0xCD60 - 0xCCDC]; /* 0xCCDC */
    char *src;             /* 0xCD60 */
    char *srcEnd;          /* 0xCD64 */
    char padCD68[0xDD6A - 0xCD68];
    u8 unkDD6A;            /* 0xDD6A */
    u8 unkDD6B;            /* 0xDD6B */
    char padDD6C[0xEEBE - 0xDD6C];
    u16 unkEEBE;           /* 0xEEBE */
    char unkEEC0[0x100];   /* 0xEEC0 */
    char unkEFC0[0x100];   /* 0xEFC0 */
    char unkF0C0[0x480];   /* 0xF0C0 */
    char unkF540[0xF642 - 0xF540]; /* 0xF540 */
    u8 visible;            /* 0xF642 */
    char padF643[0xF645 - 0xF643];
    u8 unkF645;            /* 0xF645 */
    char padF646[2];
} Reader; /* 0xF648 */

extern Reader *D_09AAE4D0_download_task;
extern u8 D_09AAE4C8_download_task; /* step */
extern Reader D_09B795C0_download_task;

extern void *memset(void *, s32, u32);
extern u32 func_0880EDF8(char *);
extern void func_09A878B0_download_task(s32);
extern s32 func_09A87C58_download_task(u16);
extern void func_09A81018_download_task(void);
extern void func_09A82480_download_task(u16, char *, char *, char *, u8);
extern void func_09A82560_download_task(u16, u16);
extern void func_09A81BC8_download_task(u8 *, s32, s32, s32, s32, s32, s32, s32, s16);

/* Reads the page `text` in several calls. Returns 0 or 1 while it works, 2 at the end. */
s32 func_09A88130_download_task(char *text, u16 arg1, s32 arg2) {
    s32 i;

    if (text == 0) {
        return 2;
    }
    switch (D_09AAE4C8_download_task) {
    case 0:
        D_09AAE4D0_download_task = &D_09B795C0_download_task;
        memset(D_09AAE4D0_download_task, 0, sizeof(Reader));
        D_09AAE4D0_download_task->pageW = 0x1D0;
        D_09AAE4D0_download_task->width = 0x1D0;
        D_09AAE4D0_download_task->src = text;
        D_09AAE4D0_download_task->srcEnd = D_09AAE4D0_download_task->src + func_0880EDF8(text);
        func_09A878B0_download_task(-10);
        D_09AAE4D0_download_task->unkDD6A = arg2;
        D_09AAE4D0_download_task->unkEEBE = 0x2EF;
        D_09AAE4D0_download_task->unkF645 = 0;
        D_09AAE4C8_download_task = 1;
    case 1:
        if (func_09A87C58_download_task(arg1) > 0) {
            return 0;
        }
        if (D_09AAE4D0_download_task->pageW < 0x1D0) {
            D_09AAE4D0_download_task->pageW = 0x1D0;
        }
        memset(D_09AAE4D0_download_task->unk1108, 0, 0xFA0);
        D_09AAE4D0_download_task->pageH = 0xEC;
        D_09AAE4D0_download_task->width = D_09AAE4D0_download_task->pageW;
        D_09AAE4C8_download_task = 2;
        D_09AAE4D0_download_task->src = text;
        func_09A878B0_download_task(1);
    case 2:
        if (func_09A87C58_download_task(arg1) > 0) {
            return 0;
        }
        D_09AAE4C8_download_task = 3;
        D_09AAE4D0_download_task->src = text;
        func_09A878B0_download_task(0);
        return 1;
    case 3:
        if (D_09AAE4D0_download_task->visible != 0) {
            func_09A81018_download_task();
            func_09A82480_download_task(D_09AAE4D0_download_task->unkEEBE, D_09AAE4D0_download_task->unkEEC0,
                                        D_09AAE4D0_download_task->unkEFC0, D_09AAE4D0_download_task->unkF0C0,
                                        D_09AAE4D0_download_task->unkDD6B);
        }
        D_09AAE4C8_download_task = 4;
    case 4:
        if (func_09A87C58_download_task(arg1) > 0) {
            return 1;
        }
        if (D_09AAE4D0_download_task->visible != 0) {
            func_09A82560_download_task(D_09AAE4D0_download_task->width, D_09AAE4D0_download_task->pageH);
        }
        if (D_09AAE4D0_download_task->visible != 0) {
            for (i = 0; i < 3; i++) {
                if (D_09AAE4D0_download_task->labels[i].text[0] != 0) {
                    func_09A81BC8_download_task(D_09AAE4D0_download_task->labels[i].text,
                        D_09AAE4D0_download_task->labels[i].color[0],
                        D_09AAE4D0_download_task->labels[i].color[1],
                        D_09AAE4D0_download_task->labels[i].color[2],
                        D_09AAE4D0_download_task->labels[i].color[3],
                        D_09AAE4D0_download_task->labels[i].x,
                        D_09AAE4D0_download_task->labels[i].y,
                        D_09AAE4D0_download_task->labels[i].unk104,
                        D_09AAE4D0_download_task->labels[i].unk106);
                }
            }
        }
        break;
    default:
        break;
    }
    return 2;
}
