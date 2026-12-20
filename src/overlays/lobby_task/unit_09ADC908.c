/* unit_09ADC908: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC908_lobby_task.
 */
/* Sets bit 0 of the byte at +0x485 of every object of the group. */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned char u8;

typedef struct Group {
    char pad0[0xC];
    char *slot[20];
    s32 count;
} Group;

void func_09ADC908_lobby_task(Group *arg0) {
    s32 i;

    for (i = 0; i < arg0->count; i++) {
        *(u8 *)(arg0->slot[i] + 0x485) |= 1;
    }
}
