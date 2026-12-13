/* unit_09ADB208: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB208_lobby_task.
 * Same code as func_088DB068 (src/unit_088DB068.cpp) with other symbols.
 */
typedef struct P0 { void (P0::*pmf)(); } P0;

extern "C" {

void func_09ADB208_lobby_task(P0 *arg0) {
    if (arg0->pmf) {
        (arg0->*arg0->pmf)();
    }
}

}
