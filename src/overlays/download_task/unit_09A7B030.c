/* unit_09A7B030: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7B030_download_task.
 */
#pragma optimize_for_size off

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

extern void func_09A79590_download_task(s32, f32, f32, f32, f32);

void func_09A7B030_download_task(s32 color, f32 x0, f32 y0, f32 x1, f32 y1) {
    s16 left = D_09AAD6E0_download_task->left;
    s16 top;

    if (x0 < left) {
        x0 = left;
    }
    top = D_09AAD6E0_download_task->top;
    if (y0 < top) {
        y0 = top;
    }
    if (x1 > 480 - D_09AAD6E0_download_task->right) {
        x1 = (s16)(480 - D_09AAD6E0_download_task->right);
    }
    if (y1 > 272 - D_09AAD6E0_download_task->bottom) {
        y1 = (s16)(272 - D_09AAD6E0_download_task->bottom);
    }
    if (x0 > 480.0f) {
        return;
    }
    if (y0 > 480.0f) {
        return;
    }
    if (x1 < 0.0f) {
        return;
    }
    if (y1 < 0.0f) {
        return;
    }
    if (((D_09AAD6E0_download_task->flags & 4) >> 2) && ((D_09AAD6E0_download_task->flags & 2) >> 1)) {
        if (x0 > left + 463) {
            return;
        }
        if (y0 > top + 235) {
            return;
        }
        if (x1 > left + 464) {
            x1 = (s16)(left + 464);
        }
        if (y1 > top + 236) {
            y1 = (s16)(top + 236);
        }
    } else if (!((D_09AAD6E0_download_task->flags & 4) >> 2) && ((D_09AAD6E0_download_task->flags & 2) >> 1)) {
        if (x0 > left + 463) {
            return;
        }
        if (y0 > 271.0f) {
            return;
        }
        if (x1 > left + 464) {
            x1 = (s16)(left + 464);
        }
        if (y1 > 272.0f) {
            y1 = 272.0f;
        }
    } else {
        if (x0 > left + 583) {
            return;
        }
        if (y0 > top + 379) {
            return;
        }
        if (x1 > left + 584) {
            x1 = (s16)(left + 584);
        }
        if (y1 > top + 380) {
            y1 = (s16)(top + 380);
        }
    }
    func_09A79590_download_task(color & 0x60FFFFFF, x0, y0, x1, y1);
}
