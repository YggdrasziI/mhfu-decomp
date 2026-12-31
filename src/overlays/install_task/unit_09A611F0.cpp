/* unit_09A611F0: module install_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A611F0_install_task.
 */
#include "unk_task.h"
#include "unk_demo.h"
#include "unk_text.h"
#include "unk_ui.h"

typedef signed char s8;
typedef int s32;

extern "C" {
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A631A8 *D_08A631A8;
extern Unk09C1B720 *D_09C1B720_demo_sub;
extern void func_08890E08(Unk08A631A8 *, s8);
extern void func_08825DA8(Unk089CBBEC *);
extern void func_09C19440(Unk09C1B720 *, s32);
extern void func_09C19838(Unk09C1B720 *);
extern void func_09C19B10(Unk09C1B720 *, s32);
}

void Unk089BAEB4::func_09A611F0_install_task() {
    Unk089CBBEC *p = D_089CBBEC;
    p->unk534 = 9;
    func_08890E08(D_08A631A8, 0);
    func_08825DA8((Unk089CBBEC *)p);
    func_09C19440(D_09C1B720_demo_sub, 2);
    func_09C19838(D_09C1B720_demo_sub);
    func_09C19B10(D_09C1B720_demo_sub, 9);
}
