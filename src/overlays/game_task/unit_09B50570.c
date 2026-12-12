/* unit_09B50570: 0x09B50570-0x09B5058C, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B50570_game_task.
 */

typedef unsigned short u16;
typedef short s16;

void func_09B50570_game_task(char *p) {
    char *q = p + 0x790;
    u16 v = *(u16 *)(p + 0x324);
    if (v != *(s16 *)(p + 0x7D2)) {
        *(s16 *)(q + 0x42) = v;
    }
}
