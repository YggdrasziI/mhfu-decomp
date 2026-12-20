/* unit_09A70218: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A70218_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Work {
    u8 step;          /* 0x00 */
    u8 unk1;          /* 0x01 */
    char pad2[0x5 - 0x2];
    u8 unk5;          /* 0x05 */
    char pad6[0x12 - 0x6];
    s16 unk12;        /* 0x12 */
    s16 unk14;        /* 0x14 */
    char pad16[0x18 - 0x16];
    s32 unk18;        /* 0x18 */
    s32 unk1C;        /* 0x1C */
} Work;

extern Work *D_09AAD6E8_download_task;

void func_09A70218_download_task(void) {
    D_09AAD6E8_download_task->step = 1;
    D_09AAD6E8_download_task->unk1 = 0;
    D_09AAD6E8_download_task->unk12 = 0x96;
    D_09AAD6E8_download_task->unk14 = 0x64;
    D_09AAD6E8_download_task->unk18 = 0;
    D_09AAD6E8_download_task->unk1C = 0;
}
