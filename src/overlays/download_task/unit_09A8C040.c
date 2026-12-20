/* unit_09A8C040: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8C040_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* One open element (table, row, cell...) of the page being laid out. */
typedef struct Node {
    struct Node *unk0;    /* 0x00 */
    char pad4[0x20 - 0x4];
    u16 w;                /* 0x20 */
    u16 h;                /* 0x22 */
    u16 unk24;            /* 0x24 */
    char pad26[0x28 - 0x26];
    u16 unk28;            /* 0x28 */
    char pad2A[0x2C - 0x2A];
    u16 unk2C;            /* 0x2C */
    char pad2E[0x32 - 0x2E];
    u16 unk32;            /* 0x32 */
    u8 unk34;             /* 0x34 */
    u8 unk35;             /* 0x35 */
    char pad36[0x44 - 0x36];
    u16 unk44;            /* 0x44 */
    u16 next;             /* 0x46 */
    char pad48;
    u8 unk49;             /* 0x49 */
    char pad4A[0x4C - 0x4A];
    u8 unk4C;             /* 0x4C */
    char pad4D[0x52 - 0x4D];
    u8 unk52;             /* 0x52 */
    u8 unk53;             /* 0x53 */
    char pad54[0x58 - 0x54];
} Node;

/* State of the page reader. The size of nodes is not known. */
typedef struct Reader {
    char pad0[0x4];
    s32 unk4;             /* 0x0004 */
    char pad8[0x17C - 0x8];
    u16 unk17C;           /* 0x017C */
    char pad17E[0x181 - 0x17E];
    s8 unk181;            /* 0x0181 */
    char pad182[0x185 - 0x182];
    u8 unk185;            /* 0x0185 */
    char pad186[0x6AC - 0x186];
    u16 unk6AC;           /* 0x06AC */
    u16 unk6AE;           /* 0x06AE */
    u8 unk6B0;            /* 0x06B0 */
    u8 unk6B1;            /* 0x06B1 */
    u8 unk6B2;            /* 0x06B2 */
    u8 unk6B3;            /* 0x06B3 */
    char pad6B4[0x6B8 - 0x6B4];
    char unk6B8[0x20A8 - 0x6B8]; /* 0x06B8 */
    Node nodes[1];        /* 0x20A8 */
    char pad2100[0xCC88 - 0x2100];
    u8 depth;             /* 0xCC88 */
    char padCC89[0xCC8C - 0xCC89];
    u16 cur;              /* 0xCC8C */
    char padCC8E[0xCC92 - 0xCC8E];
    u16 stack[25];        /* 0xCC92 */
    char unkCCC4[0xF540 - 0xCCC4]; /* 0xCCC4 */
    u8 value[0x100];      /* 0xF540 */
} Reader;

extern Reader *D_09AAE4D0_download_task;
s32 func_09A91488_download_task(Node **, Node **);
void func_09A910F8_download_task(Node *, Node *);
void func_09A90A88_download_task(char *);
s32 func_09A91A10_download_task(Node *, Node *);
void func_09A911C8_download_task(Node *, Node *);
void func_09A91340_download_task(Node *, Node *);
void func_09A91380_download_task(Node *, Node *);
void func_09A90758_download_task(Node *);
void func_09A8D9C0_download_task(char *);

#pragma optimize_for_size off
s32 func_09A8C040_download_task(char *tag, char *out) {
    Node *node;
    Node *parent;
    Node *cell;
    Node *n;
    u16 i;

    if (func_09A91488_download_task(&node, &parent) < 0) {
        return -1;
    }
    D_09AAE4D0_download_task->unk185 = 1;
    func_09A910F8_download_task(node, parent);
    func_09A90A88_download_task(D_09AAE4D0_download_task->unk6B8);
    if (func_09A91A10_download_task(node, parent) < 0) {
        return -1;
    }
    if (func_09A91488_download_task(&node, &parent) < 0) {
        return -1;
    }
    node->unk28 = 0;
    func_09A911C8_download_task(node, parent);
    func_09A91340_download_task(node, parent);
    func_09A91380_download_task(node, parent);
    cell = node;
    if (cell->unk4C != 0) {
        cell->unk44 = cell->unk0->h - cell->unk34 * 2;
        for (i = cell->next; i != 0; i = n->next) {
            n = &D_09AAE4D0_download_task->nodes[i];
            node->unk44 += (u16)(node->unk35 + node->unk34 * 2);
            node->unk44 += (u16)(n->unk0->h - node->unk34 * 2);
        }
        func_09A90758_download_task(node);
    }
    func_09A8D9C0_download_task(D_09AAE4D0_download_task->unkCCC4);
    return 0;
}
