/* unit_09A96428: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A96428_download_task.
 */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef int s32;
typedef unsigned int u32;

/* One task of the list: 0x300 nodes, ten priority lists. */
typedef struct Node {
    u8 active;                /* 0x00 */
    u8 visible;               /* 0x01 */
    char pad2;
    u8 prio;                  /* 0x03 */
    char pad4[0x14 - 0x4];
    void (*update)(struct Node *); /* 0x14 */
    void (*draw)(struct Node *);   /* 0x18 */
    struct Node *prev;        /* 0x1C */
    struct Node *next;        /* 0x20 */
    char pad24[0x54 - 0x24];
} Node; /* 0x54 */

extern s32 D_09B95088_download_task;
extern s32 D_09B95090_download_task;
extern Node *D_09B95098_download_task[10]; /* last node of each list */
extern Node *D_09B950C0_download_task[10]; /* first node of each list */
extern Node *D_09B950E8_download_task;     /* free nodes */
extern Node D_09B950F0_download_task[0x300];

extern void *memset(void *, s32, u32);

void func_09A96428_download_task(void) {
    s32 i;
    Node *p;
    s32 n;

    for (i = 0; i < 10; i++) {
        D_09B950C0_download_task[i] = 0;
        D_09B95098_download_task[i] = 0;
    }
    D_09B95090_download_task = 0;
    D_09B95088_download_task = 0;
    p = D_09B950F0_download_task;
    D_09B950E8_download_task = p;
    n = 0x300;
    while (n--) {
        memset(p, 0, sizeof(Node));
        if (n != 0) {
            p->next = p + 1;
        }
        p++;
    }
}
