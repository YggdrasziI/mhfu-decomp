/* unit_09B66CF8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B66CF8_game_task.
 */
/* func_09B66CF8_game_task: frees an entry of the 96 at +0x50A0 (0x40 bytes
 * each) by clearing its flag byte at +0x5038. */

#pragma optimize_for_size off

typedef int s32;

void func_09B66CF8_game_task(char *t, char *ent) {
    s32 i;

    for (i = 0; i < 96; i++) {
        if (ent == t + 0x50A0 + i * 0x40) {
            t[i + 0x5038] = 0;
            return;
        }
    }
}
