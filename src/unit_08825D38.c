/* unit_08825D38: 0x08825D38-0x08825DA8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 * Flag and timer update on a record (fields by raw offset).
 */
#include "unk_ui.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;

void func_08825D38(Unk089CBBEC *arg0) {
    if (arg0->unk5F0 != 0) {
        if ((arg0->unk5E8 & 2) == 0) {
            arg0->unk5FA = 0;
        }
        return;
    }
    if ((arg0->unk606 & 0x80) == 0) {
        s32 f = arg0->unk5E8;
        if ((f & 0x40) == 0) {
            arg0->unk5E8 = f & ~2;
            if ((s32)arg0->unk5FA > 0) {
                arg0->unk5FA = arg0->unk5FA - 1;
            }
        }
    }
}
