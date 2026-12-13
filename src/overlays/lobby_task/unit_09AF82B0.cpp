/* unit_09AF82B0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF82B0_lobby_task.
 * Same code as func_08886B2C (src/unit_08886B2C.cpp) with other symbols and constants.
 */
typedef struct P180 { char pad[0x1C]; void (P180::*pmf)(); } P180;

extern "C" {

void func_09AF82B0_lobby_task(P180 *arg0) {
    if (arg0->pmf) {
        (arg0->*arg0->pmf)();
    }
}

}
