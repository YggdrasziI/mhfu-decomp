/* unit_09AE99E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE99E8_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

u8 func_09AE99E8_lobby_task(char *tbl, u8 id) {
    s32 i = 0;
    char *p;

loop:
    p = tbl + i;
    if (*(u8 *)(p + 6) == id) {
        return *(u8 *)p;
    }
    i++;
    if (i < 6) {
        goto loop;
    }
    return 0;
}
