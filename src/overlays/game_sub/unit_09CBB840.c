/* unit_09CBB840: 0x09CBB840-0x09CBB930, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CBB840_game_sub.
 */
#include "unk_nodes.h"
#include "unk_main.h"

/* func_09CBB840_game_sub (game_sub.ovl, ULES01213)
 *
 * Two-state timer: in state 0 a counter (+0x52) runs up to a limit (+0x50),
 * then the state goes to 1 and +0x54 gets a random value modulo the
 * parameter block's +0x2; in state 1 the counter runs up to the block's
 * +0x8, then the state returns to 0 and a new limit is drawn as
 * +0x4 + random % +0x6. Names are hypotheses read from the code.
 */

typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Param {
    char pad0[0x2];
    s16 h2;     /* 0x02 */
    u16 h4;     /* 0x04 */
    u16 h6;     /* 0x06 */
    u16 h8;     /* 0x08 */
} Param;

typedef struct Obj {
    Unk089BE1D0 base;
    Param *prm;     /* 0x34 */
    char pad38[0x18];
    u16 limit;      /* 0x50 */
    u16 count;      /* 0x52 */
    u16 h54;        /* 0x54 */
    s16 state;      /* 0x56 */
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CBB840_game_sub(Obj *o)
{
    Param *p;

    switch (o->state) {
    case 0:
        if (++o->count >= o->limit) {
            o->state++;
            o->count = 0;
            o->h54 = (u16)func_088900C4(D_08A631A0, 1) % o->prm->h2;
        }
        break;
    case 1:
        if (++o->count >= o->prm->h8) {
            o->state = 0;
            o->count = 0;
            p = o->prm;
            o->limit = p->h4 + (u16)func_088900C4(D_08A631A0, 1) % p->h6;
        }
        break;
    }
}
