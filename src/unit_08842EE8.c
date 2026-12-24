/* unit_08842EE8: 0x08842EE8-0x08842F70 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"

/* func_08842EE8 */

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

extern void func_08842F70(Unk089CBBEC *, float, u16, u16, s32);
extern void func_08843A7C(Unk089CBBEC *, float, short, short);
extern void func_08844304(Unk089CBBEC *);

void func_08842EE8(Unk089CBBEC *arg0) {
    if (arg0->unk1194 & 4) {
        return;
    }
    if (arg0->unk5DD != 0) {
        return;
    }
    if (arg0->unk5DB != 0) {
        return;
    }
    if (arg0->unk576 == 0) {
        func_08842F70(arg0, 1.0f, 0x13C, 0x20, 0);
        func_08844304(arg0);
    } else {
        func_08843A7C(arg0, 1.0f, 0x13C, 0x20);
    }
}
