/* unit_09A966A0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A966A0_download_task.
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

extern Node *D_09B950C0_download_task[10]; /* first node of each list */

void func_09A966A0_download_task(s32 prio) {
    Node *p = D_09B950C0_download_task[prio];
    Node *next;

    while (p != 0) {
        next = p->next;
        if (p->active) {
            p->update(p);
        }
        p = next;
    }
}
