/* unit_09A937D8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A937D8_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

#pragma optimize_for_size off

/* One element of the page (table, row or cell). */
typedef struct Node {
    struct Node *parent;  /* 0x00 */
    char pad4[0x8 - 0x4];
    struct Node *next;    /* 0x08 */
    struct Node *child;   /* 0x0C */
    char pad10[0x14 - 0x10];
    s32 unk14;            /* 0x14 */
    s32 unk18;            /* 0x18 */
    char pad1C[0x1E - 0x1C];
    u8 unk1E;             /* 0x1E */
    char pad1F;
    u16 w;                /* 0x20 */
    u16 h;                /* 0x22 */
    u16 minW;             /* 0x24 */
    u16 maxW;             /* 0x26 */
    char pad28[0x2C - 0x28];
    u16 x;                /* 0x2C */
    u16 y;                /* 0x2E */
    char pad30[0x34 - 0x30];
    u8 unk34;             /* 0x34 */
    u8 unk35;             /* 0x35 */
    char pad36[0x44 - 0x36];
    u16 unk44;            /* 0x44 */
    char pad46[0x49 - 0x46];
    u8 unk49;             /* 0x49 */
    u8 flags;             /* 0x4A */
    u8 span;              /* 0x4B: columns of the cell */
    u8 unk4C;             /* 0x4C */
    char pad4D[0x51 - 0x4D];
    u8 unk51;             /* 0x51 */
} Node;

/* Width of the page up to one column of a table. */
typedef struct Column {
    u8 flags;
    u16 w;
} Column;

typedef struct Work {
    char pad0[0x181];
    s8 unk181;            /* 0x0181 */
    char pad182[0xF340 - 0x182];
    Column colMin[32];    /* 0xF340 */
    Column colMax[32];    /* 0xF3C0 */
    Column rowMin[32];    /* 0xF440 */
    Column rowMax[32];    /* 0xF4C0 */
    char padF540[0xF642 - 0xF540];
    u8 unkF642;           /* 0xF642 */
    char padF643[0xF645 - 0xF643];
    u8 unkF645;           /* 0xF645 */
} Work;

extern Work *D_09AAE4D0_download_task;

/* Gives the cells of a table their position and width. */
void func_09A937D8_download_task(Node *t) {
    Node *row;
    u16 left;
    s32 span;
    Node *cell;
    s32 col;
    s32 i;
    u16 x;

    row = t;
    do {
        col = 0;
        left = 0;
        cell = row->child;
        if (cell != 0) {
            x = cell->x;
            do {
                span = cell->span;
                if (span != 0) {
                    col += (u8)span - 1;
                }
                cell->x = x;
                cell->w = D_09AAE4D0_download_task->colMin[col].w - left - (t->unk35 + t->unk34 * 2);
                x += (u16)(D_09AAE4D0_download_task->colMin[col].w - left);
                left = D_09AAE4D0_download_task->colMin[col].w;
                span = cell->span;
                if (span != 0) {
                    for (i = (u8)span - 1; i > 0; i--) {
                        if (cell->next == 0) {
                            break;
                        }
                        cell = cell->next;
                    }
                }
                cell = cell->next;
                col++;
            } while (cell != 0);
        }
        row = row->next;
    } while (row != 0);
}
