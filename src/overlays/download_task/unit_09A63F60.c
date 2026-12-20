/* unit_09A63F60: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A63F60_download_task.
 */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern u8 D_09AA8CDC_download_task;
extern u8 *D_09AA8D58_download_task;
extern u8 *D_09AA8D5C_download_task;
extern u16 D_09AA8D60_download_task;
extern u16 D_09AA8D62_download_task;
extern const u8 D_09A99AD8_download_task[];

typedef struct Color {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} Color;

void func_09A63F60_download_task(u8 *clut) {
    s32 i;
    u8 *src = D_09AA8D58_download_task;

    for (i = 0; i < D_09AA8D60_download_task; i++) {
        s32 n = (i & 0xE0) + D_09A99AD8_download_task[i & 0x1F];

        ((Color *)clut)[n].r = *src++;
        ((Color *)clut)[n].g = *src++;
        ((Color *)clut)[n].b = *src++;
        if (((Color *)clut)[n].r == 0 && ((Color *)clut)[n].g == 0 && ((Color *)clut)[n].b == 0) {
            ((Color *)clut)[n].r = 1;
        }
        if (D_09AA8CDC_download_task != 0) {
            if (i < D_09AA8D62_download_task && D_09AA8D5C_download_task[i] != 0xFF) {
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
