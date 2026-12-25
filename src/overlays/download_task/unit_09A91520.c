/* unit_09A91520: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A91520_download_task.
 */
#include "unk_page.h"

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

extern u8 func_09A914D8_download_task(Unk09AAE4D0_20A8 *e);

s32 func_09A91520_download_task(Unk09AAE4D0_20A8 *e, Unk09AAE4D0_20A8 *parent, Unk09AAE4D0_20A8 *src) {
    if (D_09AAE4D0_download_task->unk181 == -10) {
        e->unk4C = src->unk4C - 1;
        e->unk4B = src->unk4B;
        e->unk38 = src->unk38;
        e->unk4D = src->unk4D;
        e->unk3A = src->unk1C;
        src->unk46 = e->unk1C;
    }
    e->unk44 = src->unk44;
    e->unk20 = src->unk20;
    if (D_09AAE4D0_download_task->unk181 == -10) {
        e->unk22 = 0;
        e->unk28 = 0;
        e->unk48 = 0;
        e->unk24 = src->unk24;
        e->unk4A = src->unk4A;
    } else {
        if (D_09AAE4D0_download_task->unk181 == 1 && e->unk4C == 1) {
            u8 n = func_09A914D8_download_task(e);
            s32 y = e->unk22 + (e->unk34 + (parent->unk2E + parent->unk32));
            s32 end = D_09AAE4D0_download_task->unk20A8[n].unk2E + e->unk44;
            if (y < end) {
                e->unk22 += (u16)(end - y);
            }
        }
        if (parent->unk22 < e->unk22 + e->unk34 * 2) {
            parent->unk22 = e->unk22 + e->unk34 * 2;
        } else {
            e->unk22 = parent->unk22 - e->unk34 * 2;
        }
    }
    e->unk2C = src->unk2C;
    e->unk2E = e->unk34 + (parent->unk2E + parent->unk32);
    e->unk30 = 0;
    e->unk32 = 0;
    if (e->unk4B == 0) {
        parent->unk30 += full_width(e);
        if (D_09AAE4D0_download_task->unk181 == -10) {
            parent->unk24 += full_width(e);
            parent->unk48++;
        }
    } else if (e->unk4D != 0) {
        Unk09AAE4D0_20A8 *p;

        D_09AAE4D0_download_task->unkCC90 = e->unk38;
        p = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC90];
        parent->unk30 += full_width(p);
        if (D_09AAE4D0_download_task->unk181 == -10) {
            parent->unk24 += full_width(p);
            parent->unk48++;
        }
    }
    e->unk52 = 0;
    if (D_09AAE4D0_download_task->unkCC88 != 0) {
        D_09AAE4D0_download_task->unkCC88--;
        return 0;
    }
    return -1;
}
