/* unit_09A7F9C8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7F9C8_download_task.
 */
#include "unk_download.h"

#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Win {
    /* 0x00 */ u8 pad00[0xA];
    /* 0x0A */ s8 state;
    /* 0x0B */ u8 pad0B[0x19];
    /* 0x24 */ f32 x;
    /* 0x28 */ f32 y;
    /* 0x2C */ f32 z;
    /* 0x30 */ f32 w;
    /* 0x34 */ f32 h;
} Win;

extern void func_09A7A790_download_task(f32, f32, f32, f32);
extern char **func_09A93D80_download_task(s32, s32);
extern void func_09A7B628_download_task(f32, f32, s32, s32, s32, s32, char *);
extern void func_09A79198_download_task(void);
extern void func_09A7EB38_download_task(char *);
extern s32 func_09A95A88_download_task(char *);
extern s32 func_09A95A00_download_task(char *);
extern void func_09A7B4A8_download_task(f32, f32, u8, s32, u8, s32, char *);
extern void func_09A7B568_download_task(f32, f32, s32, s32, s32, s32, char *);
extern void func_09A7DF10_download_task(s16, s16, s16);
extern char *func_09A6AFD0_download_task(s32);
extern char *func_09A96750_download_task(s8);
extern void func_09A79008_download_task(s32, char *, s16, s16, s16, s16, s16, s16, s16, s16);
extern void func_09A7E1D0_download_task(s8, s16, s16, s16);
extern s32 D_09AAE4F0_download_task;
extern Unk09AAD6E8 *D_09AAD6E8_download_task;
extern char D_09A9DE08_download_task[];

void func_09A7F9C8_download_task(Win *win) {
    char buf[0x30];
    u8 i;
    f32 x;
    f32 y;
    s8 n;

    switch (D_09AAE4F0_download_task) {
        case 1:
        case 4:
        default:
            func_09A7A790_download_task(win->x - 4.0f, win->y, 4.0f + (win->x + win->w), win->y + win->h);
            break;
        case 3:
        case 2:
        case 5:
            func_09A7A790_download_task(win->x - 4.0f, win->y - 14.0f, 4.0f + (win->x + win->w),
                                        10.0f + (win->y + win->h));
            break;
    }
    func_09A7EB38_download_task(buf);
    func_09A7B628_download_task(17.0f + win->x, 4.0f + win->y, 13, -1, 0, 17, (char *)func_09A93D80_download_task(7, 15));
    func_09A7B628_download_task(17.0f + win->x, 4.0f + win->y, 13, 0xFFFF0000, 0, 17,
                                (char *)func_09A93D80_download_task(7, 16));
    x = win->x + (win->w - (func_09A95A88_download_task(*func_09A93D80_download_task(7, 17)) * 17 / 2 +
                            func_09A95A88_download_task(buf) * 17 / 2)) / 2.0f;
    func_09A7B4A8_download_task(x, 4.0f + (59.0f + win->y), 13, -1, 0, 17, *func_09A93D80_download_task(7, 17));
    x = (win->w - (func_09A95A88_download_task(*func_09A93D80_download_task(7, 17)) * 17 / 2 +
                   func_09A95A88_download_task(buf) * 17 / 2)) / 2.0f;
    y = win->x + func_09A95A88_download_task(*func_09A93D80_download_task(7, 17)) * 17 / 2;
    func_09A7B4A8_download_task(y + x,
                                4.0f + (59.0f + win->y), 13, 0xFFFFFF00, 0, 17, buf);
    for (i = 0; i < 6; i++) {
        func_09A7DF10_download_task(win->x - 1.0f + i / 3 * 240, i % 3 * 32 + 120, 240);
        x = 8.0f + (win->x - 1.0f) + i / 3 * 240 +
            (224 - func_09A95A00_download_task(func_09A6AFD0_download_task(i)) * 16 / 2) / 2;
        y = i % 3 * 32 + 127;
        func_09A7B568_download_task(x, y, 13, -1, 0, 16, func_09A6AFD0_download_task(i));
    }
    func_09A79008_download_task(-1, func_09A96750_download_task(0), 160, 7.0f + (185.0f + win->y), 24, 24, 128, 0, 160, 32);
    func_09A7B568_download_task(192.0f, 3.0f + (7.0f + (185.0f + win->y)), 13, -1, 1, 17, D_09A9DE08_download_task);
    func_09A7B568_download_task(209.0f, 3.0f + (7.0f + (185.0f + win->y)), 13, -1, 1, 17, *func_09A93D80_download_task(7, 2));
    n = D_09AAD6E8_download_task->unk4 - 1;
    func_09A7E1D0_download_task(win->state, win->x - 1.0f + n / 3 * 240, n % 3 * 32 + 120, 240);
    func_09A79198_download_task();
}
