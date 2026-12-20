/* unit_09A735F0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A735F0_download_task.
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

typedef struct Element {
    u8 used;          /* 0x00 */
    char pad1;
    u8 type;          /* 0x02 */
    char pad3[0x24 - 0x3];
    f32 x;            /* 0x24 */
    f32 y;            /* 0x28 */
    char pad2C[0x30 - 0x2C];
    f32 w;            /* 0x30 */
    f32 h;            /* 0x34 */
    char pad38[0x40 - 0x38];
    char *name;       /* 0x40 */
} Element;

extern Element *D_09AAD8A8_download_task[];

extern char *func_09A668B8_download_task(void);
extern s32 func_09A71320_download_task(u16, s8);

void func_09A735F0_download_task(void) {
    char *p;
    u16 i;
    u16 v;
    s32 max;

    p = func_09A668B8_download_task();
    i = ((p[0] << 8) & 0xFF00) + (u8)p[1];
    if (i > 0 && D_09AAD8A8_download_task[i] != 0) {
        D_09AAD6E0_download_task->unk734 = i;
        v = ((p[2] << 24) & 0xFF000000) + ((p[3] << 16) & 0xFF0000) + ((p[4] << 8) & 0xFF00) + (u8)p[5];
        max = D_09AAD6E0_download_task->pageW - D_09AAD6E0_download_task->viewW;
        if (v <= max) {
            D_09AAD6E0_download_task->scrollX = v;
        } else {
            D_09AAD6E0_download_task->scrollX = max;
        }
        v = ((p[6] << 24) & 0xFF000000) + ((p[7] << 16) & 0xFF0000) + ((p[8] << 8) & 0xFF00) + (u8)p[9];
        max = D_09AAD6E0_download_task->pageH - D_09AAD6E0_download_task->viewH;
        if (v <= max) {
            D_09AAD6E0_download_task->scrollY = v;
        } else {
            D_09AAD6E0_download_task->scrollY = max;
        }
        func_09A71320_download_task(D_09AAD6E0_download_task->unk734, 1);
    }
}
