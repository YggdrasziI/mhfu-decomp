/* unit_09ADC438: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC438_lobby_task.
 */
/* Object of the group whose byte at +0x480 is `arg1`, 0 if there is none. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

typedef struct Group {
    char pad0[0xC];
    char *slot[20];
    s32 count;
} Group;

char *func_09ADC438_lobby_task(Group *arg0, u8 arg1) {
    s32 i;
    char *p;

    for (i = 0; i < arg0->count; i++) {
        p = arg0->slot[i];
        if (*(u8 *)(p + 0x480) == arg1) {
            return p;
        }
    }
    return 0;
}
