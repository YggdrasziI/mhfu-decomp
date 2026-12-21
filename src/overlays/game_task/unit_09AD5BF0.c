/* unit_09AD5BF0: 0x09AD5BF0-0x09AD6148, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD5BF0_game_task.
 */

/* func_09AD5BF0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

#include "unk_records.h"

typedef struct Lim {
    char pad[0x10];
    u16 lim[4];
} Lim;

extern UnkRec1D0_A D_09BB89B0_game_task[];

static inline void step_pos(u32 *f, u32 e, u32 d) {
    u32 cur, diff;

    cur = *f;
    if (cur > 0x8000) {
        diff = e + (0x10000 - cur);
        if (diff >= 0x10000) {
            diff = (u16)(0x10000 - diff);
        }
    } else {
        diff = e - cur;
        if (diff >= 0x10000) {
            diff = (u16)(0x10000 - diff);
        }
    }
    if (diff <= d) {
        *f = e;
    } else if (e < cur && cur < 0x8000) {
        *f -= d;
    } else {
        *f += d;
    }
}

static inline void step_neg(u32 *f, u32 e, u32 d) {
    u32 cur, diff, t;

    cur = *f;
    t = 0x10000 - e;
    diff = t - cur;
    if (diff >= 0x8000) {
        diff = (u16)(0x10000 - diff);
    }
    if (diff <= d) {
        *f = (u16)t;
    } else if (cur < t && cur > 0x8000) {
        *f += d;
    } else {
        *f -= d;
    }
}

void func_09AD5BF0_game_task(char *p, u32 a, u16 b) {
    u32 d0;
    u32 e3;
    u32 d1;
    u32 t;
    u32 m;
    u32 d3;
    u32 e2;
    u32 e1;
    u32 k;
    u32 e0;
    Lim *l;
    u32 d2;

    l = (Lim *)D_09BB89B0_game_task[*(u8 *)(p + 0x1E8)].unk1A8[4];
    k = a >> 6;
    t = b;
    d0 = (u16)((a >> 1) + k);
    d1 = (u16)((a >> 2) + k);
    d2 = (u16)((a >> 3) + k);
    d3 = (u16)((a >> 4) + k);
    if (t > 0x8000) {
        t = 0x10000 - t;
    }
    m = t >> 6;
    e0 = (u16)((t >> 1) + m);
    e1 = (u16)((t >> 2) + m);
    e2 = (u16)((t >> 3) + m);
    e3 = (u16)((t >> 4) + m);
    if (e0 > l->lim[0]) {
        e0 -= l->lim[0];
        e1 += e0;
        e0 = l->lim[0];
    }
    if (e1 > l->lim[1]) {
        e1 -= l->lim[1];
        e2 += e1;
        e1 = l->lim[1];
    }
    if (e2 > l->lim[2]) {
        e2 -= l->lim[2];
        e3 += e2;
        e2 = l->lim[2];
    }
    if (e3 > l->lim[3]) {
        e3 = l->lim[3];
    }
    if (b < 0x8000) {
        step_pos((u32 *)(p + 0x5FC), e0, d0);
        step_pos((u32 *)(p + 0x600), e1, d1);
        step_pos((u32 *)(p + 0x604), e2, d2);
        step_pos((u32 *)(p + 0x608), e3, d3);
    } else {
        step_neg((u32 *)(p + 0x5FC), e0, d0);
        step_neg((u32 *)(p + 0x600), e1, d1);
        step_neg((u32 *)(p + 0x604), e2, d2);
        step_neg((u32 *)(p + 0x608), e3, d3);
    }
}
