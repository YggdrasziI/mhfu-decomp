/* unit_09AB3898: 0x09AB3898-0x09AB38EC, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3898_game_task.
 */

/* func_09AB3898_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef short s16;
typedef signed char s8;

typedef struct Entry {
    char pad0[0x1A];
    s16 timer;
} Entry;

typedef struct Owner {
    char pad0[0x188];
    Entry *ent[32];
    char pad208[0x2];
    s8 count;
} Owner;

void func_09AB3898_game_task(Owner *self) {
    s32 i;
    Entry *e;

    for (i = 0; i < 32; i++) {
        e = self->ent[i];
        if (e != 0) {
            if (--e->timer <= 0) {
                self->ent[i] = 0;
                self->count--;
            }
        }
    }
}
