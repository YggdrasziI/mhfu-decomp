/* unit_09A71A70: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A71A70_download_task.
 */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Menu {
    char pad0[0x1];
    u8 step;          /* 0x01 */
    char pad2[0x4 - 0x2];
    u8 cursor;        /* 0x04 */
    char pad5;
    u8 unk6;          /* 0x06 */
    char pad7[0x10 - 0x7];
    s16 unk10;        /* 0x10 */
    s16 unk12;        /* 0x12 */
    s16 unk14;        /* 0x14 */
    char pad16[0x20 - 0x16];
    s32 unk20;        /* 0x20 */
    s32 unk24;        /* 0x24 */
} Menu;

extern Menu *D_09AAD6E8_download_task;

extern s32 func_09A97748_download_task(s32, void *);

s32 func_09A71A70_download_task(void) {
    if (D_09AAD6E8_download_task->cursor == 1) {
        D_09AAD6E8_download_task->cursor = 2;
        func_09A97748_download_task(6, 0);
        return 1;
    }
    return 0;
}
