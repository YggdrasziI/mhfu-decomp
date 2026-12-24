/* unit_0881A8E0: 0x0881A8E0-0x0881A8F8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_text.h"
#include "unk_ui.h"

typedef int s32;

extern char D_08938584;
extern Unk08A631A8 *D_08A631A8;
extern void func_08891474(Unk08A631A8 *, s32, s32, char *, ...);

void func_0881A8E0(Unk089CBBEC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_08891474(D_08A631A8, arg1, arg2, &D_08938584, arg3);
}
