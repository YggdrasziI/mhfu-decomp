/* unit_09ADC3C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC3C8_lobby_task.
 */
/* Sets bit 2 of the flags at +4 of every object of the group. */
#pragma optimize_for_size off

typedef int s32;

typedef struct Group {
    char pad0[0xC];
    char *slot[20];
    s32 count;
} Group;

void func_09ADC3C8_lobby_task(Group *arg0) {
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        *(s32 *)(arg0->slot[i] + 4) |= 4;
    }
}
