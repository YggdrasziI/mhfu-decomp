/* unit_09A8F780: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F780_download_task.
 */
#include "unk_page.h"

#pragma optimize_for_size off
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Cell {
    u16 w;
    u16 h;
} Cell;

extern Unk09AAE4D0 *D_09AAE4D0_download_task;
extern u8 D_09A9F860_download_task[];
extern u8 *func_09A8D320_download_task(u8 *, Unk09AAE4D0_20A8 *, Unk09AAE4D0_CCB2 *);
extern u16 func_09A8CA40_download_task(u8 *);
extern s32 func_09A8CA38_download_task(u16);
extern void func_09A8F4A0_download_task(Cell **, Unk09AAE4D0_CCB2 *);
extern void func_09A8F710_download_task(u8 **, Unk09AAE4D0_CCB2 *);
extern void func_09A8F560_download_task(u8 **, Unk09AAE4D0_CCB2 *);
extern void func_09A8F640_download_task(u8 **, Unk09AAE4D0_CCB2 *);
extern void func_09A8F6C8_download_task(Unk09AAE4D0_CCB2 *);

static inline u8 shift(u8 c) {
    return c << 1;
}

static inline void raise(u16 *p, u16 v) {
    if (*p < v) {
        *p = v;
    }
}

s32 func_09A8F780_download_task(u8 *s, Cell **cell) {
    u8 *p;
    Unk09AAE4D0_20A8 *e;
    Unk09AAE4D0_CCB2 *ln;
    u16 w;
    u8 space;

    e = &D_09AAE4D0_download_task->unk20A8[D_09AAE4D0_download_task->unkCC8C];
    if (D_09AAE4D0_download_task->unkCC88 != 0) {
        ln = &D_09AAE4D0_download_task->unkCCB2[1];
    } else {
        ln = &D_09AAE4D0_download_task->unkCCB2[0];
    }
    p = func_09A8D320_download_task(s, e, ln);
    w = e->unk42;
    space = 0;
    if (D_09AAE4D0_download_task->unkCC88 == 0 || D_09AAE4D0_download_task->unk181 != -10) {
        if (*p == 0) {
            return -1;
        }
        D_09AAE4D0_download_task->unk185 = 0;
        while (*p != 0) {
            u8 adv;
            u8 kind;

            if ((*p == ' ' || *p == 9) && space != 0 && !(e->unk54 & 1)) {
                goto next;
            }
            if (*p == ' ' || *p == 9) {
                space = 1;
            } else {
                space = 0;
            }
            adv = D_09AAE4D0_download_task->unk17B;
            kind = 0;
            if (*p == 7) {
                kind = 3;
            } else if (D_09AAE4D0_download_task->unkF644 == 0) {
                if (*p & 0x80) {
                    if (func_09A8CA38_download_task((s32)func_09A8CA40_download_task(p))) {
                        adv = D_09AAE4D0_download_task->unk17B;
                    } else {
                        adv = D_09AAE4D0_download_task->unk17A;
                    }
                    kind = 1;
                }
            } else if (D_09A9F860_download_task[*p] & 1) {
                adv = D_09AAE4D0_download_task->unk17A;
                kind = 2;
            }
            if (e->unk54 == 0 && ln->unkE < adv + (w + ln->unk4)) {
                func_09A8F4A0_download_task(cell, ln);
                if (kind == 0 && *p == ' ') {
                    p = func_09A8D320_download_task(p, e, ln);
                    continue;
                }
            }
            switch (kind) {
            case 0:
                func_09A8F710_download_task(&p, ln);
                break;
            case 1:
                func_09A8F560_download_task(&p, ln);
                break;
            case 2:
                func_09A8F640_download_task(&p, ln);
                break;
            case 3:
                func_09A8F6C8_download_task(ln);
                break;
            default:
                continue;
            }
            if (D_09AAE4D0_download_task->unkCC88 != 0) {
                ln->unk10 += adv;
            }
            if (D_09AAE4D0_download_task->unk181 == 1) {
                raise(&(*cell)->h, D_09AAE4D0_download_task->unk17A);
            }
        next:
            p++;
        }
    } else {
        while (*p != 0) {
            u8 adv;
            u8 b;

            if ((*p == ' ' || *p == 9) && space != 0 && !(e->unk54 & 1)) {
                goto next2;
            }
            if (*p == ' ' || *p == 9) {
                space = 1;
            } else {
                space = 0;
            }
            adv = D_09AAE4D0_download_task->unk17B;
            if (D_09AAE4D0_download_task->unkF644 == 0) {
                if (*p & 0x80) {
                    if (func_09A8CA38_download_task((s32)func_09A8CA40_download_task(p))) {
                        adv = D_09AAE4D0_download_task->unk17B;
                    } else {
                        adv = D_09AAE4D0_download_task->unk17A;
                    }
                    b = *p;
                    do {
                        b = shift(b);
                        p++;
                    } while (b & 0x40);
                }
            } else if (D_09A9F860_download_task[*p] & 1) {
                adv = D_09AAE4D0_download_task->unk17A;
                p++;
            }
            if (e->unk54 == 0 && e->unk24 < w + adv) {
                e->unk24 = w + adv;
            }
            D_09AAE4D0_download_task->unk12 += adv;
            D_09AAE4D0_download_task->unkCCB2[1].unk10 += adv;
        next2:
            p++;
        }
        if (e->unk26 < w + D_09AAE4D0_download_task->unk12) {
            e->unk26 = w + D_09AAE4D0_download_task->unk12;
        }
        if (e->unk54 != 0 && e->unk24 < e->unk26) {
            e->unk24 = e->unk26;
        }
    }
    return 0;
}
