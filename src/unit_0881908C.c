/* unit_0881908C: 0x0881908C-0x08819128 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"

typedef int s32;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

extern void func_08819128(Unk089CBBEC *, s32, s32, s32);

void func_0881908C(Unk089CBBEC *p) {
    s32 mode = p->unk5FE;
    s32 id = p->unk5FC;

    if (mode == 3) {
        if ((id == 8 && p->unk5E4 == 1) ||
            (id == 10 && p->unk60A == 1)) {
            id = 12;
        } else if ((id == 8 && p->unk5E4 == 2) ||
                   (id == 10 && p->unk60A == 2)) {
            id = 13;
        }
    }
    func_08819128(p, mode, id, p->unk5FF);
}
