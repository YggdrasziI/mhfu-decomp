/* unit_09A938C0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A938C0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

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

extern void *memset(void *, s32, u32);
extern void func_09A92870_download_task(Node *, Unk09AAE4D0_F340 *, Unk09AAE4D0_F340 *, s32);
extern s32 func_09A93670_download_task(Node *t, s32 *count);
extern void func_09A937D8_download_task(Node *t);

/* Lays out the columns of a table; returns its width, 0 if it has none. */
u16 func_09A938C0_download_task(Node *t, s32 state) {
    s32 count;

    if (D_09AAE4D0_download_task->unk181 != state) {
        return 0;
    }
    if (t->unk51 != 0) {
        return 0;
    }
    memset(D_09AAE4D0_download_task->unkF340, 0, 0x80);
    memset(D_09AAE4D0_download_task->unkF3C0, 0, 0x80);
    if (func_09A93670_download_task(t, &count) == 0) {
        return 0;
    }
    func_09A92870_download_task(t->parent, D_09AAE4D0_download_task->unkF340, D_09AAE4D0_download_task->unkF3C0, count);
    func_09A937D8_download_task(t);
    return D_09AAE4D0_download_task->unkF340[count - 1].unk2;
}
