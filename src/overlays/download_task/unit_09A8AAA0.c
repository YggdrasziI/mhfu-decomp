/* unit_09A8AAA0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8AAA0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* One open block of the page, 0x58 bytes. */
typedef struct Block {
    char pad0[0x54];
    u8 flags;                  /* 0x54 */
    u8 level;                  /* 0x55: two 4-bit values */
    char pad56[0x58 - 0x56];
} Block;

/* State of the page reader. */
typedef struct Reader {
    s32 unk0;                  /* 0x0000 */
    s32 unk4;                  /* 0x0004 */
    char pad8[0x181 - 0x8];
    s8 unk181;                 /* 0x0181 */
    char pad182[0x184 - 0x182];
    u8 unk184;                 /* 0x0184 */
    char pad185[0x298 - 0x185];
    char unk298[0x101];        /* 0x0298 */
    u8 unk399;                 /* 0x0399 */
    char pad39A[0x8D0 - 0x39A];
    s32 unk8D0;                /* 0x08D0 */
    char unk8D4[0x100];        /* 0x08D4 */
    u8 unk9D4;                 /* 0x09D4 */
    char pad9D5[0x9DC - 0x9D5];
    s8 unk9DC;                 /* 0x09DC */
    char pad9DD[0x20A8 - 0x9DD];
    Block blocks[500];         /* 0x20A8 */
    u8 unkCC88;                /* 0xCC88 */
    char padCC89[0xCC8C - 0xCC89];
    u16 block;                 /* 0xCC8C: current block */
    char padCC8E[0xCCC4 - 0xCC8E];
    char unkCCC4[0xDD6A - 0xCCC4]; /* 0xCCC4 */
    u8 unkDD6A;                /* 0xDD6A */
    char padDD6B[0xEEAD - 0xDD6B];
    u8 listDepth;              /* 0xEEAD */
    u8 listType[0xF540 - 0xEEAE]; /* 0xEEAE: count not known */
    u8 text[0x101];            /* 0xF540 */
    s8 unkF641;                /* 0xF641 */
    char padF642[0xF644 - 0xF642];
    u8 unkF644;                /* 0xF644 */
} Reader;

extern Reader *D_09AAE4D0_download_task;
extern char D_09A9F810_download_task[];
extern void func_09A8CE88_download_task(char **, char *, s32, s32);
extern s32 func_09A8D380_download_task(char *, char *, u16);
extern void func_09A8D9C0_download_task(char *);

s32 func_09A8AAA0_download_task(char **src, char *tag) {
    Reader *r;
    Block *b;
    u8 *text;
    u8 high;

    func_09A8CE88_download_task(src, (char *)D_09AAE4D0_download_task->text, 0x100, 0);
    r = D_09AAE4D0_download_task;
    text = r->text;
    if (text[0] == 0) {
        return 0;
    }
    if (r->listDepth <= 0x10) {
        r->listType[r->listDepth - 1] = func_09A8D380_download_task((char *)text, D_09A9F810_download_task, 4);
        if (D_09AAE4D0_download_task->listType[D_09AAE4D0_download_task->listDepth - 1] == 2) {
            b = &D_09AAE4D0_download_task->blocks[D_09AAE4D0_download_task->block];
            high = b->level & 0xF0;
            if (high != 0xF0) {
                high += 0x10;
                b->level = (b->level & 0xF) | high;
            }
            if (D_09AAE4D0_download_task->unkCC88 != 0) {
                func_09A8D9C0_download_task(D_09AAE4D0_download_task->unkCCC4);
            }
        }
    }
    return 0;
}
