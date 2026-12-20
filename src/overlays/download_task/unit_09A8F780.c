/* unit_09A8F780: module download_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F780_download_task.
 */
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

typedef struct Elem {
    u8 pad0[0x24];
    u16 x24;
    u16 x26;
    u8 pad28[0x14];
    u16 x3C;
    u16 x3E;
    u16 x40;
    u16 x42;
    u8 pad44[0x10];
    u8 x54;
    u8 x55;
    u8 pad56[2];
} Elem;

typedef struct Line {
    u16 x0;
    u16 x2;
    u16 x4;
    u16 x6;
    u16 x8;
    u16 xA;
    u16 xC;
    u16 xE;
    u8 x10;
} Line;

typedef struct Page {
    u8 pad0[4];
    s32 x4;
    u8 pad8[0xA];
    u16 x12;
    u8 pad14[4];
    s32 len;
    u8 text[0x15E];
    u8 x17A;
    u8 x17B;
    u16 x17C;
    u16 x17E;
    u8 pad180;
    s8 x181;
    u16 x182;
    u8 pad184;
    u8 x185;
    u8 pad186[0xF82];
    Cell cells[1000];
    Elem elems[500];
    u8 xCC88;
    u8 padCC89[3];
    u16 xCC8C;
    u8 padCC8E[0x24];
    Line lines[2];
    u8 padCCD6[0x296E];
    u8 xF644;
} Page;

extern Page *D_09AAE4D0_download_task;
extern u8 D_09A9F860_download_task[];
extern u8 *func_09A8D320_download_task(u8 *, Elem *, Line *);
extern u16 func_09A8CA40_download_task(u8 *);
extern s32 func_09A8CA38_download_task(u16);
extern void func_09A8F4A0_download_task(Cell **, Line *);
extern void func_09A8F710_download_task(u8 **, Line *);
extern void func_09A8F560_download_task(u8 **, Line *);
extern void func_09A8F640_download_task(u8 **, Line *);
extern void func_09A8F6C8_download_task(Line *);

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
    Elem *e;
    Line *ln;
    u16 w;
    u8 space;

    e = &D_09AAE4D0_download_task->elems[D_09AAE4D0_download_task->xCC8C];
    if (D_09AAE4D0_download_task->xCC88 != 0) {
        ln = &D_09AAE4D0_download_task->lines[1];
    } else {
        ln = &D_09AAE4D0_download_task->lines[0];
    }
    p = func_09A8D320_download_task(s, e, ln);
    w = e->x42;
    space = 0;
    if (D_09AAE4D0_download_task->xCC88 == 0 || D_09AAE4D0_download_task->x181 != -10) {
        if (*p == 0) {
            return -1;
        }
        D_09AAE4D0_download_task->x185 = 0;
        while (*p != 0) {
            u8 adv;
            u8 kind;

            if ((*p == ' ' || *p == 9) && space != 0 && !(e->x54 & 1)) {
                goto next;
            }
            if (*p == ' ' || *p == 9) {
                space = 1;
            } else {
                space = 0;
            }
            adv = D_09AAE4D0_download_task->x17B;
            kind = 0;
            if (*p == 7) {
                kind = 3;
            } else if (D_09AAE4D0_download_task->xF644 == 0) {
                if (*p & 0x80) {
                    if (func_09A8CA38_download_task((s32)func_09A8CA40_download_task(p))) {
                        adv = D_09AAE4D0_download_task->x17B;
                    } else {
                        adv = D_09AAE4D0_download_task->x17A;
                    }
                    kind = 1;
                }
            } else if (D_09A9F860_download_task[*p] & 1) {
                adv = D_09AAE4D0_download_task->x17A;
                kind = 2;
            }
            if (e->x54 == 0 && ln->xE < adv + (w + ln->x4)) {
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
            if (D_09AAE4D0_download_task->xCC88 != 0) {
                ln->x10 += adv;
            }
            if (D_09AAE4D0_download_task->x181 == 1) {
                raise(&(*cell)->h, D_09AAE4D0_download_task->x17A);
            }
        next:
            p++;
        }
    } else {
        while (*p != 0) {
            u8 adv;
            u8 b;

            if ((*p == ' ' || *p == 9) && space != 0 && !(e->x54 & 1)) {
                goto next2;
            }
            if (*p == ' ' || *p == 9) {
                space = 1;
            } else {
                space = 0;
            }
            adv = D_09AAE4D0_download_task->x17B;
            if (D_09AAE4D0_download_task->xF644 == 0) {
                if (*p & 0x80) {
                    if (func_09A8CA38_download_task((s32)func_09A8CA40_download_task(p))) {
                        adv = D_09AAE4D0_download_task->x17B;
                    } else {
                        adv = D_09AAE4D0_download_task->x17A;
                    }
                    b = *p;
                    do {
                        b = shift(b);
                        p++;
                    } while (b & 0x40);
                }
            } else if (D_09A9F860_download_task[*p] & 1) {
                adv = D_09AAE4D0_download_task->x17A;
                p++;
            }
            if (e->x54 == 0 && e->x24 < w + adv) {
                e->x24 = w + adv;
            }
            D_09AAE4D0_download_task->x12 += adv;
            D_09AAE4D0_download_task->lines[1].x10 += adv;
        next2:
            p++;
        }
        if (e->x26 < w + D_09AAE4D0_download_task->x12) {
            e->x26 = w + D_09AAE4D0_download_task->x12;
        }
        if (e->x54 != 0 && e->x24 < e->x26) {
            e->x24 = e->x26;
        }
    }
    return 0;
}
