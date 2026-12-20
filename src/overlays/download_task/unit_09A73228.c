/* unit_09A73228: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A73228_download_task.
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

extern u16 D_09B895C4_download_task;

s32 func_09A73228_download_task(s32 a, s32 b, s32 period) {
    if ((D_09B895C4_download_task & a) || (D_09B895C4_download_task & b)) {
        D_09AAD6E8_download_task->unk10 = 0;
        return 1;
    }
    if (++D_09AAD6E8_download_task->unk10 < 15) {
        return 0;
    }
    if (D_09AAD6E8_download_task->unk10 == 15) {
        return 1;
    }
    return (D_09AAD6E8_download_task->unk10 - 15) % period == 0;
}
