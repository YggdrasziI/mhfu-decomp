/* unit_09A88620: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88620_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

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
extern char D_09A9FBE8_download_task[]; /* "#000000" */
extern char D_09A9FBF0_download_task[]; /* "#0000FF" */

extern u32 func_09A8CE90_download_task(char *);

/* Resets the layout and the default colours. */
s32 func_09A88620_download_task(char *arg0, char *buf) {
    D_09AAE4D0_download_task->len = 0;
    buf[0] = 0;
    D_09AAE4D0_download_task->unkCCBA = 0;
    D_09AAE4D0_download_task->unkCCBC = 0;
    D_09AAE4D0_download_task->unkCCB6 = 0;
    D_09AAE4D0_download_task->unkCCB2 = 0;
    D_09AAE4D0_download_task->unkCCB8 = 0;
    D_09AAE4D0_download_task->unkCCB4 = 0;
    D_09AAE4D0_download_task->unkCCC2 = 0;
    D_09AAE4D0_download_task->unkCCC0 = D_09AAE4D0_download_task->width;
    D_09AAE4D0_download_task->unk18 = 0;
    D_09AAE4D0_download_task->color = func_09A8CE90_download_task(D_09A9FBE8_download_task);
    D_09AAE4D0_download_task->linkColor = func_09A8CE90_download_task(D_09A9FBF0_download_task);
    return 0;
}
