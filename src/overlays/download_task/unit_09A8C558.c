/* unit_09A8C558: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8C558_download_task.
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

void func_09A8CE88_download_task(u8 **src, u8 *dst, s32 size, s32 state);
s32 func_09A8CE90_download_task(u8 *str);

s32 func_09A8C558_download_task(u8 **src) {
    u8 *p;

    func_09A8CE88_download_task(src, D_09AAE4D0_download_task->unkF540, 0x100, 0);
    if (D_09AAE4D0_download_task->unk181 != -10) {
        return 0;
    }
    p = D_09AAE4D0_download_task->unkF540;
    if (*p == 0) {
        return 0;
    }
    if (*p == 0) {
        return 0;
    }
    D_09AAE4D0_download_task->unk6B4 = func_09A8CE90_download_task(p);
    return 0;
}
