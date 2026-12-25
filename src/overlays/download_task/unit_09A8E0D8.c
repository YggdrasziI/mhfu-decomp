/* unit_09A8E0D8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8E0D8_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

/* Extent of one line of the page. */
typedef struct Line {
    u16 x;                /* 0x00 */
    u16 y;                /* 0x02 */
} Line;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A8D9C0_download_task(Unk09AAE4D0_CCB2 *);
extern u16 func_09A8DF78_download_task(Unk09AAE4D0_20A8 *, Line **, Unk09AAE4D0_CCB2 *, u16);

void func_09A8E0D8_download_task(u16 *x, u16 *y, u16 w, Line **line) {
    u16 top = 0;
    u16 end = *x + w;
    Unk09AAE4D0_20A8 *b = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
    Unk09AAE4D0_CCB2 *pen;

    if (D_09AAE4D0_download_task->unkCC88 != 0) {
        pen = &D_09AAE4D0_download_task->unkCCB2[1];
    } else {
        pen = &D_09AAE4D0_download_task->unkCCB2[0];
    }
    if (D_09AAE4D0_download_task->unkCC88 != 0) {
        if (D_09AAE4D0_download_task->unk181 == -10) {
            return;
        }
        if (D_09AAE4D0_download_task->unk181 == 0) {
            *x += b->unk3E;
            end = *x + w;
        }
        if (!(b->unk54 & 2)) {
            if (pen->unk4 != 0 && pen->unkE < end) {
                *x = func_09A8DF78_download_task(b, line, pen, *x);
                if (D_09AAE4D0_download_task->unk181 == 0) {
                    top = b->unk40;
                }
                *y = pen->unk2 + (top + pen->unkA);
            } else {
                *x += pen->unk8;
                *y += (u16)(pen->unkA + b->unk40);
            }
        } else {
            *x += pen->unk8;
            *y += (u16)(pen->unkA + b->unk40);
        }
        if (D_09AAE4D0_download_task->unk181 == 1) {
            b->unk3C = pen->unk6;
        }
    } else {
        if (D_09AAE4D0_download_task->unk181 == 0) {
            func_09A8D9C0_download_task(pen);
            *x += (u16)(pen->unk8 + b->unk3E);
        }
        if (pen->unk0 != 0 && pen->unkE < *x + w) {
            *x = func_09A8DF78_download_task(b, line, pen, *x);
            *y = pen->unkA + pen->unk2;
        }
    }
}
