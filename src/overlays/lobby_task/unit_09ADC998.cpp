/* unit_09ADC998: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC998_lobby_task.
 */
#include "unk_sound.h"

typedef int s32;
typedef unsigned char u8;

struct C {
    void func_09ADCA48_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk08A62D8C *D_08A62D8C;
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);

void func_09ADC998_lobby_task(char *arg0, s32 arg1) {
    PMF pm;

    func_08883988(D_08A62D8C, 0, 0x23, 0, 0, 0, 0, 0, 0);
    *(u8 *)(arg0 + 0x34) = arg1;
    pm = &C::func_09ADCA48_lobby_task;
    if (pm) {
        *(PMF *)(arg0 + 0x24) = pm;
    }
}

}
