/* unit_09A80CE0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A80CE0_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct Browser {
    char pad0[0x14];
    u32 unk14;        /* 0x0014 */
    char pad18[0x20 - 0x18];
    u16 flags;        /* 0x0020 */
    s16 unk22;        /* 0x0022 */
    s16 unk24;        /* 0x0024 */
    s16 unk26;        /* 0x0026 */
    s16 unk28;        /* 0x0028 */
    char pad2A[0x38 - 0x2A];
    s8 unk38;         /* 0x0038 */
    char pad39[0x3C - 0x39];
    s16 unk3C;        /* 0x003C */
    char pad3E[0x41 - 0x3E];
    s8 unk41;         /* 0x0041 */
    char url[0x100];  /* 0x0042 */
    char pad142[0x73D - 0x142];
    u8 unk73D;        /* 0x073D */
    char pad73E;
    u8 unk73F;        /* 0x073F */
    u8 unk740;        /* 0x0740 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

extern void func_09A79590_download_task(u32, float, float, float, float);
extern void func_09A963B8_download_task(void);

void func_09A80CE0_download_task(void) {
    if (((D_09AAD6E0_download_task->flags & 0x200) >> 9) != 0) {
        func_09A79590_download_task(0xFF000001, 0.0f, 0.0f, 480.0f, (float)D_09AAD6E0_download_task->unk22);
        func_09A79590_download_task(0xFF000001, 0.0f, (float)D_09AAD6E0_download_task->unk22, (float)D_09AAD6E0_download_task->unk26, (float)(272 - D_09AAD6E0_download_task->unk24));
        func_09A79590_download_task(0xFF000001, 0.0f, (float)(272 - D_09AAD6E0_download_task->unk24), 480.0f, 272.0f);
        func_09A79590_download_task(0xFF000001, (float)(480 - D_09AAD6E0_download_task->unk28), (float)D_09AAD6E0_download_task->unk22, 480.0f, (float)(272 - D_09AAD6E0_download_task->unk24));
    }
    if ((D_09AAD6E0_download_task->flags & 1) == 0) {
        if (D_09AAD6E0_download_task->unk73D != 0 || D_09AAD6E0_download_task->unk73F != 2 || D_09AAD6E0_download_task->unk740 != 1) {
            func_09A963B8_download_task();
        }
    }
    if (D_09AAD6E0_download_task->unk38 != 0) {
        if (D_09AAD6E0_download_task->unk41 > 0) {
            D_09AAD6E0_download_task->unk41--;
            func_09A79590_download_task((u32)((D_09AAD6E0_download_task->unk41 * 255) / 16) << 24, 0.0f, 0.0f, 480.0f, 272.0f);
        } else if (D_09AAD6E0_download_task->unk41 < 0) {
            D_09AAD6E0_download_task->unk41++;
            func_09A79590_download_task((u32)((D_09AAD6E0_download_task->unk41 * 255) / 16 + 255) << 24, 0.0f, 0.0f, 480.0f, 272.0f);
        }
    }
}
