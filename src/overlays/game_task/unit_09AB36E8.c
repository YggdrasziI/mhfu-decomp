/* func_09AB36E8_game_task: add an entry to a 32-slot table. */
#pragma optimize_for_size off

typedef signed char s8;
typedef int s32;

typedef struct {
    char pad0[0x88];
    void *slot[32];
    char pad108[0x100];
    s8 count;
} Unk09AB36E8;

s32 func_09AB36E8_game_task(Unk09AB36E8 *p, void *e) {
    s32 i;

    if (p->count >= 32) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        if (p->slot[i] == 0) {
            p->slot[i] = e;
            p->count++;
            return 1;
        }
    }
    return 0;
}
