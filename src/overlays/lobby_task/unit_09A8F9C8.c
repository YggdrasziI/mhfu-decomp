/* unit_09A8F9C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F9C8_lobby_task.
 */

typedef int s32;
typedef unsigned short u16;

extern char *D_08A631A0;
extern char *func_09A8F988_lobby_task(char *);

char *func_09A8F9C8_lobby_task(char *arg0, s32 arg1) {
    char *rec = func_09A8F988_lobby_task(arg0);
    s32 base;
    char *p;

    if (*(u16 *)(arg0 + 0x4) >= 60000) {
        base = *(s32 *)(arg0 + 0x18);
    } else {
        base = *(s32 *)(arg0 + 0x14);
    }
    p = (char *)(*(s32 *)(rec + 0x14) + base);
    p = ((char **)p)[*(s32 *)(D_08A631A0 + 0xF7A574)] + base;
    return ((char **)p)[arg1] + base;
}
