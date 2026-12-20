/* unit_09A8F988: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A8F988_lobby_task.
 */

typedef int s32;
typedef unsigned short u16;

char *func_09A8F988_lobby_task(char *arg0) {
    if (*(u16 *)(arg0 + 0x4) >= 60000) {
        return (char *)(**(s32 **)(arg0 + 0x10) + *(s32 *)(arg0 + 0x18));
    } else {
        return (char *)(**(s32 **)(arg0 + 0xC) + *(s32 *)(arg0 + 0x14));
    }
}
