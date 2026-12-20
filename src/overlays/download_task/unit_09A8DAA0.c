/* unit_09A8DAA0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8DAA0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* Extent of one line of the page. */
typedef struct Line {
    u16 x;                /* 0x00 */
    u16 y;                /* 0x02 */
} Line;

/* Style of one nesting level. */
typedef struct Block {
    char pad0[0x1F];
    u8 unk1F;             /* 0x1F */
    char pad20[0x24 - 0x20];
    u16 unk24;            /* 0x24 */
    u16 unk26;            /* 0x26 */
    char pad28[0x3C - 0x28];
    u16 unk3C;            /* 0x3C */
    u16 shift;            /* 0x3E: alignment offset */
    u16 unk40;            /* 0x40 */
    u16 unk42;            /* 0x42 */
    char pad44[0x4E - 0x44];
    u8 align;             /* 0x4E: 2 centre, 3 right */
    char pad4F[0x54 - 0x4F];
    u8 flags;             /* 0x54 */
    u8 unk55;             /* 0x55 */
    char pad56[0x58 - 0x56];
} Block; /* 0x58 */

/* Layout cursor. */
typedef struct Pen {
    u16 x;                /* 0x00 */
    u16 y;                /* 0x02 */
    u16 unk4;             /* 0x04 */
    u16 unk6;             /* 0x06 */
    u16 unk8;             /* 0x08 */
    u16 unkA;             /* 0x0A */
    u16 unkC;             /* 0x0C */
    u16 unkE;             /* 0x0E */
    u8 unk10;             /* 0x10 */
    char pad11;
} Pen; /* 0x12 */

typedef struct Layout {
    char pad0[0x18];
    s32 unk18;            /* 0x0018 */
    char pad1C[0x181 - 0x1C];
    s8 pass;              /* 0x0181 */
    u16 line;             /* 0x0182 */
    char pad184[0x9D8 - 0x184];
    u16 unk9D8;           /* 0x09D8 */
    u16 unk9DA;           /* 0x09DA */
    char pad9DC[0x1108 - 0x9DC];
    Line lines[1000];     /* 0x1108 */
    Block blocks[1];      /* 0x20A8 */
    char pad2100[0xCC88 - 0x2100];
    u8 unkCC88;           /* 0xCC88 */
    char padCC89[0xCC8C - 0xCC89];
    u16 block;            /* 0xCC8C */
    char padCC8E[0xCCB2 - 0xCC8E];
    Pen pen;              /* 0xCCB2 */
    Pen pen2;             /* 0xCCC4 */
    char padCCD6[0xDD6A - 0xCCD6];
    u8 unkDD6A;           /* 0xDD6A */
    char padDD6B[0xF642 - 0xDD6B];
    u8 unkF642;           /* 0xF642 */
} Layout;

extern Layout *D_09AAE4D0_download_task;

extern void func_09A81F08_download_task(s32, s32, s32);
extern void func_09A8D9C0_download_task(Pen *);

void func_09A8DAA0_download_task(s32 v) {
    Block *b;
    Pen *pen;
    s32 x;
    s32 y;

    if (D_09AAE4D0_download_task->pass != 0) {
        return;
    }
    b = &D_09AAE4D0_download_task->blocks[D_09AAE4D0_download_task->block];
    if (D_09AAE4D0_download_task->unkCC88 != 0) {
        pen = &D_09AAE4D0_download_task->pen2;
    } else {
        pen = &D_09AAE4D0_download_task->pen;
    }
    x = (u16)(pen->x + (b->unk42 + pen->unk8));
    func_09A8D9C0_download_task(pen);
    x = (u16)(x + b->shift);
    y = b->unk40;
    y = (u16)(y + (u16)(pen->unkA + pen->y));
    if (D_09AAE4D0_download_task->unkDD6A == 0) {
        func_09A81F08_download_task(x, y, v);
    }
}
