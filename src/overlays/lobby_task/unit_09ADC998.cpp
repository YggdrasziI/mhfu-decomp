/* unit_09ADC998: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADC998_lobby_task.
 */
#include "unk_box.h"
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

void func_09ADC998_lobby_task(Unk09B22D70_A888 *arg0, s32 arg1) {
    PMF pm;

    func_08883988(D_08A62D8C, 0, 0x23, 0, 0, 0, 0, 0, 0);
    arg0->unk34 = arg1;
    pm = &C::func_09ADCA48_lobby_task;
    if (pm) {
        *(PMF *)&arg0->unk24[0] = pm;
    }
}

}
