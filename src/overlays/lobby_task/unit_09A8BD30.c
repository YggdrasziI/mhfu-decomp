/* unit_09A8BD30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8BD30_lobby_task.
 */
#include "unk_shop.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct Rec {
    s16 h0;
    u8 b2;
    u8 b3;
} Rec;

typedef struct Game {
    char pad0[0x388];
    Rec cur;
    char pad38C[0x6A54A - 0x38C];
    Rec tbl[5][8];
} Game;

extern Game *D_089CC438;
extern void memset(void *, s32, s32);
extern char *func_09A87D08_lobby_task(Unk09B23820 *, u16);
extern u8 func_09A8BCC0_lobby_task(Unk09B23820 *);

static inline s32 rank_of(u16 id, char *e) {
    if (id >= 10000 && id < 20000) {
        if (*(s8 *)(e + 0x1A) < 7) {
            return 0;
        }
        return 1;
    }
    if (*(s8 *)(e + 0x1A) < 6) {
        return 2;
    }
    if (*(s8 *)(e + 0x1A) < 9) {
        return 3;
    }
    return 4;
}

void func_09A8BD30_lobby_task(Unk09B23820 *o) {
    char *e;
    Rec *rec;
    Game *g;
    s32 r;
    s32 i;

    e = func_09A87D08_lobby_task(o, o->unk58);
    i = func_09A8BCC0_lobby_task(o);
    if (i != 0xFF) {
        r = rank_of(o->unk58, e);
        g = D_089CC438;
        rec = &g->tbl[r][(u8)i];
        g->cur.h0 = rec->h0;
        g->cur.b2 = rec->b2;
        g->cur.b3 = rec->b3;
    } else {
        memset(&D_089CC438->cur, 0, 4);
    }
}
