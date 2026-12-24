/* unit_09AF13B8: 0x09AF13B8-0x09AF16CC, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF13B8_game_task.
 */
#include "unk_objects.h"

/* func_09AF13B8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Step {
    u16 thr;
    u16 val;
} Step;

typedef struct State {
    u8 pad0[0xF];
    u8 mode;        /* 0x0F */
    u8 pad10[0x3E];
    s16 timer[4];   /* 0x4E */
    u8 st[4][2];    /* 0x56 */
    u8 pad5E[2];
    u16 acc[3][2];  /* 0x60 */
    u8 pad6C[2];
    s16 cnt[4];     /* 0x6E */
} State;

extern Step *D_09BD5F70_game_task[];
extern Step *D_09BD6018_game_task[];
extern s16 D_09BD6028_game_task[];
extern s16 D_09BD6030_game_task[];
extern s16 D_09BD6038_game_task[];
extern s16 D_09BD6040_game_task[];

static inline void step(State *p, s32 i, u8 *st, Step **tbls) {
    s16 c = p->cnt[i];
    Step *tbl;
    u8 k;
    u16 lim;
    k = 0;
    p->cnt[i] = c + 1;
    tbl = tbls[i];
    lim = c;
    while (1) {
        if (k && tbl[k].thr == 0) {
            k |= 0x80;
            break;
        }
        if (tbl[k].thr >= lim) {
            break;
        }
        k++;
    }
    if (k & 0x80) {
        if (p->mode == 2) {
            *st = 1;
            p->timer[i] = D_09BD6040_game_task[i];
        } else if (p->mode == 1) {
            *st = 1;
            p->timer[i] = D_09BD6038_game_task[i];
        } else {
            *st = 0;
        }
        p->acc[i][0] = tbl[k & 0x7F].val;
    } else {
        p->acc[i][0] += tbl[k].val;
    }
}

void func_09AF13B8_game_task(UnkObj_A *self, s32 i) {
    State *p = (State *)((char *)self + 0x790);
    /*     u8 *st = (u8 *)((char *)(i * 2) + (s32)p + 0x56);p->st[i][0], written so that the index comes first in the addu */
    u8 *st = (u8 *)((char *)(i * 2) + (s32)p + 0x56);
    switch (*st) {
    case 0:
        if (p->mode == 2) {
            *st = *st + 1;
            p->timer[i] = D_09BD6030_game_task[i];
        } else if (p->mode == 1) {
            *st = *st + 1;
            p->timer[i] = D_09BD6028_game_task[i];
        }
        break;
    case 1:
        if (--p->timer[i] <= 0) {
            if (p->mode == 2) {
                *st = 3;
            } else {
                *st = 2;
            }
            p->timer[i] = 0;
            p->cnt[i] = 0;
        }
        break;
    case 2:
        step(p, i, st, D_09BD5F70_game_task);
        break;
    case 3:
        step(p, i, st, D_09BD6018_game_task);
        break;
    }
}
