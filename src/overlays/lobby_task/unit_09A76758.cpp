/* unit_09A76758: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A76758_lobby_task.
 */
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_ui.h"

/* State machine step (state at +0x1C), ends by setting the next step at +0x2C
 * (pointer to member function, constant owned by the unit).
 */

typedef int s32;
typedef unsigned char u8;
struct C { void func_09A6DDD0_lobby_task(); };
typedef void (C::*PMF)();

extern "C" {
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09CFBBF0 *D_09CFBBF0;
extern void func_08823DB0(Unk089CBBEC *);
extern s32 func_08823E18(Unk089CBBEC *, s32);
extern void func_08824B14(Unk089CBBEC *, s32);
extern void func_09C2A068(Unk09CFBBF0 *);
extern void func_09A6C180_lobby_task(char *);

void func_09A76758_lobby_task(char *arg0) {
    switch (*(s32 *)(arg0 + 0x1C)) {
    case 0:
        func_09C2A068(D_09CFBBF0);
        func_08823DB0(D_089CBBEC);
        *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        break;
    case 1:
        if ((u8)func_08823E18(D_089CBBEC, 0) == 0) {
            *(s32 *)(arg0 + 0x1C) = *(s32 *)(arg0 + 0x1C) + 1;
        } else {
            func_08824B14(D_089CBBEC, 1);
        }
        break;
    case 2: {
        PMF pm;

        D_09B22D70_lobby_task->unk8 = 0;
        *(s32 *)D_09B22D70_lobby_task = 0;
        *(s32 *)(arg0 + 0x1C) = 0;
        pm = &C::func_09A6DDD0_lobby_task;
        if (pm) {
            *(PMF *)(arg0 + 0x2C) = pm;
        }
        break;
    }
    }
    func_09A6C180_lobby_task(arg0);
}

}
