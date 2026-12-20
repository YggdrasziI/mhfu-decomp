/* unit_09A62E58: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62E58_lobby_task.
 */

typedef int s32;
typedef unsigned char u8;

s32 func_09A62E58_lobby_task(char *arg0, u8 arg1) {
    switch (arg1) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        return 1;
    case 0xFF:
        return 0;
    }
    return 0;
}
