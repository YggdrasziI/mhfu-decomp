/* unit_09A90CC0: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A90CC0_download_task.
 * Position of a box inside its parent, -1 without a parent.
 */
#include "unk_page.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;

s32 func_09A90CC0_download_task(Unk09AAE4D0_20A8 *b) {
    Unk09AAE4D0_20A8 *p;
    u16 w;

    if (D_09AAE4D0_download_task->unkCC88 == 1) {
        if (D_09AAE4D0_download_task->unk181 == -10) {
            b->unk14 = D_09AAE4D0_download_task->unk9D8.unk4.unkC;
            b->unk18 = D_09AAE4D0_download_task->unk9D8.unk4.unk8;
        }
        b->unk2C = D_09AAE4D0_download_task->unkCCB2[0].unk0 + D_09AAE4D0_download_task->unk20A8[0].unk42;
        b->unk2E = D_09AAE4D0_download_task->unkCCB2[0].unk2;
        if (D_09AAE4D0_download_task->unk181 == 0 && D_09AAE4D0_download_task->unk20A8[0].unk55 != 0) {
            b->unk2C += (u16)((D_09AAE4D0_download_task->unk10 - D_09AAE4D0_download_task->unk20A8[0].unk42 - b->unk20) / 2);
        }
        b->unk30 = b->unk49;
        b->unk32 = b->unk49;
    } else {
        p = b->unk0;
        if (p == 0) {
            return -1;
        }
        if (D_09AAE4D0_download_task->unk181 == -10) {
            b->unk14 = D_09AAE4D0_download_task->unk9D8.unk4.unkC;
            b->unk18 = D_09AAE4D0_download_task->unk9D8.unk4.unk8;
        }
        b->unk4E = p->unk4E;
        b->unk4F = p->unk4F;
        p->unk32 = D_09AAE4D0_download_task->unkCCB2[1].unk6;
        b->unk2C = p->unk42 + (p->unk2C + p->unk30);
        b->unk2E = p->unk2E + p->unk32;
        if (D_09AAE4D0_download_task->unk181 == 0) {
            w = p->unk2A != 0 ? p->unk2A : p->unk20;
            if (b->unk20 < w) {
                switch (b->unk4E) {
                case 2:
                    b->unk2C += (u16)((w - b->unk42 - b->unk20) / 2);
                    break;
                case 3:
                    b->unk2C += (u16)(w - b->unk42 - b->unk20);
                    break;
                default:
                    if (p->unk55 != 0) {
                        b->unk2C += (u16)((w - b->unk42 - b->unk20) / 2);
                    }
                    break;
                }
            }
            if (b->unk3C < p->unk22) {
                if (p->unk4C == 0) {
                    switch (b->unk4F) {
                    case 2:
                        break;
                    case 3:
                        b->unk2E += (u16)(p->unk22 - p->unk3C);
                        break;
                    default:
                        b->unk2E += (u16)((p->unk22 - p->unk3C) / 2);
                        break;
                    }
                } else {
                    switch (b->unk4F) {
                    case 2:
                        break;
                    case 3:
                        b->unk2E += (u16)(p->unk44 - p->unk3C);
                        break;
                    default:
                        b->unk2E += (u16)((p->unk44 - p->unk3C) / 2);
                        break;
                    }
                }
            }
        }
        b->unk30 = b->unk49;
        b->unk32 = b->unk49;
    }
    return 0;
}
