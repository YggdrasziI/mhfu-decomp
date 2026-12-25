/* unit_09A93598: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93598_download_task.
 */
#include "unk_page.h"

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

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

void func_09A93598_download_task(Node *t, Node *c, u16 *minW, u16 *maxW, s32 col) {
    u16 mn = c->minW + (t->unk35 + t->unk34 * 2);
    u16 mx = c->maxW + (t->unk35 + t->unk34 * 2);

    if (mn > mx || (c->flags & 1)) {
        mx = mn;
    }
    *minW += mn;
    *maxW += mx;
    D_09AAE4D0_download_task->unkF440[col].unk2 = *minW;
    D_09AAE4D0_download_task->unkF440[col].unk0 = 1;
    D_09AAE4D0_download_task->unkF4C0[col].unk2 = *maxW;
    D_09AAE4D0_download_task->unkF4C0[col].unk0 = c->flags;
}
