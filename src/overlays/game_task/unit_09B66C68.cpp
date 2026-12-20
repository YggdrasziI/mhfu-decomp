/* unit_09B66C68: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B66C68_game_task.
 */
/* func_09B66C68_game_task: takes the first free entry of the 96 at +0x50A0
 * (flag bytes at +0x5038), resets it and returns it, or 0 if all are used.
 * C++: pointer to member cleared from __ptmf_null. */

#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

struct C { void m(); };
typedef void (C::*PMF)();

struct Entry {
    s32 x0;
    s32 flags;
    s32 x8;
    s32 xC;
    char pad10[0x20];
    s32 x30;
    PMF f;
};

struct Task {
    char pad0[0x5038];
    u8 used[96];
    char pad5098[8];
    Entry ent[96];
};

static inline Entry *init_entry(Entry *e) {
    e->flags = 3;
    e->x8 = 0;
    e->xC = 0;
    e->x30 = 0;
    e->f = 0;
    e->flags |= 4;
    return e;
}

extern "C" {

Entry *func_09B66C68_game_task(Task *t) {
    s32 i;

    for (i = 0; i < 96; i++) {
        if (t->used[i] == 0) {
            t->used[i] = 1;
            return init_entry(&t->ent[i]);
        }
    }
    return 0;
}

}
