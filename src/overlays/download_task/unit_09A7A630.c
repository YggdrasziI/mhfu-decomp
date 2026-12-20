/* unit_09A7A630: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7A630_download_task.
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

extern void func_09A79008_download_task(s32, s32, s16, s16, s16, s16, s16, s16, s16, s16);

void func_09A7A630_download_task(u16 idx, u16 texW, u16 texH, u8 frame, f32 x, f32 y, f32 w, f32 h) {
    f32 u;
    f32 v;

    if (frame == 0) {
        v = u = 0.0f;
    } else {
        u32 cell = w;
        u32 cols = (D_09AAD6E0_download_task->texW[idx] + (cell - 1)) / cell;

        u = w * ((u32)frame % cols);
        v = h * ((u32)frame / cols);
    }
    func_09A79008_download_task(-1, D_09AAD6E0_download_task->tex[idx], x, y, w, h, u, v, u + w, v + h);
}
