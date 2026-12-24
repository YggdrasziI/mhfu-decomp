/* unit_09A7D598: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7D598_lobby_task.
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_net.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct S20 { s8 v[20]; } S20;
typedef struct S5 { s8 v[5]; } S5;
typedef struct B3 { u8 a; u8 b; u8 c; } B3;
typedef struct S8 { s8 v[8]; } S8;
typedef struct H6 { s16 v[6]; } H6;
typedef struct H30 { s16 v[30]; } H30;

typedef struct Data {
    u8 b00;
    u8 b01;
    u8 b02;
    u8 b03;
    u8 b04;
    S20 b05;       /* 0x05 */
    f32 f1C;       /* 0x1C */
    H6 h20;        /* 0x20 */
    H30 h2C;       /* 0x2C */
    u8 b68;        /* 0x68 */
    S5 b69;        /* 0x69 */
    B3 b6E;        /* 0x6E */
    S8 b71;        /* 0x71 */
} Data;            /* 0x7C */

typedef struct Req {
    s32 kind;      /* 0x00 */
    s32 slot;      /* 0x04 */
    Data data;     /* 0x08 */
} Req;             /* 0x84 */

typedef struct Queue {
    Req req[8];    /* 0x000 */
    s32 step;      /* 0x420 */
} Queue;

typedef struct Player {
    u8 active;     /* 0x00 */
    char pad1[0xF];
    Data data;     /* 0x10 */
} Player;          /* 0x8C */

typedef struct Game {
    char pad0[0x30];
    Player player[4];
} Game;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Game *D_089CC438;
extern Unk09A0B544 *D_09A0B544;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088DB534(Unk09A4F0C4 *, u8);
extern void func_088DBA0C(Unk09A4F0C4 *, s32);
extern s32 func_088DBBBC(Unk09A4F0C4 *, s32);
extern s32 func_088DBF3C(Unk09A4F0C4 *, s32);
extern char *func_088DB608(Unk09A4F0C4 *, s32);
extern void func_0889D8A8(Unk09A0B544 *, char *, s32, s32);
extern void func_09A7D420_lobby_task(Queue *);

static inline void data_copy(Data *d, Data *s) {
    d->b00 = s->b00;
    d->b01 = s->b01;
    d->b02 = s->b02;
    d->b03 = s->b03;
    d->b04 = s->b04;
    d->b05 = s->b05;
    d->f1C = s->f1C;
    d->h20 = s->h20;
    d->h2C = s->h2C;
    d->b68 = s->b68;
    d->b69 = s->b69;
    d->b6E = s->b6E;
    d->b71 = s->b71;
}

void func_09A7D598_lobby_task(Queue *arg0) {
    UnkObj_A *obj;

    switch (arg0->step) {
    case 0:
        if (func_088DCEBC(D_09A4F0C4, arg0->req[0].slot) != 0) {
            func_088DB534(D_09A4F0C4, arg0->req[0].slot);
            func_088DBA0C(D_09A4F0C4, (u32)arg0->req[0].slot);
        }
        D_089CC438->player[arg0->req[0].slot].active = 1;
        data_copy(&D_089CC438->player[arg0->req[0].slot].data, &arg0->req[0].data);
        arg0->step++;
    case 1:
        if ((u8)func_088DBBBC(D_09A4F0C4, arg0->req[0].slot) != 0) {
            arg0->step++;
        } else {
            break;
        }
    case 2:
        if ((u8)func_088DBF3C(D_09A4F0C4, arg0->req[0].slot) != 0) {
            arg0->step++;
        } else {
            break;
        }
    case 3:
        func_088DB608(D_09A4F0C4, arg0->req[0].slot);
        obj = func_088DCEBC(D_09A4F0C4, arg0->req[0].slot);
        obj->unk230 = 0;
        obj->unk4 |= 4;
        *(s32 *)((char *)obj + 0x10F0) = -1;
        *(s32 *)((char *)obj + 0x10F4) = 0x12C;
        func_0889D8A8(D_09A0B544, 0, 0xE, 0);
        func_09A7D420_lobby_task(arg0);
        break;
    }
}
