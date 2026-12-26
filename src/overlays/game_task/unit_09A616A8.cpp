/* unit_09A616A8: 0x09A616A8-0x09A61818, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A616A8_game_task.
 */
#include "unk_task.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09A616A8_game_task: a state machine on a task object (state at +0x34)
 * that ends by setting the next step at +0x4, a pointer to member function
 * tested by __ptmf_test.
 */

typedef short s16;
typedef unsigned char u8;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern void func_0884A6CC(Unk089CBBEC *, u8);
extern void func_08823B58(Unk089CBBEC *);
extern void func_09C41DA0(void);
}

void Unk09A44C5C::func_09A616A8_game_task() {
    switch (this->unk34) {
    case 0:
        this->unk34 = this->unk34 + 1;
        D_089CC438->unk4 = 0;
        break;
    case 1:
        if (++D_089CC438->unk4 >= 0xC0) {
            this->unk34 = this->unk34 + 1;
            D_089CC438->unk6 = 0;
            func_0884A6CC(D_089CBBEC, D_089CC438->unk2E);
        }
        break;
    case 2:
        if (++D_089CC438->unk6 >= 0x96) {
            this->unk34 = this->unk34 + 1;
        }
        break;
    case 3: {
        PMF pm = (PMF)&Unk09A44C5C::func_09A61A98_game_task;

        if (pm) {
            this->unk4 = pm;
        }
        this->unk34 = 0;
        break;
    }
    }
    func_09A63380_game_task();
    func_08823B58(D_089CBBEC);
    func_09C41DA0();
    func_09A626B8_game_task();
    func_09A627F8_game_task();
}
