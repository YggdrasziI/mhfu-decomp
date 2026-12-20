/* unit_09A72420: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A72420_download_task.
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
extern void func_09A6B320_download_task(void);
extern void func_09A78910_download_task(u8);
extern s32 func_09A78D58_download_task(void);
extern void func_09A78968_download_task(s32);
extern s8 func_09A78C30_download_task(void);
extern char *func_09A6B3B8_download_task(void);
extern void *memcpy(void *, const void *, u32);

void func_09A72420_download_task(void) {
    if (func_09A78D58_download_task() == 0) {
        func_09A78968_download_task(2);
        switch ((s8)func_09A78C30_download_task()) {
        case 1:
            memcpy((char *)D_09AAD6E0_download_task + 0x887C, func_09A6B3B8_download_task(), 0x101);
            D_09AAD6E8_download_task->step = 21;
            D_09AAD6E0_download_task->unk740 = 18;
            D_09AAD6E0_download_task->unk8868 = 0;
            break;
        case 2:
            func_09A97748_download_task(5, 0);
            D_09AAD6E8_download_task->step = 18;
            D_09AAD6E0_download_task->unk740 = 15;
            D_09AAD6E8_download_task->unk4 = D_09AAD6E0_download_task->unk897D;
            D_09AAD6E0_download_task->unk897D = 0;
            break;
        }
    }
}
