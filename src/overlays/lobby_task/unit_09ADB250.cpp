/* unit_09ADB250: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB250_lobby_task.
 */
typedef int s32;

struct C {
    void func_09ADB2C8_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {

extern void func_09ADB2C8_lobby_task(char *);

void func_09ADB250_lobby_task(char *arg0) {
    *(s32 *)(arg0 + 0x60) = 0;
    func_09ADB2C8_lobby_task(arg0);
    {
        PMF pm = &C::func_09ADB2C8_lobby_task;

        if (pm) {
            *(PMF *)arg0 = pm;
        }
    }
}

}
