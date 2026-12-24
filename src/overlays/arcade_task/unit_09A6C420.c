/* unit_09A6C420: module arcade_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A6C420_arcade_task.
 */
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#pragma optimize_for_size off

typedef struct {
    u8 pad0[0x11A];
    u16 a[7];
    u16 b[11];
    u16 c[10];
    u16 d[5];
    u16 e[8];
    u16 f[20];
    s16 na;
    s16 nb;
    s16 nc;
    s16 nd;
    s16 ne;
    s16 nf;
} Obj;

extern Unk089CC438 *D_089CC438;
extern int func_088571C8(Unk089CC438 *, int);

void func_09A6C420_arcade_task(Obj *self) {
    u16 j;
    s32 ok;
    u16 i;

    self->na = 0;
    self->a[0] = 0x4E21;
    self->na++;
    self->a[1] = 0x4E22;
    self->na++;
    self->a[2] = 0x4E23;
    self->na++;
    self->a[3] = 0x4E24;
    self->na++;
    self->a[4] = 0x4E25;
    self->na++;
    self->a[5] = 0x4E26;
    self->na++;
    self->a[6] = 0x4E27;
    self->na++;
    self->nb = 0;
    for (i = 0; i < 11; i++) {
        self->b[i] = i + 0x4E28;
        self->nb++;
    }
    self->nc = 0;
    for (i = 0; i < 10; i++) {
        if (func_088571C8(D_089CC438, i)) {
            self->c[self->nc] = i + 0x5209;
            self->nc++;
        }
    }
    self->nd = 0;
    for (i = 0; i < 5; i++) {
        if (func_088571C8(D_089CC438, i + 10)) {
            self->d[self->nd] = i + 0x5213;
            self->nd++;
        }
    }
    self->ne = 0;
    for (i = 0; i < 8; i++) {
        if (func_088571C8(D_089CC438, i + 0x13)) {
            self->e[self->ne] = i + 0x5218;
            self->ne++;
        }
    }
    self->nf = 0;
    for (j = 0; j < 6; j++) {
        ok = 0;
        switch (j) {
        case 0:
        case 3:
            ok = 1;
            break;
        case 1:
        case 2:
            if (func_088571C8(D_089CC438, j + 0xE)) {
                ok = 1;
            }
            break;
        case 4:
        case 5:
            if (func_088571C8(D_089CC438, j + 0xD)) {
                ok = 1;
            }
            break;
        }
        if (ok) {
            self->f[self->nf] = j + 0x55F1;
            self->nf++;
        }
    }
}
