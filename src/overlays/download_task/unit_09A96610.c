/* unit_09A96610: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A96610_download_task.
 */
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

extern Node *D_09B95098_download_task[10]; /* last node of each list */
extern Node *D_09B950C0_download_task[10]; /* first node of each list */

extern void func_09A96520_download_task(Node *);

void func_09A96610_download_task(Node *p) {
    Node *q = p->prev;

    if (q == 0) {
        q = p->next;
        D_09B950C0_download_task[p->prio] = q;
        if (q == 0) {
            D_09B95098_download_task[p->prio] = 0;
        } else {
            q->prev = 0;
        }
    } else if (p->next == 0) {
        D_09B95098_download_task[p->prio] = q;
        q->next = 0;
    } else {
        q->next = p->next;
        q = p->next;
        q->prev = p->prev;
    }
    func_09A96520_download_task(p);
}
