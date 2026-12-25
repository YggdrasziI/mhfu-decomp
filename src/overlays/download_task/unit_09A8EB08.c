/* unit_09A8EB08: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8EB08_download_task.
 */
#include "unk_page.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
#define G D_09AAE4D0_download_task

extern u16 func_09A8E020_download_task(Unk09AAE4D0_20A8 *, Unk09AAE4D0_1108 **, Unk09AAE4D0_CCB2 *, s32);
extern void func_09A8D9C0_download_task(Unk09AAE4D0_CCB2 *);
extern void func_09A818B8_download_task(u16, u16, u16, u16);

void func_09A8EB08_download_task(void) {
    Unk09AAE4D0_1108 *line = &G->unk1108[G->unk182];
    Unk09AAE4D0_20A8 *box = &G->unk20A8[G->unkCC8C];
    Unk09AAE4D0_CCB2 *cur = G->unkCC88 ? &G->unkCCB2[1] : &G->unkCCB2[0];
    u16 x;

    if (G->unkCC88 && G->unk181 == -10) {
        s32 t;
        x = box->unk42;
        G->unk12 += (u16)(G->unk14 * 8 + 24);
        cur->unk10 = 1;
        t = x + G->unk12;
        if (box->unk26 < t) {
            box->unk26 = t;
        }
        if (box->unk54 & 2) {
            if (box->unk24 < box->unk26) {
                box->unk24 = box->unk26;
            }
        } else {
            t = x + G->unk14 * 8 + 24;
            if (box->unk24 < t) {
                box->unk24 = t;
            }
        }
    } else {
        s32 left;
        left = (u16)(box->unk42 + cur->unk0);
        if (!(box->unk54 & 2)) {
            if (cur->unk0 != 0 && cur->unkE < (u16)left + (G->unk14 * 8 + 24)) {
                x = func_09A8E020_download_task(box, &line, cur, left);
            } else {
                x = left + cur->unk8;
            }
        } else {
            x = left + cur->unk8;
        }
        cur->unk4 += (u16)(G->unk14 * 8 + 24);
        if (G->unkCC88) {
            G->unk12 += (u16)(G->unk14 * 8 + 24);
        }
        if (G->unkF642) {
            func_09A8D9C0_download_task(cur);
            {
                u16 y = cur->unkA + (box->unk40 + cur->unk2);
                s32 bx = box->unk3E;
                s32 y1;
                x += bx;
                y1 = y + line->unk2;
                func_09A818B8_download_task(x, y1 - 20,
                                            bx + (cur->unk4 + (box->unk42 + cur->unk8)),
                                            y1);
            }
        }
        cur->unk0 = cur->unk4;
        cur->unk10 = 1;
        if (G->unk181 == 1) {
            if (line->unk0 < cur->unk4) {
                line->unk0 = cur->unk4;
            }
            if (line->unk2 < 20) {
                line->unk2 = 20;
            }
            if (G->unkCC88) {
                box->unk3C = cur->unk6;
            }
        }
    }
}
