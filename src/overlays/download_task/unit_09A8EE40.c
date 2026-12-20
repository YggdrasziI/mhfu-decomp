/* unit_09A8EE40: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8EE40_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Text drawn next and its size. */
typedef struct Text {
    char text[0x100];     /* 0x000 */
    char b[0x100];        /* 0x100 */
    char anchor[0x100];   /* 0x200 */
    u16 w;                /* 0x300 */
    u16 h;                /* 0x302 */
    u8 unk304;            /* 0x304 */
} Text;

/* Position while the page is laid out. */
typedef struct Pos {
    u16 x;                /* 0x00 */
    u16 y;                /* 0x02 */
    u16 unk4;             /* 0x04 */
    u16 unk6;             /* 0x06 */
    u16 unk8;             /* 0x08 */
    u16 unkA;             /* 0x0A */
    u16 unkC;             /* 0x0C */
    u16 unkE;             /* 0x0E */
    u8 unk10;             /* 0x10 */
} Pos; /* 0x12 */

/* Size of a line. */
typedef struct Line {
    u16 w;
    u16 h;
} Line;

typedef struct Cell {
    char pad0[0x24];
    u16 unk24;            /* 0x24 */
    u16 unk26;            /* 0x26 */
    char pad28[0x3C - 0x28];
    u16 unk3C;            /* 0x3C */
    u16 unk3E;            /* 0x3E */
    u16 unk40;            /* 0x40 */
    u16 unk42;            /* 0x42 */
    char pad44[0x54 - 0x44];
    u8 unk54;             /* 0x54 */
    char pad55[3];
} Cell; /* 0x58 */

typedef struct Anchor {
    char name[0x100];     /* 0x000 */
    u16 x;                /* 0x100 */
    u16 y;                /* 0x102 */
} Anchor;

typedef struct Reader {
    char pad0[0x12];
    u16 unk12;            /* 0x0012 */
    char pad14[0x18 - 0x14];
    s32 len;              /* 0x0018: characters in text */
    u8 text[0x15E];       /* 0x001C: size not known */
    u8 unk17A;            /* 0x017A: width of a narrow character */
    u8 unk17B;            /* 0x017B: width of a wide character */
    u16 unk17C;           /* 0x017C */
    u16 unk17E;           /* 0x017E */
    u8 unk180;            /* 0x0180 */
    s8 unk181;            /* 0x0181: pass */
    u16 line;             /* 0x0182 */
    char pad184[0x49B - 0x184];
    char unk49B[0x53D];   /* 0x049B */
    Text cur;             /* 0x09D8 */
    char padCDE[0xCE8 - 0xCDE];
    u16 unkCE8;           /* 0x0CE8 */
    u16 unkCEA;           /* 0x0CEA */
    u16 unkCEC;           /* 0x0CEC */
    u16 unkCEE;           /* 0x0CEE */
    char padCF0[0x1108 - 0xCF0];
    Line lines[1000];     /* 0x1108 */
    Cell cells[499];      /* 0x20A8 */
    char padCC30[0xCC88 - 0xCC30];
    u8 unkCC88;           /* 0xCC88 */
    char padCC89[0xCC8C - 0xCC89];
    u16 cell;             /* 0xCC8C */
    char padCC8E[0xCCB2 - 0xCC8E];
    Pos page;             /* 0xCCB2 */
    Pos inner;            /* 0xCCC4 */
    char padCCD6[0xDD6C - 0xCCD6];
    Anchor anchors[16];   /* 0xDD6C */
    char anchor[0x100];   /* 0xEDAC */
    u8 anchorCount;       /* 0xEEAC */
    char padEEAD[0xF540 - 0xEEAD];
    char unkF540[0x102];  /* 0xF540 */
    u8 unkF642;           /* 0xF642 */
} Reader;

extern Reader *D_09AAE4D0_download_task;
extern void func_09A81E20_download_task(u16, u16, u16, u16, char *, char *, char *, u8);
extern void *memcpy(void *, const void *, u32);
extern void func_09A81D40_download_task(u16, u16, u16, u16, char *, char *, u8);
extern void func_09A8D5E0_download_task(void);

/* Draws the text at (x, y), y counted from the bottom of its line. */
void func_09A8EE40_download_task(u16 x, u16 y, Line *line) {
    Text *t;
    Anchor *a;
    u16 x2;
    u16 y1;
    u16 y2;

    if (D_09AAE4D0_download_task->unkF642 == 0) {
        return;
    }
    t = &D_09AAE4D0_download_task->cur;
    y2 = y + line->h;
    x2 = x + t->w;
    y1 = y2 - t->h;
    switch (D_09AAE4D0_download_task->unk180) {
    case 0:
        func_09A81D40_download_task(x, y1, x2, y2, t->text, t->b, t->unk304);
        if (*(u8 *)t->anchor != 0) {
            a = &D_09AAE4D0_download_task->anchors[D_09AAE4D0_download_task->anchorCount];
            memcpy(a->name, t->anchor, 0x100);
            a->x = x;
            a->y = y1;
            D_09AAE4D0_download_task->anchorCount++;
        }
        break;
    case 1:
        func_09A81E20_download_task(x, y1, x2, y2, t->text, D_09AAE4D0_download_task->unk49B, t->b, t->unk304);
        break;
    case 2:
        func_09A8D5E0_download_task();
        func_09A81E20_download_task(x, y1, x2, y2, t->text, D_09AAE4D0_download_task->unkF540, t->b, t->unk304);
        break;
    }
}
