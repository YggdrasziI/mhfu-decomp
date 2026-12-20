/* unit_09A82570: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A82570_download_task.
 */
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

typedef struct Browser {
    char pad0[0xC];
    s32 unkC;         /* 0x000C */
    s32 unk10;        /* 0x0010 */
    char pad14[0x20 - 0x14];
    u16 flags;        /* 0x0020 */
    char pad22[0x2A - 0x22];
    s16 unk2A;        /* 0x002A */
    s16 unk2C;        /* 0x002C */
    s16 unk2E;        /* 0x002E */
    s16 unk30;        /* 0x0030 */
    u8 unk32;         /* 0x0032 */
    u8 unk33;         /* 0x0033 */
} Browser;

extern Browser *D_09AAD6E0_download_task;

void func_09A82570_download_task(s32 arg0, s32 arg1) {
    s32 *p;

    p = &D_09AAD6E0_download_task->unk10;
    if (*p < arg1) {
        *p = arg1;
        if (((D_09AAD6E0_download_task->flags & 4) >> 2) == 0 && ((D_09AAD6E0_download_task->flags & 2) >> 1) != 0) {
            D_09AAD6E0_download_task->unk2A = 0xFF00 / D_09AAD6E0_download_task->unk10;
            if (D_09AAD6E0_download_task->unk10 > 0x110) {
                D_09AAD6E0_download_task->unk32 = 1;
            }
        } else {
            D_09AAD6E0_download_task->unk2A = 0xBC10 / D_09AAD6E0_download_task->unk10;
            if (D_09AAD6E0_download_task->unk10 > 0xEC) {
                D_09AAD6E0_download_task->unk32 = 1;
            }
        }
    }
    p = &D_09AAD6E0_download_task->unkC;
    if (arg0 >= *p) {
        *p = arg0;
        D_09AAD6E0_download_task->unk2E = 0x30F00 / D_09AAD6E0_download_task->unkC;
        if (D_09AAD6E0_download_task->unkC > 0x1D0) {
            D_09AAD6E0_download_task->unk33 = 1;
        }
    }
}
