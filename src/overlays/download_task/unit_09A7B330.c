/* unit_09A7B330: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B330_download_task.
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
    char padC[0x14 - 0xC];
    s32 unk14;        /* 0x0014 */
    char pad18[0x20 - 0x18];
    u16 flags;        /* 0x0020 */
    s16 top;          /* 0x0022 */
    s16 bottom;       /* 0x0024 */
    s16 left;         /* 0x0026 */
    s16 right;        /* 0x0028 */
    char pad2A[0x3E - 0x2A];
    s16 unk3E;        /* 0x003E */
    char pad40[0x644 - 0x40];
    s32 tex[20];      /* 0x0644 */
    u16 texW[20];     /* 0x0694 */
    u16 texH[20];     /* 0x06BC */
} Browser;

extern Browser *D_09AAD6E0_download_task;

extern void func_09A78F18_download_task(s32, f32, f32, f32, f32);

void func_09A7B330_download_task(s32 color, f32 x0, f32 y0, f32 x1, f32 y1) {
    if (x0 < D_09AAD6E0_download_task->left) {
        x0 = D_09AAD6E0_download_task->left;
    }
    if (y0 < D_09AAD6E0_download_task->top) {
        y0 = D_09AAD6E0_download_task->top;
    }
    if (x1 > 480 - D_09AAD6E0_download_task->right) {
        x1 = (s16)(480 - D_09AAD6E0_download_task->right);
    }
    if (y1 > 272 - D_09AAD6E0_download_task->bottom) {
        y1 = (s16)(272 - D_09AAD6E0_download_task->bottom);
    }
    func_09A78F18_download_task(color, x0, y0, x1, 1.0f + y0);
    func_09A78F18_download_task(color, x1 - 1.0f, y0, x1, y1);
    func_09A78F18_download_task(color, x0, y1 - 1.0f, x1, y1);
    func_09A78F18_download_task(color, x0, y0, 1.0f + x0, y1);
}
