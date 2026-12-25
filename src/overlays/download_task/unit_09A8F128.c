/* unit_09A8F128: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F128_download_task.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern void func_09A8D9C0_download_task(Unk09AAE4D0_CCB2 *);
extern u16 func_09A8E020_download_task(Unk09AAE4D0_20A8 *, Unk09AAE4D0_1108 **, Unk09AAE4D0_CCB2 *, u16);
extern void func_09A8EE40_download_task(u16, u16, Unk09AAE4D0_1108 *);

static inline void grow(u16 *max, s32 v) {
    if (*max < v) {
        *max = v;
    }
}

/* Places the text in its line and draws it. */
void func_09A8F128_download_task(void) {
    Unk09AAE4D0_1108 *line;
    Unk09AAE4D0_20A8 *cell;
    u16 x;
    u16 dy;
    Unk09AAE4D0_CCB2 *pos;
    Unk09AAE4D0_9D8_2 *t;

    dy = 0;
    t = &D_09AAE4D0_download_task->unk9D8.unk2;
    pos = D_09AAE4D0_download_task->unkCC88 ? &D_09AAE4D0_download_task->unkCCB2[1] : &D_09AAE4D0_download_task->unkCCB2[0];
    line = &D_09AAE4D0_download_task->unk1108[D_09AAE4D0_download_task->unk182];
    cell = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
    if (D_09AAE4D0_download_task->unkCC88 && D_09AAE4D0_download_task->unk181 == -10) {
        x = cell->unk42;
        D_09AAE4D0_download_task->unk12 += t->unk300;
        D_09AAE4D0_download_task->unkCCB2[1].unk10 += t->unk300;
        grow(&cell->unk26, x + D_09AAE4D0_download_task->unk12);
        if (cell->unk54 & 2) {
            grow(&cell->unk24, cell->unk26);
        } else {
            dy = t->unk300;
            grow(&cell->unk24, x + dy);
        }
    } else {
        s32 nx = (u16)(cell->unk42 + pos->unk0);
        u16 ux = nx;

        if (!(cell->unk54 & 2)) {
            if (pos->unk0 != 0 && pos->unkE < ux + t->unk300) {
                x = func_09A8E020_download_task(cell, &line, pos, nx);
            } else {
                x = nx + pos->unk8;
            }
        } else {
            x = nx + pos->unk8;
        }
        if (D_09AAE4D0_download_task->unk181 == 0) {
            func_09A8D9C0_download_task(pos);
            x += cell->unk3E;
            dy = cell->unk40;
        }
        if (D_09AAE4D0_download_task->unkCC88 == 0 && D_09AAE4D0_download_task->unk181 == -10) {
            grow(&D_09AAE4D0_download_task->unk17C, x + t->unk300);
        }
        func_09A8EE40_download_task(x, pos->unk2 + (dy + pos->unkA), line);
        pos->unk0 = pos->unk4 = pos->unk0 + t->unk300;
        if (t->unk300 != 0 || D_09AAE4D0_download_task->unkCC88 == 0) {
            pos->unk10 = 1;
        }
        if (D_09AAE4D0_download_task->unkCC88 != 0) {
            D_09AAE4D0_download_task->unk12 += t->unk300;
        }
        if (D_09AAE4D0_download_task->unk181 == 1) {
            grow(&line->unk0, pos->unk4);
            grow(&line->unk2, t->unk302);
            if (D_09AAE4D0_download_task->unkCC88 != 0) {
                cell->unk3C = D_09AAE4D0_download_task->unkCCB2[1].unk6;
            }
        }
    }
}
