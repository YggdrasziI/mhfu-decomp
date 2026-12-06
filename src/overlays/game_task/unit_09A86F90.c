/* unit_09A86F90: 0x09A86F90-0x09A86FC0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A86F90_game_task.
 */

typedef float f32;

typedef struct {
    f32 x;
    f32 y;
} D_09BBB3A0_t;

extern D_09BBB3A0_t D_09BBB3A0_game_task;

void func_09A86F90_game_task(char *a0, f32 *a1, f32 *a2) {
    *a1 = D_09BBB3A0_game_task.y * *(f32 *)(a0 + 0x220);
    *a2 = D_09BBB3A0_game_task.y * *(f32 *)(a0 + 0x228);
}
