/* unit_09A964F8: module download_task (ULES01213)
 * Bounds (hypothesis): three functions, 0x09A964F8-0x09A96610. func_09A964F8 is
 * static: func_09A96560 keeps its arguments in their registers across the call.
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
extern Node *D_09B950E8_download_task;     /* free nodes */

extern void *memset(void *, s32, u32);

static Node *func_09A964F8_download_task(void) {
    Node *p = D_09B950E8_download_task;

    if (p != 0) {
        D_09B950E8_download_task = p->next;
    }
    return p;
}

void func_09A96520_download_task(Node *p) {
    memset(p, 0, sizeof(Node));
    p->next = D_09B950E8_download_task;
    D_09B950E8_download_task = p;
}

Node *func_09A96560_download_task(s32 prio, s32 atEnd) {
    Node *p = func_09A964F8_download_task();
    Node *q;

    if (p == 0) {
        return 0;
    }
    p->prio = prio;
    if (atEnd == 0) {
        q = D_09B950C0_download_task[prio];
        p->next = q;
        D_09B950C0_download_task[prio] = p;
        p->prev = 0;
        if (q == 0) {
            D_09B95098_download_task[prio] = p;
        } else {
            q->prev = p;
        }
    } else {
        q = D_09B95098_download_task[prio];
        p->prev = q;
        D_09B95098_download_task[prio] = p;
        p->next = 0;
        if (q == 0) {
            D_09B950C0_download_task[prio] = p;
        } else {
            q->next = p;
        }
    }
    return p;
}
