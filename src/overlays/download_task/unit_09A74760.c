/* unit_09A74760: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A74760_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Page {
    char pad0[0x1];
    u8 step;          /* 0x01 */
    char pad2[0x6 - 0x2];
    u8 unk6;          /* 0x06 */
    u8 unk7;          /* 0x07 */
    u8 unk8;          /* 0x08 */
    char pad9[0x10 - 0x9];
    s16 unk10;        /* 0x10 */
    s16 unk12;        /* 0x12 */
    s16 unk14;        /* 0x14 */
    char pad16[0x24 - 0x16];
    s32 unk24;        /* 0x24 */
    u8 unk28;         /* 0x28 */
} Page;

extern Page *D_09AAD6E8_download_task;

s32 func_09A74760_download_task(void) {
    if (D_09AAD6E8_download_task->unk10 > 1000) {
        D_09AAD6E8_download_task->unk10 = 15;
    }
    if (++D_09AAD6E8_download_task->unk10 < 5) {
        return 0;
    }
    return 1;
}
