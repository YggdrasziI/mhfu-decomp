/* unit_09ADB250: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADB250_lobby_task.
 */
#include "unk_classes.h"
typedef int s32;

struct C {
    void func_09ADB2C8_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {

extern void func_09ADB2C8_lobby_task(Unk089BB034 *);

void func_09ADB250_lobby_task(Unk089BB034 *arg0) {
    *(s32 *)&arg0->unk50.unk10[0] = 0;
    func_09ADB2C8_lobby_task(arg0);
    {
        PMF pm = &C::func_09ADB2C8_lobby_task;

        if (pm) {
            *(PMF *)arg0 = pm;
        }
    }
}

}
