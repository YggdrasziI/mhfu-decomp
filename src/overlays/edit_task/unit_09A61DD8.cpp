/* unit_09A61DD8: module edit_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A61DD8_edit_task.
 */
#include "unk_task.h"
#include "unk_demo.h"

typedef int s32;

extern "C" {
extern Unk09C1B720 *D_09C1B720_demo_sub;
extern void func_09C19440(Unk09C1B720 *, s32);
extern void func_09C19838(Unk09C1B720 *);
extern void func_09C19B10(Unk09C1B720 *, s32);
}

void Unk089BAA80::func_09A61DD8_edit_task(s32 arg1) {
    func_09C19440(D_09C1B720_demo_sub, 2);
    func_09C19838(D_09C1B720_demo_sub);
    func_09C19B10(D_09C1B720_demo_sub, arg1);
}
