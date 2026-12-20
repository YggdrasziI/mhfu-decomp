/* unit_09A8ABF0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8ABF0_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

/* Element of the parsed page, 0x58 bytes. */
typedef struct Entry {
    char *unk0;           /* 0x00 */
    char pad4[0x53 - 0x4];
    u8 unk53;             /* 0x53 */
    char pad54;
    u8 unk55;             /* 0x55: two 4-bit values */
    char pad56[0x58 - 0x56];
} Entry;

/* Work area of the page parser. */
typedef struct Parser {
    char pad0[0x120];
    s16 depth;            /* 0x0120: current level of sizes[] */
    char pad122[0x164 - 0x122];
    u8 sizes[0x181 - 0x164]; /* 0x0164 */
    s8 unk181;            /* 0x0181 */
    char pad182[0x185 - 0x182];
    u8 unk185;            /* 0x0185 */
    char pad186[0x9D8 - 0x186];
    s16 unk9D8;           /* 0x09D8 */
    s16 unk9DA;           /* 0x09DA */
    union {
        u8 b;
        s16 h;
    } unk9DC;             /* 0x09DC */
    char pad9DE[0x9E8 - 0x9DE];
    char unk9E8[0x100];   /* 0x09E8 */
    u8 unkAE8;            /* 0x0AE8 */
    char padAE9[0x20A8 - 0xAE9];
    Entry entries[500];   /* 0x20A8 */
    char padCC88[0xCC8C - 0xCC88];
    u16 cur;              /* 0xCC8C: current entry */
    char padCC8E[0xEEAD - 0xCC8E];
    u8 listDepth;         /* 0xEEAD */
    u8 listType[0x10];    /* 0xEEAE */
    char padEEBE[0xF540 - 0xEEBE];
    u8 value[0x100];      /* 0xF540: value of an attribute */
} Parser;

extern Parser *D_09AAE4D0_download_task;

s32 func_09A8ABF0_download_task(void) {
    Entry *e;
    u8 v;
    u8 hi;

    if (D_09AAE4D0_download_task->listDepth > 0) {
        D_09AAE4D0_download_task->listDepth--;
        if (D_09AAE4D0_download_task->listDepth < 0x10 &&
            D_09AAE4D0_download_task->listType[D_09AAE4D0_download_task->listDepth] == 2) {
            e = &D_09AAE4D0_download_task->entries[D_09AAE4D0_download_task->cur];
            v = e->unk55;
            hi = v & 0xF0;
            if (hi != 0) {
                hi -= 0x10;
                e->unk55 = (v & 0xF) | hi;
            }
        }
    } else {
        e = &D_09AAE4D0_download_task->entries[D_09AAE4D0_download_task->cur];
        e->unk55 &= 0xF;
    }
    return 0;
}
