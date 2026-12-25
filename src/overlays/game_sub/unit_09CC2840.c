/* unit_09CC2840: 0x09CC2840-0x09CC2918, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CC2840_game_sub.
 */
#include "unk_nodes.h"
#include "unk_main.h"

/* func_09CC2840_game_sub (game_sub.ovl, ULES01213)
 *
 * Steps two 6-byte timer entries at 0x50: when an entry's counter passes
 * its limit, picks a new random value modulo the info's 0x10 count and a
 * new random limit from the info's base/range fields, then resets the
 * counter. Names are hypotheses read from the code.
 */

typedef int s32;
typedef short s16;
typedef unsigned short u16;

typedef struct Info {
    char pad00[8];
    u16 h8;
    u16 hA;
    u16 hC;
    char pad0E[2];
    s16 h10;
} Info;

typedef struct Ent {
    u16 h0;
    u16 h2;
    u16 h4;
} Ent;

typedef struct Obj {
    Unk089BE1D0 base;
    Info *info;
    char pad38[0x18];
    Ent ent[2];
} Obj;

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);

void func_09CC2840_game_sub(Obj *o)
{
    Ent *e;
    s32 i;
    Info *inf;

    e = o->ent;
    for (i = 0; i < 2; i++, e++) {
        if (++e->h2 > e->h4) {
            e->h0 = func_088900C4(D_08A631A0, 1) % o->info->h10;
            inf = o->info;
            e->h4 = inf->hA + inf->h8 * 2 + func_088900C4(D_08A631A0, 1) % inf->hC;
            e->h2 = 0;
        }
    }
}
