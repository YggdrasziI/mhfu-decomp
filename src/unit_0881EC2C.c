/* unit_0881EC2C: 0x0881EC2C-0x0881ECDC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"

typedef int s32;
typedef unsigned char u8;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, s32, u8);
extern char *func_0881ED64(Unk089CBBEC *, char *, u8, void *);
extern u8 func_088303E8(Unk089CBBEC *, char *, s32, char *);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, s32, u8);

s32 func_0881EC2C(Unk089CBBEC *arg0, s32 arg1)
{
    Unk088CE05C *s2 = arg0->unk530;
    char buf[12];

    func_0881C2E4(arg0, &arg0->unk57F, arg1, 6);
    if (func_0881ED64(arg0, buf, arg0->unk57F, s2) != 0) {
        arg0->unk583 = func_088303E8(arg0, buf, 0x100, 0);
        if (arg0->unk582 >= arg0->unk583) {
            arg0->unk582 = arg0->unk583 - 1;
        }
        func_0881C45C(arg0, &arg0->unk582, arg1, arg0->unk583);
    }
    return arg1;
}
