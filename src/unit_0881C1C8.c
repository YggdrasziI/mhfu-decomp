/* unit_0881C1C8: 0x0881C1C8-0x0881C240 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_game.h"

/* func_0881C1C8 */

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;

extern void func_0881C098(Unk089CBBEC *, u8 *, u16, u8);
extern u16 *func_08856884(Unk089CC438 *, s32);
extern void func_0881C240(Unk089CBBEC *, s32, u16);

u16 func_0881C1C8(Unk089CBBEC *p, u8 *id, u16 flags)
{
    u16 w;

    func_0881C098(p, id, flags, 0x18);
    w = *func_08856884(D_089CC438, *id);
    p->unk5FC = w + 0x18;
    func_0881C240(p, w, flags & 0x8000);
    return w;
}
