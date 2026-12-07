/* unit_09AB12D8: func_09AB12D8_game_task, overlay game_task.ovl (ULES01213)
 * Calls the pointer to member function stored at +0x1214 when it is set.
 * C is a placeholder class; offsets are raw; bounds are a hypothesis.
 */

struct C;
typedef void (C::*PMF)();
struct C {
    char pad[0x1214];
    PMF pm;
};

extern "C" {

void func_09AB12D8_game_task(C *arg0) {
    if (arg0->pm) {
        (arg0->*arg0->pm)();
    }
}
}
