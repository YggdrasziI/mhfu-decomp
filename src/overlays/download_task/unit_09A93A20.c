/* unit_09A93A20: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93A20_download_task.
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

extern u8 *func_09A90B00_download_task(void);
extern void func_09A82138_download_task(s32 x, s32 y, s32 x2, s32 y2, s32 a, s32 b, s32 c, u8 *p);

void func_09A93A20_download_task(Node *e) {
    Node *row;
    Node *table;
    s32 border;
    u16 bottom;
    s32 y2;
    s32 color;
    u8 *p;

    if (D_09AAE4D0_download_task->unkF642 != 0) {
        if (e->w != 0 && e->h != 0) {
            row = e->parent;
            if (row != 0 && (table = row->parent) != 0) {
                if (D_09AAE4D0_download_task->unkF645 == 0) {
                    if (table->unk49 == 0) {
                        border = 0;
                    } else {
                        border = 1;
                    }
                } else if (table->unk49 == 0) {
                    border = 0;
                } else {
                    if (table->unk35 == 0) {
                        border = 0;
                    } else {
                        border = 1;
                    }
                }
                if (e->unk4C == 0) {
                    bottom = e->unk34 + (e->y + e->h);
                } else {
                    bottom = e->unk34 + (e->y + e->unk44);
                }
                y2 = bottom;
                color = e->unk14;
                if (color < 0) {
                    color = row->unk14;
                }
                p = func_09A90B00_download_task();
                func_09A82138_download_task((u16)(e->x - e->unk34), (u16)(e->y - e->unk34), (u16)(e->unk34 + (e->x + e->w)), y2, e->unk1E, color, border, p);
            }
        } else {
            func_09A90B00_download_task();
        }
    }
}
