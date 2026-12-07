/* func_09AB3840_game_task (game_task.ovl, ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3840_game_task.
 * Counts down the timers of the 32 entries at 0x108 and clears the
 * expired ones, decrementing the byte count at 0x209.
 */
#pragma optimize_for_size off
typedef signed char s8;
typedef short s16;
typedef int s32;

typedef struct Entry {
    char pad0[0x1A];
    s16 timer; /* 0x1A */
} Entry;

typedef struct Owner {
    char pad0[0x108];
    Entry *ent[32]; /* 0x108 */
    char pad188[0x209 - 0x188];
    s8 count; /* 0x209 */
} Owner;

void func_09AB3840_game_task(Owner *p) {
    s32 i;

    for (i = 0; i < 32; i++) {
        Entry *e = p->ent[i];
        if (e != 0) {
            if (--e->timer <= 0) {
                p->ent[i] = 0;
                p->count--;
            }
        }
    }
}
