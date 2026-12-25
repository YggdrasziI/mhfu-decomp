/* unit_09A91AA8: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91AA8_download_task.
 */
#include "unk_page.h"

#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

/* Width of an element with its two margins and spacing (hypothesis). */
static inline u16 full_width(Unk09AAE4D0_20A8 *e) {
    return e->unk35 + (e->unk20 + e->unk34 * 2);
}

extern s32 func_09A90880_download_task(u8 kind);
extern s32 func_09A91488_download_task(Unk09AAE4D0_20A8 **cur, Unk09AAE4D0_20A8 **parent);

s32 func_09A91AA8_download_task(Unk09AAE4D0_20A8 *e) {
    Unk09AAE4D0_20A8 *parent;
    Unk09AAE4D0_20A8 *src;
    s32 i;

    if (e->unk4B != 0) {
        e->unk38 = D_09AAE4D0_download_task->unkCC90 = D_09AAE4D0_download_task->unkCC8C;
        src = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC90];
        for (i = 0; i < src->unk4B - 1; i++) {
            if (func_09A90880_download_task(4) < 0) {
                return -1;
            }
            if (func_09A91488_download_task(&e, &parent) < 0) {
                return -1;
            }
            if (D_09AAE4D0_download_task->unk181 == -10) {
                e->unk50 = parent->unk50;
                e->unk51 = parent->unk51;
                e->unk38 = D_09AAE4D0_download_task->unkCC90;
                e->unk4B = src->unk4B;
                e->unk4C = src->unk4C;
                e->unk49 = parent->unk49;
                e->unk35 = parent->unk35;
                e->unk34 = parent->unk34;
                e->unk48 = 0;
                e->unk24 = 0;
                e->unk20 = 0;
                e->unk22 = src->unk22;
                e->unk28 = src->unk28;
                e->unk4A = src->unk4A;
            }
            parent->unk50++;
            e->unk2C = e->unk34 + (parent->unk2C + parent->unk30);
            e->unk2E = e->unk34 + (parent->unk2E + parent->unk32);
            e->unk30 = 0;
            e->unk32 = 0;
            D_09AAE4D0_download_task->unkCC8C = D_09AAE4D0_download_task->unkCC92[D_09AAE4D0_download_task->unkCC88];
            if (func_09A91488_download_task(&e, &parent) < 0) {
                return -1;
            }
            if (D_09AAE4D0_download_task->unkCC88 != 0) {
                D_09AAE4D0_download_task->unkCC88--;
            } else {
                return -1;
            }
        }
        if (D_09AAE4D0_download_task->unk181 == -10) {
            e->unk4D = 1;
        }
        parent->unk30 += full_width(src);
        if (D_09AAE4D0_download_task->unk181 == -10) {
            parent->unk24 += full_width(src);
            parent->unk48++;
        }
    }
    return 0;
}
