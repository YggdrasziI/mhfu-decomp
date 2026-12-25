/* unit_09A728E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A728E8_lobby_task.
 */
#include "unk_task.h"
#include "unk_village.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_ui.h"
#include "unk_game.h"

/* Scene state machine step (state at +0x1C, timer at +0x28), ends by setting the next step at +0x2C. */

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;

struct C {
    void func_09A72DA0_lobby_task();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09CFB898 *D_09CFB898;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_09C1BF98(Unk09CFB898 *);
extern void func_09C1C088(Unk09CFB898 *, s32);
extern void func_09C1E758(Unk09CFB898 *);
extern void func_09A6C180_lobby_task(Unk09A0FDC4 *);
extern void func_09AB20D8_lobby_task(char *, s32);
}

#define STATE(p) (p->unk1C)

extern "C" void func_09A728E8_lobby_task(Unk09A0FDC4 *arg0) {
    switch (STATE(arg0)) {
    case 0:
        func_09AB20D8_lobby_task((char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28), 7);
        STATE(arg0) += 1;
        break;
    case 1:
        if (func_09C1BF98(D_09CFB898) == 0) {
            func_09C1E758(D_09CFB898);
            arg0->unk28 = 6;
            STATE(arg0) += 1;
        }
        break;
    case 2:
        if (--arg0->unk28 == 0) {
            func_09C1C088(D_09CFB898, 0x9B);
            D_09CFB898->unk1 = 0;
            STATE(arg0) += 1;
        }
        break;
    case 3:
        if (D_089CBBEC->unk10F8 == 0) {
            arg0->unk28 = 0x1E;
            STATE(arg0) += 1;
        }
        break;
    case 4:
        if (--arg0->unk28 == 0) {
            STATE(arg0) = 0;
            {
                PMF pm = &C::func_09A72DA0_lobby_task;

                if (pm) {
                    *(PMF *)arg0->unk2C = pm;
                }
            }
        }
        break;
    }
    func_09A6C180_lobby_task((Unk09A0FDC4 *)arg0);
}
