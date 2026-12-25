/* unit_09B92920: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B92920_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern void func_09B97EA8_game_task(Unk09C18FD0_502C *, void *);
extern void func_09B98878_game_task(Unk09C18FD0_502C *, char *);

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

static inline u8 is_local(Unk09C18FD0_502C *o) {
    return o->unk18 == cur_id(D_089CC438);
}

void func_09B92920_game_task(Unk09C18FD0_502C *o, void *arg1) {
    if (is_local(o)) {
        if ((u32)(o->unkD - 0xF) < 2) {
            func_09B97EA8_game_task(o, arg1);
        } else {
            func_09B98878_game_task(o, arg1);
        }
    }
}
