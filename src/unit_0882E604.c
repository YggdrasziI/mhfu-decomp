/* unit_0882E604: 0x0882E604-0x0882E6F0 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * Draws record D_089391A8[142] (tile 0x8E) twice: with func_0882C7B4 (flag 1)
 * at (x, y), then with func_0882C11C at (x + dx, y), same colour.
 */
#include "unk_ui.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089391A8 D_089391A8[];

extern void func_0882C7B4(Unk089CBBEC *, u16, u16, s16, s16, u8, u8, u8, u8, s32, s32);
extern void func_0882C11C(Unk089CBBEC *, u16, u16, s16, s16, u8, u8, u8, u8, s32);

void func_0882E604(Unk089CBBEC *arg0, u16 x, u16 y, u16 dx, u8 r, u8 g, u8 b, u8 a) {
    Unk08939850 *p = (Unk08939850 *)&D_089391A8[142];

    func_0882C7B4(arg0, x, y, p->unk4, p->unk6, r, g, b, a, 0x8E, 1);
    func_0882C11C(arg0, x + dx, y, p->unk4, p->unk6, r, g, b, a, 0x8E);
}
