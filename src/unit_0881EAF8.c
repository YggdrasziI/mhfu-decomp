/* unit_0881EAF8: 0x0881EAF8-0x0881EB60 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_ui.h"

typedef unsigned char u8;
typedef int s32;

extern s32 func_0881C45C(Unk089CBBEC *, void *, s32, u8);
extern s32 func_0881ECDC(Unk089CBBEC *);

s32 func_0881EAF8(Unk089CBBEC *arg0, s32 arg1) {
    arg0->unk5E8 = (s32) (arg0->unk5E8 & ~4);
    if ((func_0881ECDC(arg0) & 0xFF) == 1) {
        func_0881C45C(arg0, ((char *)&arg0->unk57F), arg1, (s32) arg0->unk581);
    }
    return arg1;
}
