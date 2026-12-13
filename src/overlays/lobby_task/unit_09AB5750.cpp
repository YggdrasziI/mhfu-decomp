/* unit_09AB5750: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB5750_lobby_task.
 * Same code as func_08886B2C (src/unit_08886B2C.cpp) with other symbols and constants.
 */
typedef struct P180 { char pad[0x3FC]; void (P180::*pmf)(); } P180;

extern "C" {

void func_09AB5750_lobby_task(P180 *arg0) {
    if (arg0->pmf) {
        (arg0->*arg0->pmf)();
    }
}

}
