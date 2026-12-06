/* unit_09A8BB90: 0x09A8BB90-0x09A8BBB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A8BB90_game_task.
 */

/* unit_09A8BB90: overlay game_task.ovl (ULES01213) */

void func_09A8BB90_game_task(unsigned char *a0) {
    *(unsigned int *)(a0 + 0x111C) &= ~0x1000;
    *(float *)(a0 + 0x1114) = 1.0f;
}
