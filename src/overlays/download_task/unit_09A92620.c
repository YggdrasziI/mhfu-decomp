/* unit_09A92620: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A92620_download_task.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* One level of open elements. */
typedef struct Frame {
    char pad0[0xC];
    s32 unkC;             /* 0x0C */
    char pad10[0x1F - 0x10];
    u8 kind;              /* 0x1F: 1 to 4 */
    char pad20[0x52 - 0x20];
    u8 unk52;             /* 0x52 */
    char pad53[0x56 - 0x53];
    u8 unk56;             /* 0x56 */
    char pad57;
} Frame; /* 0x58 */

typedef struct Parser {
    char pad0[0x20A8];
    Frame frames[0x78];   /* 0x20A8: the number is a guess */
    char pad49E8[0xCC88 - 0x49E8];
    u8 depth;             /* 0xCC88 */
    char padCC89[0xCC8C - 0xCC89];
    u16 cur;              /* 0xCC8C: frame on top of the stack */
    char padCC8E[0xCC92 - 0xCC8E];
    u16 stack[0x1317];    /* 0xCC92: read from 1 */
    u16 width[0x20];      /* 0xF2C0: width of each column */
    u16 max[0x20];        /* 0xF300: widest content of each column */
} Parser;

extern Parser *D_09AAE4D0_download_task;

/* Flags of a column: 4, fixed width. */
typedef struct Column {
    u8 flags;             /* 0x00 */
    char pad1[0x4 - 0x1];
} Column;

void func_09A92620_download_task(s32 n, u16 space, s32 unused, Column *col) {
    s32 i;
    u16 total;

    total = 0;
    for (i = 0; i < n; i++) {
        if (!(col[i].flags & 4)) {
            total += D_09AAE4D0_download_task->max[i];
        }
    }
    if (total == 0) {
        total = n;
    }
    for (i = 0; i < n; i++) {
        if (!(col[i].flags & 4)) {
            D_09AAE4D0_download_task->width[i] +=
                (u16)(space - space * (total - D_09AAE4D0_download_task->max[i]) / total);
        }
    }
}
