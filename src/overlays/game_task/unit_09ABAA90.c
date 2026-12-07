/* unit_09ABAA90: 0x09ABAA90-0x09ABAAC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ABAA90_game_task.
 * NonMatching (91.67 %): the original has a `b` to the next `jr ra` with
 * the last load in its slot; mwccpsp emits that shape only with three live
 * return paths, and no third path that folds late was found.
 */

/* func_09ABAA90_game_task (game_task.ovl, ULES01213) */
#pragma optimize_for_size off
typedef unsigned char u8;
typedef unsigned short u16;

u8 *func_09ABAA90_game_task(char *self) {
    u8 ***tbl;

    *(u8 *)(self + 0x520) = 0;
    tbl = *(u8 ****)(self + 0x4C8);
    if (tbl != 0) {
        return (*tbl)[*(u16 *)(self + 0x500)];
    }
    return 0;
}
