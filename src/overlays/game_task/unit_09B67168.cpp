/* unit_09B67168: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B67168_game_task.
 * Same code as func_08886B2C (src/unit_08886B2C.cpp) with other symbols and constants.
 */
typedef struct P180 { char pad[0x78]; void (P180::*pmf)(); } P180;

extern "C" {

void func_09B67168_game_task(P180 *arg0) {
    if (arg0->pmf) {
        (arg0->*arg0->pmf)();
    }
}

}
