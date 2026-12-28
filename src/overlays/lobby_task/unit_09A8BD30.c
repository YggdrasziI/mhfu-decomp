/* unit_09A8BD30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8BD30_lobby_task.
 */
#include "unk_game.h"
#include "unk_shop.h"
#include "unk_types_lobby_task.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern void memset(void *, s32, s32);
extern Unk09A87D08_r *func_09A87D08_lobby_task(Unk09B23820 *, u16);
extern u8 func_09A8BCC0_lobby_task(Unk09B23820 *);

static inline s32 rank_of(u16 id, Unk09A87D08_r *e) {
    if (id >= 10000 && id < 20000) {
        if (e->unk1A < 7) {
            return 0;
        }
        return 1;
    }
    if (e->unk1A < 6) {
        return 2;
    }
    if (e->unk1A < 9) {
        return 3;
    }
    return 4;
}

void func_09A8BD30_lobby_task(Unk09B23820 *o) {
    Unk09A87D08_r *e;
    Unk089CC438_6A54A *rec;
    Unk089CC438 *g;
    s32 r;
    s32 i;

    e = func_09A87D08_lobby_task(o, o->unk58);
    i = func_09A8BCC0_lobby_task(o);
    if (i != 0xFF) {
        r = rank_of(o->unk58, e);
        g = D_089CC438;
        rec = &g->unk4A0.unk6A0AA[r][(u8)i];
        g->unk388 = rec->unk0;
        g->unk38A = rec->unk2;
        g->unk38B = rec->unk3;
    } else {
        memset(&D_089CC438->unk388, 0, 4);
    }
}
