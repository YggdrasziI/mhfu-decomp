/* unit_09A62230: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62230_lobby_task.
 */

typedef signed char s8;
typedef unsigned char u8;

extern void func_09A622B0_lobby_task(char *);
extern void func_09A62490_lobby_task(char *);
extern void func_09A62570_lobby_task(char *);

void func_09A62230_lobby_task(char *arg0) {
    if (*(u8 *)(arg0 + 0x3F) != 0) {
        return;
    }
    switch (*(s8 *)(arg0 + 0x2A)) {
    case 0:
    case 1:
        func_09A622B0_lobby_task(arg0);
        func_09A62490_lobby_task(arg0);
        break;
    case 2:
        func_09A62570_lobby_task(arg0);
        func_09A62490_lobby_task(arg0);
        break;
    }
}
