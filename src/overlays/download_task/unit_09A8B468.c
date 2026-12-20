/* unit_09A8B468: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8B468_download_task.
 *
 * Page browser, page reading: closes the open node: final size, added to the parent node or to the page.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

/* Size of a page block. */
typedef struct Size {
    u16 w;                /* 0x00 */
    u16 h;                /* 0x02 */
} Size;

/* Box of the page being laid out (purpose read from the code). */
typedef struct Node {
    struct Node *parent;  /* 0x00 */
    char pad4[0xC - 0x4];
    struct Node *unkC;    /* 0x0C */
    char pad10[0x20 - 0x10];
    u16 w;                /* 0x20 */
    u16 h;                /* 0x22 */
    u16 unk24;            /* 0x24 */
    char pad26[0x28 - 0x26];
    u16 unk28;            /* 0x28 */
    char pad2A[0x2C - 0x2A];
    u16 x;                /* 0x2C */
    u16 y;                /* 0x2E */
    u16 unk30;            /* 0x30 */
    u16 unk32;            /* 0x32 */
    u8 unk34;             /* 0x34 */
    u8 unk35;             /* 0x35 */
    char pad36[0x42 - 0x36];
    u16 unk42;            /* 0x42 */
    char pad44[0x48 - 0x44];
    u8 unk48;             /* 0x48 */
    u8 unk49;             /* 0x49 */
    char pad4A[0x50 - 0x4A];
    u8 unk50;             /* 0x50 */
    u8 unk51;             /* 0x51 */
    u8 unk52;             /* 0x52 */
    char pad53;
    u8 unk54;             /* 0x54 */
} Node;

/* State of the page reader. */
typedef struct Reader {
    s32 unk0;             /* 0x0000 */
    s32 unk4;             /* 0x0004 */
    char pad8[0x12 - 0x8];
    u16 unk12;            /* 0x0012 */
    char pad14[0x17C - 0x14];
    u16 unk17C;           /* 0x017C */
    u16 unk17E;           /* 0x017E */
    s8 unk180;            /* 0x0180 */
    s8 unk181;            /* 0x0181: kind of pass, -10 and 1 are tested */
    u16 unk182;           /* 0x0182: block being measured */
    u8 unk184;            /* 0x0184 */
    u8 unk185;            /* 0x0185 */
    char pad186[0x6B2 - 0x186];
    u8 unk6B2;            /* 0x06B2 */
    u8 unk6B3;            /* 0x06B3 */
    s32 unk6B4;           /* 0x06B4 */
    char pad6B8[0x9DE - 0x6B8];
    u16 unk9DE;           /* 0x09DE */
    s32 unk9E0;           /* 0x09E0 */
    s32 unk9E4;           /* 0x09E4 */
    char unk9E8[0x1108 - 0x9E8]; /* 0x09E8 */
    Size sizes[(0x20F8 - 0x1108) / 4]; /* 0x1108: size of each block */
    char pad20F8[0x20FB - 0x20F8];
    u8 unk20FB;           /* 0x20FB */
    u8 unk20FC;           /* 0x20FC */
    char pad20FD[0xCC88 - 0x20FD];
    u8 depth;             /* 0xCC88: open nodes */
    char padCC89[0xCC8C - 0xCC89];
    u16 unkCC8C;          /* 0xCC8C: index of the current node */
    char padCC8E[0xCC92 - 0xCC8E];
    u16 unkCC92[(0xCCB2 - 0xCC92) / 2]; /* 0xCC92: index of each open node */
    u16 unkCCB2[(0xCCC4 - 0xCCB2) / 2]; /* 0xCCB2: read by func_09A8CB28 */
    u16 unkCCC4;          /* 0xCCC4 */
    u16 unkCCC6;          /* 0xCCC6 */
    u16 unkCCC8;          /* 0xCCC8 */
    u16 unkCCCA;          /* 0xCCCA */
    u16 unkCCCC;          /* 0xCCCC */
    u16 unkCCCE;          /* 0xCCCE */
    char padCCD0[0xCCD2 - 0xCCD0];
    u16 unkCCD2;          /* 0xCCD2 */
    u8 unkCCD4;           /* 0xCCD4 */
    char padCCD5[0xF540 - 0xCCD5];
    char text[0x100];     /* 0xF540: value of the attribute being read */
} Reader;

