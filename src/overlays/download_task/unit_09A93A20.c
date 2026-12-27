/* unit_09A93A20: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A93A20_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern u8 *func_09A90B00_download_task(void);
extern void func_09A82138_download_task(u16 x, u16 y, s32 x2, s32 y2, u8 a, s32 b, s32 c, u8 *p);

void func_09A93A20_download_task(Unk09AAE4D0_20A8 *e) {
    Unk09AAE4D0_20A8 *row;
    Unk09AAE4D0_20A8 *table;
    s32 border;
    u16 bottom;
    s32 y2;
    s32 color;
    u8 *p;

    if (D_09AAE4D0_download_task->unkF642 != 0) {
        if (e->unk20 != 0 && e->unk22 != 0) {
            row = e->unk0;
            if (row != 0 && (table = row->unk0) != 0) {
                if (D_09AAE4D0_download_task->unkF645 == 0) {
                    if (table->unk49 == 0) {
                        border = 0;
                    } else {
                        border = 1;
                    }
                } else if (table->unk49 == 0) {
                    border = 0;
                } else {
                    if (table->unk35 == 0) {
                        border = 0;
                    } else {
                        border = 1;
                    }
                }
                if (e->unk4C == 0) {
                    bottom = e->unk34 + (e->unk2E + e->unk22);
                } else {
                    bottom = e->unk34 + (e->unk2E + e->unk44);
                }
                y2 = bottom;
                color = e->unk14;
                if (color < 0) {
                    color = row->unk14;
                }
                p = func_09A90B00_download_task();
                func_09A82138_download_task((u16)(e->unk2C - e->unk34), (u16)(e->unk2E - e->unk34), (u16)(e->unk34 + (e->unk2C + e->unk20)), y2, e->unk1E, color, border, p);
            }
        } else {
            func_09A90B00_download_task();
        }
    }
}
