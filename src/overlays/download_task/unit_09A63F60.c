/* unit_09A63F60: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A63F60_download_task.
 */
#include "unk_types_download_task.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09AA8CB0 D_09AA8CB0_download_task;
extern const u8 D_09A99AD8_download_task[];

typedef struct Color {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color;

void func_09A63F60_download_task(u8 *clut) {
    s32 i;
    u8 *src = D_09AA8CB0_download_task.unkA8;

    for (i = 0; i < D_09AA8CB0_download_task.unkB0; i++) {
        s32 n = (i & 0xE0) + D_09A99AD8_download_task[i & 0x1F];

        ((Color *)clut)[n].r = *src++;
        ((Color *)clut)[n].g = *src++;
        ((Color *)clut)[n].b = *src++;
        if (((Color *)clut)[n].r == 0 && ((Color *)clut)[n].g == 0 && ((Color *)clut)[n].b == 0) {
            ((Color *)clut)[n].r = 1;
        }
        if (D_09AA8CB0_download_task.unk2C != 0) {
            if (i < D_09AA8CB0_download_task.unkB2 && D_09AA8CB0_download_task.unkAC[i] != 0xFF) {
                ((Color *)clut)[n].r = 0;
                ((Color *)clut)[n].g = 0;
                ((Color *)clut)[n].b = 0;
                ((Color *)clut)[n].a = 0;
            } else {
                ((Color *)clut)[n].a = 0xFF;
            }
        } else {
            ((Color *)clut)[n].a = 0xFF;
        }
    }
}
