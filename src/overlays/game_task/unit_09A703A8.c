/* unit_09A703A8: 0x09A703A8-0x09A703C8, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A703A8_game_task.
 */

/* unit_09A703A8: overlay game_task.ovl (ULES01213) */

void func_09A703A8_game_task(unsigned char *a0) {
    *(short *)(a0 + 0x388) = 0;
    *(unsigned int *)(a0 + 0x111C) &= ~0x8000;
}
