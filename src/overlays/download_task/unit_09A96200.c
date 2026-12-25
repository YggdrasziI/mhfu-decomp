/* unit_09A96200: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A96200_download_task.
 */
#include "unk_browser.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern s32 func_09A96750_download_task(s8);
extern void func_09A79008_download_task(s32, s32, s16, s16, s16, s16, s16, s16, s16, s16);
extern double sin(double);
extern s32 __fixdfsi(double);
extern Unk09AAD6E0 *D_09AAD6E0_download_task;
extern s32 D_09AAE4F0_download_task;

/* Waiting message: one row of wavy letters, a list of letters per language. */
void func_09A96200_download_task(s32 time) {

    if (((char *)D_09AAD6E0_download_task)[0x38] != 0) {
        func_09A79008_download_task(-1, func_09A96750_download_task(3), 0, 0, 480, 272, 0, 0, 480, 272);
    }
    {
        s32 letters[6][11] = {
            { 1, 2, 3, 0, 4, 2, 5, 6, 7, 1, 8 },
            { 1, 2, 3, 0, 4, 2, 5, 6, 7, 1, 8 },
            { 0, 0, 0, 0, 0, 4, 5, 6, 10, 1, 16 },
            { 0, 9, 11, 5, 14, 8, 10, 12, 10, 1, 15 },
            { 0, 0, 0, 9, 5, 14, 8, 5, 1, 6, 2 },
            { 9, 5, 14, 7, 9, 5, 12, 10, 1, 15, 2 },
        };

        s32 i = 0;
        s32 *p = letters[D_09AAE4F0_download_task];
        s32 phase = (s16)time / 2;
        s32 x = 200;

        for (; i < 11; i++, phase++, x += 24, p++) {
            s32 c = *p;
            if (c != 0) {
                s32 tex = func_09A96750_download_task(3);
                func_09A79008_download_task(-1, tex, x, (s16)__fixdfsi(6.0 * sin(phase)) + 0xF2, 24, 24, (c - 1) * 24, 0x110, c * 24, 0x128);
            }
        }
    }
}
