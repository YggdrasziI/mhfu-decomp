/* unit_09A8C648: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8C648_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Entry of the block table (0x58 bytes). */
typedef struct Entry {
    u8 flags;             /* 0x00: bit 0 cleared when the block is closed */
    char pad1[0x58 - 0x1];
} Entry;

/* Work area of the page reader. */
typedef struct Work {
    char pad0[0x120];
    s16 unk120;           /* 0x0120: index in unk164 */
    char pad122[0x164 - 0x122];
    u8 unk164[0x17A - 0x164]; /* 0x0164 */
    u8 unk17A;            /* 0x017A */
    u8 unk17B;            /* 0x017B */
    u16 unk17C;           /* 0x017C: largest right edge */
    u16 unk17E;           /* 0x017E: largest bottom edge */
    char pad180;
    s8 unk181;            /* 0x0181: pass, -10 for the measuring one */
    char pad182[0x184 - 0x182];
    u8 unk184;            /* 0x0184 */
    char pad185[0x6B4 - 0x185];
    s32 unk6B4;           /* 0x06B4 */
    u8 unk6B8[0x100];     /* 0x06B8 */
    u8 unk7B8;            /* 0x07B8 */
    char pad7B9[0x20FC - 0x7B9];
    Entry entries[0x100]; /* 0x20FC: count unknown */
    char pad78FC[0xCC88 - 0x78FC];
    u8 depth;             /* 0xCC88 */
    char padCC89[0xCC8C - 0xCC89];
    u16 cur;              /* 0xCC8C */
    char padCC8E[0xCC92 - 0xCC8E];
    u16 stack[0x19];      /* 0xCC92: size unknown */
    char unkCCC4[2];      /* 0xCCC4 */
    u16 unkCCC6;          /* 0xCCC6 */
    char padCCC8[0xF540 - 0xCCC8];
    u8 unkF540[0x104];    /* 0xF540 */
    u8 unkF644;           /* 0xF644: 0 for UTF-8 text */
} Work;

extern Work *D_09AAE4D0_download_task;

/* Block of the page. */
typedef struct Box {
    char pad0[0x20];
    u16 unk20;            /* 0x20 */
    u16 unk22;            /* 0x22 */
    u16 unk24;            /* 0x24 */
    u16 unk26;            /* 0x26 */
    u16 unk28;            /* 0x28 */
    char pad2A[2];
    u16 unk2C;            /* 0x2C */
    char pad2E[2];
    u16 unk30;            /* 0x30 */
    char pad32[2];
    u8 unk34;             /* 0x34 */
    u8 unk35;             /* 0x35 */
    char pad36[0x3C - 0x36];
    u16 unk3C;            /* 0x3C */
    char pad3E[0x44 - 0x3E];
    u16 unk44;            /* 0x44 */
    char pad46[2];
    u8 unk48;             /* 0x48 */
    char pad49[2];
    u8 unk4B;             /* 0x4B */
    u8 unk4C;             /* 0x4C */
    char pad4D[5];
    u8 unk52;             /* 0x52 */
    u8 unk53;             /* 0x53 */
} Box;

s32 func_09A921A8_download_task(s32 a, s32 b, u8 c);
s32 func_09A91488_download_task(Box **box, Box **parent);
void func_09A8CAC0_download_task(s32 a);
void func_09A8FE98_download_task(s32 a, u8 b);
void func_09A93A20_download_task(Box *box);
s32 func_09A91AA8_download_task(Box *box);
void func_09A8D9C0_download_task(void *a);
void func_09A8DC60_download_task(void);

#define G D_09AAE4D0_download_task
#define MAX_U16(dst, val) if ((dst) < (val)) { (dst) = (val); }

s32 func_09A8C648_download_task(s32 a, s32 b) {
    Box *box;
    Box *parent;
    s32 r;
    u8 n;

    if (G->depth == 0) {
        return 0;
    }
    r = func_09A921A8_download_task(a, b, 4);
    if (r == -2) {
        return 0;
    }
    if (r < 0) {
        return -1;
    }
    G->cur = G->stack[G->depth];
    if (func_09A91488_download_task(&box, &parent) < 0) {
        return -1;
    }
    func_09A8CAC0_download_task(box->unk53);
    box->unk52 = 0;
    func_09A8FE98_download_task(b, 2);
    G->entries[G->cur].flags &= 0xFE;
    G->unk184 = 0;
    if (G->unk181 == -10 && (n = box->unk4B) != 0) {
        MAX_U16(box->unk24, (n - 1) * (box->unk35 + box->unk34 * 2));
    }
    MAX_U16(box->unk20, box->unk24);
    if (box->unk4C == 0) {
        MAX_U16(box->unk22, G->unkCCC6);
        MAX_U16(box->unk22, box->unk28);
    } else if (G->unk181 != 0) {
        box->unk44 = G->unkCCC6;
    }
    box->unk3C = G->unkCCC6;
    MAX_U16(parent->unk22, box->unk22 + box->unk34 * 2);
    if (box->unk4B == 0) {
        parent->unk30 += (u16)(box->unk35 + (box->unk20 + box->unk34 * 2));
        if (G->unk181 == -10) {
            parent->unk24 += (u16)(box->unk35 + (box->unk20 + box->unk34 * 2));
            parent->unk48++;
        }
    }
    if (G->unk181 == -10) {
        parent->unk26 += (u16)(box->unk35 + (box->unk26 + box->unk34 * 2));
    }
    func_09A93A20_download_task(box);
    if (G->unk181 == -10) {
        MAX_U16(G->unk17C, box->unk2C + box->unk20);
    }
    if (G->depth != 0) {
        G->depth--;
        if (func_09A91AA8_download_task(box) < 0) {
            return -1;
        }
        func_09A8D9C0_download_task(G->unkCCC4);
        func_09A8DC60_download_task();
        func_09A8D9C0_download_task(G->unkCCC4);
        return 0;
    }
    return -1;
}
