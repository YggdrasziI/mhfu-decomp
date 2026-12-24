/* unit_08898948: 0x08898948-0x08898980 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_net.h"

typedef signed char s8;
typedef int s32;

extern s32 func_088B0C68(void);

void func_08898948(Unk09A0B544 *arg0) {
    func_088B0C68();
    arg0->unk4 = 0;
    arg0->unk1AFC = 0;
    arg0->unk12D5 = 0;
    arg0->unk12C4 = 0;
    arg0->unk12C0 = 0;
}
