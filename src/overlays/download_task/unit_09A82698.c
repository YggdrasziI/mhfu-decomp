/* unit_09A82698: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82698_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

typedef struct Browser {
    char pad0[0x20];
    u16 flags;        /* 0x0020 */
    s16 unk22;        /* 0x0022 */
    s16 unk24;        /* 0x0024 */
    s16 unk26;        /* 0x0026 */
    s16 unk28;        /* 0x0028 */
    char pad2A[0x73A - 0x2A];
    u8 unk73A;        /* 0x073A */
    u8 unk73B;        /* 0x073B */
    u8 unk73C;        /* 0x073C */
} Browser;

extern Browser *D_09AAD6E0_download_task;

void func_09A82698_download_task(void) {
    if (((D_09AAD6E0_download_task->flags & 4) >> 2) != 0 && ((D_09AAD6E0_download_task->flags & 2) >> 1) != 0) {
        D_09AAD6E0_download_task->unk22 = 0;
        D_09AAD6E0_download_task->unk24 = 0;
        D_09AAD6E0_download_task->unk26 = 0;
        D_09AAD6E0_download_task->unk28 = 0;
        D_09AAD6E0_download_task->unk73C = 1;
        D_09AAD6E0_download_task->unk73A = 2;
        D_09AAD6E0_download_task->unk73B = 2;
    } else if (((D_09AAD6E0_download_task->flags & 4) >> 2) == 0 && ((D_09AAD6E0_download_task->flags & 2) >> 1) != 0) {
        D_09AAD6E0_download_task->unk24 = 0;
        D_09AAD6E0_download_task->unk22 = 0;
        D_09AAD6E0_download_task->unk28 = 0;
        D_09AAD6E0_download_task->unk26 = 0;
        D_09AAD6E0_download_task->unk73C = 4;
        D_09AAD6E0_download_task->unk73A = 2;
        D_09AAD6E0_download_task->unk73B = 1;
    } else {
        D_09AAD6E0_download_task->unk22 = 0;
        D_09AAD6E0_download_task->unk24 = 0;
        D_09AAD6E0_download_task->unk26 = 0;
        D_09AAD6E0_download_task->unk28 = 0;
        D_09AAD6E0_download_task->unk73C = 4;
        D_09AAD6E0_download_task->unk73A = 1;
        D_09AAD6E0_download_task->unk73B = 1;
    }
}
