/* unit_09A8DCE0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8DCE0_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

extern void func_09A81950_download_task(u16, u16, u16, u16);
extern void func_09A8CB28_download_task(Unk09AAE4D0_CCB2 *);
extern void func_09A8DC60_download_task(void);

void func_09A8DCE0_download_task(s32 centre) {
    Unk09AAE4D0_1108 *line = &D_09AAE4D0_download_task->unk1108[D_09AAE4D0_download_task->unk182];
    Unk09AAE4D0_20A8 *b = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
    Unk09AAE4D0_CCB2 *pen;
    Unk09AAE4D0_1108 *size;
    u16 x;
    u16 y;

    if (D_09AAE4D0_download_task->unkCC88 != 0) {
        pen = &D_09AAE4D0_download_task->unkCCB2[1];
    } else {
        pen = &D_09AAE4D0_download_task->unkCCB2[0];
    }
    size = (Unk09AAE4D0_1108 *)&D_09AAE4D0_download_task->unk9D8.unk4.unk0;
    if (D_09AAE4D0_download_task->unk181 == -10 && D_09AAE4D0_download_task->unkCC88 != 0) {
        u16 left = b->unk42;

        if (b->unk24 < left + size->unk2) {
            b->unk24 = left + size->unk2;
        }
        if (b->unk26 < left + size->unk2) {
            b->unk26 = left + size->unk2;
        }
    } else {
        x = pen->unk0 + (b->unk42 + pen->unk8);
        if (size->unk2 == 0) {
            if (D_09AAE4D0_download_task->unk181 != 0) {
                size->unk2 = 0x1D0;
            } else {
                size->unk2 = pen->unkE - b->unk42;
            }
        } else if (size->unk2 < 2) {
            size->unk2 = 2;
        }
        pen->unk2 += 10;
        if (D_09AAE4D0_download_task->unkF642 != 0) {
            if (centre != 0) {
                if (pen->unkE > line->unk0) {
                    x += (u16)((pen->unkE - line->unk0) / 2);
                }
            }
            y = pen->unk2 + (b->unk40 + pen->unkA);
            func_09A81950_download_task(x, y, x + size->unk2, y + size->unk0);
        }
        pen->unk2 += (u16)(size->unk0 + 10);
        pen->unk6 = pen->unk2;
        func_09A8CB28_download_task(pen);
        if (D_09AAE4D0_download_task->unk181 == 1) {
            line->unk0 = x + size->unk2;
            line->unk2 = size->unk0 + 20;
            b->unk3C = pen->unk6;
        }
        size->unk0 = 0;
        func_09A8DC60_download_task();
    }
}
