/* unit_09A62EF8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A62EF8_lobby_task.
 */

typedef unsigned char u8;
struct C { void func_09A62F68_lobby_task(); };
typedef void (C::*PMF)();

extern "C" void func_09A62EF8_lobby_task(char *arg0) {
    PMF pm;

    *(u8 *)arg0 = 0;
    pm = &C::func_09A62F68_lobby_task;
    if (pm) {
        *(PMF *)(arg0 + 0x4) = pm;
    }
}
