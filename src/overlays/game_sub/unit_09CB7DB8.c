/* unit_09CB7DB8: 0x09CB7DB8-0x09CB7E30, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB7DB8_game_sub.
 */

/* func_09CB7DB8_game_sub (game_sub.ovl, ULES01213)
 *
 * Selects entry `idx` of an object: stores the index, a 16-bit value read
 * from the table pointed to by D_09D1A0F0_game_sub, and a pointer to a
 * byte-pair list from D_09CF8120_game_sub; resets the list position and
 * loads the first pair (0, -1 when there is no list). Names are hypotheses.
 */

#include "unk_nodes.h"

typedef signed char s8;
typedef short s16;
typedef int s32;

typedef struct Pair {
    s8 a, b;
} Pair;

typedef struct Obj {
    Unk09D19760_19030_0 base;
    char pad58[0xA];
    s16 val;        /* 0x62 */
    s8 cur_a;       /* 0x64 */
    s8 cur_b;       /* 0x65 */
    s8 pos;         /* 0x66 */
    char pad67[0x1];
    s8 idx;         /* 0x68 */
    char pad69[0xB];
    Pair *list;     /* 0x74 */
} Obj;

extern s16 *D_09D1A0F0_game_sub;
extern Pair *D_09CF8120_game_sub[];

void func_09CB7DB8_game_sub(Obj *o, s32 idx)
{
    o->idx = idx;
    o->val = D_09D1A0F0_game_sub[idx];
    o->list = D_09CF8120_game_sub[idx];
    o->pos = 0;
    if (o->list == 0) {
        o->cur_a = 0;
        o->cur_b = -1;
    } else {
        Pair *e = &o->list[o->pos];
        o->cur_a = e->a;
        o->cur_b = e->b;
    }
}
