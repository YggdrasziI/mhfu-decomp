/* unit_09ADC408: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC408_lobby_task.
 */
/* Object `arg1` of the group, 0 when the index is out of range. */
typedef int s32;

typedef struct Group {
    char pad0[0xC];
    char *slot[20];
    s32 count;
} Group;

char *func_09ADC408_lobby_task(Group *arg0, s32 arg1) {
    if (arg1 < 0 || arg1 >= 20) {
        return 0;
    }
    return arg0->slot[arg1];
}
