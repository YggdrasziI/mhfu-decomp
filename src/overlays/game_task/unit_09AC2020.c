/* unit_09AC2020: 0x09AC2020-0x09AC2078, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC2020_game_task.
 */

/* func_09AC2020_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef struct Obj {
    u8 pad[0x513];
    u8 mask;
    s16 val[4];
} Obj;
u8 *func_09AC2020_game_task(Obj *obj, u8 *p) {
    s8 i;
    u8 c = *p;
    for (i = 0; i < 4; i++) {
        switch (c) {
        case 0:
            if (!(obj->mask & (1 << i))) {
                obj->val[i] = 0;
            }
            break;
        }
    }
    return p + 1;
}
