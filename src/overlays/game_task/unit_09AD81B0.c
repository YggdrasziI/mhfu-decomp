/* unit_09AD81B0: 0x09AD81B0-0x09AD8210, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AD81B0_game_task.
 */

/* func_09AD81B0_game_task (game_task.ovl, ULES01213) */
typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;

extern s8 D_09BB8AFC_game_task[];
extern s16 D_09BCF168_game_task[];

void func_09AD81B0_game_task(u8 *p) {
    s32 k = D_09BB8AFC_game_task[p[0x1E8] * 0x1D0];

    p[0x4B5] = 0;
    if (k == -1) {
        *(s32 *)(p + 0x414) = 10;
    } else {
        *(s32 *)(p + 0x414) = D_09BCF168_game_task[k];
    }
}
