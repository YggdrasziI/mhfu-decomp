/* unit_09A71FC0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A71FC0_download_task.
 */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct Browser {
    char pad0[0x1];
    u8 step;          /* 0x0001 */
    char pad2[0x37 - 0x2];
    u8 mode;          /* 0x0037 */
    char pad38[0x740 - 0x38];
    u8 unk740;        /* 0x0740 */
    char pad741[0x8868 - 0x741];
    s8 unk8868;       /* 0x8868 */
    char pad8869[0x8871 - 0x8869];
    s8 unk8871;       /* 0x8871 */
    char pad8872[0x887A - 0x8872];
    s16 unk887A;      /* 0x887A */
    char pad887C[0x897D - 0x887C];
    s8 unk897D;       /* 0x897D */
} Browser;

typedef struct Page {
    char pad0[0x1];
    u8 step;          /* 0x01 */
    char pad2[0x4 - 0x2];
    u8 unk4;          /* 0x04 */
} Page;

extern Browser *D_09AAD6E0_download_task;
extern Page *D_09AAD6E8_download_task;
extern u16 D_09B895C4_download_task;
extern s32 func_09A97748_download_task(s32, void *);
extern void func_09A71FC0_download_task(void) {
    if ((D_09B895C4_download_task & 0x4000) != 0) {
        if (D_09AAD6E0_download_task->unk740 == 9) {
            func_09A97748_download_task(5, 0);
            func_09A6B320_download_task();
            D_09AAD6E0_download_task->step = 5;
        } else {
            func_09A97748_download_task(4, 0);
            if (D_09AAD6E0_download_task->unk8871 == 0) {
                D_09AAD6E8_download_task->step = 20;
            } else {
                D_09AAD6E8_download_task->step = 37;
            }
            D_09AAD6E0_download_task->unk740 = 17;
            D_09AAD6E8_download_task->unk4 = 0;
            D_09AAD6E0_download_task->unk8868 = 0;
            return;
        }
        func_09A78910_download_task(1);
    }
}
