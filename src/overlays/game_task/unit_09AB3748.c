/* unit_09AB3748: 0x09AB3748-0x09AB37A8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB3748_game_task.
 */

/* func_09AB3748_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

typedef struct Unk09AB3748 {
    u8 pad0[0x108];
    s32 slot[32];
    u8 pad188[0x209 - 0x188];
    s8 count;
} Unk09AB3748;

s32 func_09AB3748_game_task(Unk09AB3748 *p, s32 v) {
    s32 i;

    if (p->count >= 32) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        if (p->slot[i] == 0) {
            p->slot[i] = v;
            p->count++;
            return 1;
        }
    }
    return 0;
}
