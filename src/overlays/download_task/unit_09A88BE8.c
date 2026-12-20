/* unit_09A88BE8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A88BE8_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* Page element, 0x58 bytes. */
typedef struct Element {
    char pad0[0x1F];
    u8 unk1F;             /* 0x1F */
    char pad20[0x42 - 0x20];
    u16 unk42;            /* 0x42 */
    char pad44[0x55 - 0x44];
    u8 unk55;             /* 0x55: two 4-bit fields */
    char pad56[0x58 - 0x56];
} Element;

typedef struct Entry {
    u16 unk0;
    u16 unk2;
} Entry;

/* State of the page reader. */
typedef struct Page {
    char pad0[0x182];
    u16 unk182;           /* 0x0182: index in unk1104 */
    char pad184;
    u8 unk185;            /* 0x0185 */
    char pad186[0x9D8 - 0x186];
    char unk9D8[0x4];     /* 0x09D8 */
    u8 unk9DC;            /* 0x09DC */
    char pad9DD[0xCD8 - 0x9DD];
    u16 unkCD8;           /* 0x0CD8 */
    u16 unkCDA;           /* 0x0CDA */
    char padCDC[0x1104 - 0xCDC];
    Entry unk1104[0x3E9]; /* 0x1104 */
    Element elem[500];    /* 0x20A8 */
    u8 unkCC88;           /* 0xCC88 */
    char padCC89[0xCC8C - 0xCC89];
    u16 cur;              /* 0xCC8C: index in elem */
    char padCC8E[0xCC92 - 0xCC8E];
    u16 unkCC92[0x19];    /* 0xCC92: indexed by unkCC88, index in elem */
    char unkCCC4[0x4];    /* 0xCCC4 */
} Page;

extern Page *D_09AAE4D0_download_task;

extern void func_09A8FE98_download_task(s32, u8);

s32 func_09A88BE8_download_task(s32 arg0, s32 arg1) {
    func_09A8FE98_download_task(arg1, 2);
    if (D_09AAE4D0_download_task->unkCC88 != 0) {
        if (D_09AAE4D0_download_task->elem[D_09AAE4D0_download_task->unkCC92[D_09AAE4D0_download_task->unkCC88]].unk1F == 3
                || D_09AAE4D0_download_task->elem[D_09AAE4D0_download_task->unkCC92[D_09AAE4D0_download_task->unkCC88]].unk1F == 4) {
            if (D_09AAE4D0_download_task->unk1104[D_09AAE4D0_download_task->unk182].unk0 != 0) {
                func_09A8FE98_download_task(arg1, 1);
            }
        }
    } else {
        if (D_09AAE4D0_download_task->unk1104[D_09AAE4D0_download_task->unk182].unk0 != 0) {
            func_09A8FE98_download_task(arg1, 1);
        }
    }
    return 0;
}
