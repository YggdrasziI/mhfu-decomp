/* unit_09AF13B8: 0x09AF13B8-0x09AF16CC, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AF13B8_game_task.
 */
#include "unk_objects.h"
#include "unk_kinds.h"

/* func_09AF13B8_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct Step {
    u16 thr;
    u16 val;
} Step;

extern "C" {
extern Step *D_09BD5F70_game_task[];
extern Step *D_09BD6018_game_task[];
extern s16 D_09BD6028_game_task[];
extern s16 D_09BD6030_game_task[];
extern s16 D_09BD6038_game_task[];
extern s16 D_09BD6040_game_task[];
void func_09AF13B8_game_task(Unk089BC26C *self, s32 i);
}

static inline void step(Unk089BC26C_790 *p, s32 i, u8 *st, Step **tbls) {
    s16 c = p->unk6E[i];
    Step *tbl;
    u8 k;
    u16 lim;
    k = 0;
    p->unk6E[i] = c + 1;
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
        if (p->unkF == 2) {
            *st = 1;
            p->unk4E[i] = D_09BD6040_game_task[i];
        } else if (p->unkF == 1) {
            *st = 1;
            p->unk4E[i] = D_09BD6038_game_task[i];
        } else {
            *st = 0;
        }
        p->unk5E[i][1] = tbl[k & 0x7F].val;
    } else {
        p->unk5E[i][1] += tbl[k].val;
    }
}

void func_09AF13B8_game_task(Unk089BC26C *self, s32 i) {
    Unk089BC26C_790 *p = &self->unk790;
    /*     u8 *st = (u8 *)((char *)(i * 2) + (s32)p + 0x56);p->unk56[i][0], written so that the index comes first in the addu */
    u8 *st = (u8 *)((char *)(i * 2) + (s32)p + 0x56);
    switch (*st) {
    case 0:
        if (p->unkF == 2) {
            *st = *st + 1;
            p->unk4E[i] = D_09BD6030_game_task[i];
        } else if (p->unkF == 1) {
            *st = *st + 1;
            p->unk4E[i] = D_09BD6028_game_task[i];
        }
        break;
    case 1:
        if (--p->unk4E[i] <= 0) {
            if (p->unkF == 2) {
                *st = 3;
            } else {
                *st = 2;
            }
            p->unk4E[i] = 0;
            p->unk6E[i] = 0;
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
