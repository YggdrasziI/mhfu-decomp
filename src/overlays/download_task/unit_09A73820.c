/* unit_09A73820: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A73820_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Browser {
    char pad0[0x4];
    s32 scrollX;      /* 0x0004 */
    s32 scrollY;      /* 0x0008 */
    s32 pageW;        /* 0x000C */
    s32 pageH;        /* 0x0010 */
    char pad14[0x18 - 0x14];
    s32 viewW;        /* 0x0018 */
    s32 viewH;        /* 0x001C */
    u16 flags;        /* 0x0020 */
    s16 unk22;        /* 0x0022 */
    s16 unk24;        /* 0x0024 */
    s16 unk26;        /* 0x0026 */
    s16 unk28;        /* 0x0028 */
    char pad2A[0x734 - 0x2A];
    u16 unk734;       /* 0x0734 */
    char pad736[0x740 - 0x736];
    u8 unk740;        /* 0x0740 */
    char pad741;
    u8 unk742;        /* 0x0742 */
    char pad743[0x8868 - 0x743];
    s8 unk8868;       /* 0x8868 */
    char pad8869[0x886C - 0x8869];
    s32 *unk886C;     /* 0x886C */
    char pad8870[0x8874 - 0x8870];
    s32 unk8874;      /* 0x8874 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

void func_09A73820_download_task(void) {
    if (((D_09AAD6E0_download_task->flags & 4) >> 2) && ((D_09AAD6E0_download_task->flags & 2) >> 1)) {
        D_09AAD6E0_download_task->viewW = 0x1D0 - (D_09AAD6E0_download_task->unk28 + D_09AAD6E0_download_task->unk26);
        D_09AAD6E0_download_task->viewH = 0xEC - (D_09AAD6E0_download_task->unk22 + D_09AAD6E0_download_task->unk24);
    } else if (!((D_09AAD6E0_download_task->flags & 4) >> 2) && ((D_09AAD6E0_download_task->flags & 2) >> 1)) {
        D_09AAD6E0_download_task->viewW = 0x1D0 - (D_09AAD6E0_download_task->unk28 + D_09AAD6E0_download_task->unk26);
        D_09AAD6E0_download_task->viewH = 0x100 - (D_09AAD6E0_download_task->unk22 + D_09AAD6E0_download_task->unk24);
    } else if (((D_09AAD6E0_download_task->flags & 4) >> 2) && !((D_09AAD6E0_download_task->flags & 2) >> 1)) {
        D_09AAD6E0_download_task->viewW = 0x1E0 - (D_09AAD6E0_download_task->unk28 + D_09AAD6E0_download_task->unk26);
        D_09AAD6E0_download_task->viewH = 0xEC - (D_09AAD6E0_download_task->unk22 + D_09AAD6E0_download_task->unk24);
    } else {
        D_09AAD6E0_download_task->viewW = 0x1E0 - (D_09AAD6E0_download_task->unk28 + D_09AAD6E0_download_task->unk26);
        D_09AAD6E0_download_task->viewH = 0x110 - (D_09AAD6E0_download_task->unk22 + D_09AAD6E0_download_task->unk24);
    }
}