extern Reader *D_09AAE4D0_download_task;
extern void func_09A8CAC0_download_task(s32 arg0);
extern void func_09A8CB28_download_task(u16 *pen);
extern void func_09A8DC60_download_task(void);
extern s32 func_09A91488_download_task(Node **node, Node **parent);
extern s32 func_09A921A8_download_task(char **src, char *dst, u8 kind);
extern u16 func_09A938C0_download_task(Node *node, s32 pass);
extern void func_09A939A0_download_task(Node *node);

s32 func_09A8B468_download_task(char **src, char *dst) {
    Node *node;
    Node *parent;
    s32 ret;
    s32 size;

    if (D_09AAE4D0_download_task->depth == 0) {
        return 0;
    }
    ret = func_09A921A8_download_task(src, dst, 1);
    if (ret == -2) {
        return 0;
    }
    if (ret < 0) {
        return -1;
    }
    D_09AAE4D0_download_task->unkCC8C = D_09AAE4D0_download_task->unkCC92[D_09AAE4D0_download_task->depth];
    func_09A91488_download_task(&node, &parent);
    if (node->unkC != 0) {
        size = func_09A938C0_download_task(node->unkC, -10);
        size = node->unk35 + (size + node->unk49 * 2);
        if (node->w < size) {
            node->w = size;
        }
    }
    node->unk52 = 0;
    D_09AAE4D0_download_task->unk4 = 0;
    *dst = 0;
    size = node->unk49 + (node->unk28 + node->unk35);
    if (node->h < size) {
        node->h = size;
    }
    if (D_09AAE4D0_download_task->depth < 2) {
        if (D_09AAE4D0_download_task->depth != 0) {
            D_09AAE4D0_download_task->depth--;
        }
        if (D_09AAE4D0_download_task->depth == 0) {
            D_09AAE4D0_download_task->unkCC8C = D_09AAE4D0_download_task->unkCC92[D_09AAE4D0_download_task->depth];
            if (D_09AAE4D0_download_task->unk181 == 1) {
                D_09AAE4D0_download_task->sizes[D_09AAE4D0_download_task->unk182].w = node->x + node->w;
                D_09AAE4D0_download_task->sizes[D_09AAE4D0_download_task->unk182].h = node->y + node->h;
            } else if (D_09AAE4D0_download_task->unk181 == -10) {
                size = node->x + node->w;
                if (D_09AAE4D0_download_task->unk17C < size) {
                    D_09AAE4D0_download_task->unk17C = size;
                }
            }
            D_09AAE4D0_download_task->unkCCB2[3] += node->h;
            D_09AAE4D0_download_task->unkCCB2[1] = D_09AAE4D0_download_task->unkCCB2[3];
            func_09A8CB28_download_task(D_09AAE4D0_download_task->unkCCB2);
            func_09A8DC60_download_task();
            if (D_09AAE4D0_download_task->unk20FC & 1) {
                D_09AAE4D0_download_task->unk184 = 1;
            }
            func_09A8CAC0_download_task(D_09AAE4D0_download_task->unk20FB);
        }
    } else {
        if (parent == 0) {
            return -1;
        }
        parent->unk28 += node->h;
        parent->unk32 += node->h;
        if (D_09AAE4D0_download_task->unk181 == -10) {
            size = node->w + parent->unk42;
            if (parent->unk24 < size) {
                parent->unk24 = size;
            }
            parent->unk48++;
        }
        if (D_09AAE4D0_download_task->depth != 0) {
            D_09AAE4D0_download_task->depth--;
        }
        D_09AAE4D0_download_task->unkCC8C = D_09AAE4D0_download_task->unkCC92[D_09AAE4D0_download_task->depth];
        if (parent->unk54 & 1) {
            D_09AAE4D0_download_task->unk184 = 1;
        }
    }
    func_09A939A0_download_task(node);
    if (D_09AAE4D0_download_task->depth >= 2) {
        D_09AAE4D0_download_task->unk12 = 0;
        D_09AAE4D0_download_task->unkCCCC = parent->x;
        D_09AAE4D0_download_task->unkCCCE = parent->y;
        D_09AAE4D0_download_task->unkCCC8 = 0;
        D_09AAE4D0_download_task->unkCCC4 = 0;
        D_09AAE4D0_download_task->unkCCD4 = 0;
        D_09AAE4D0_download_task->unkCCC6 = D_09AAE4D0_download_task->unkCCCA = parent->unk32;
        D_09AAE4D0_download_task->unkCCD2 = parent->unk24;
    }
    return 0;
}
