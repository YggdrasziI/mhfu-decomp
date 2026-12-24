/* unit_09AB37A8: 0x09AB37A8-0x09AB3840, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AB37A8_game_task.
 */

/* func_09AB37A8_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef int s32;
typedef unsigned char u8;
typedef signed char s8;

typedef struct Obj {
    char pad0[0x188];
    s32 slot[32];
    char pad208[2];
    s8 count;
} Obj;

extern u8 func_09AB38F0_game_task(Obj *p, s32 x);

s32 func_09AB37A8_game_task(Obj *p, s32 x) {
    s32 i;

    if (p->count >= 32) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        if (p->slot[i] == 0) {
            func_09AB38F0_game_task(p, x);
            p->slot[i] = x;
            p->count++;
            return 1;
        }
    }
    return 0;
}
