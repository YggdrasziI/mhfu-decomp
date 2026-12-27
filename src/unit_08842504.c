/* unit_08842504: 0x08842504-0x08842628 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_types_boot.h"

/* func_08842504: the table pointers go through an integer cast so that they
 * stay in saved registers; the alpha argument of func_0882C11C is u8, which
 * loads the spilled parameter before the table halfword. */

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk0893925C D_08939244;
extern Unk0893925C D_0893925C;

extern void func_0882B94C(Unk089CBBEC *, u16, u16, u8, u8, u8, u8, s32);
extern void func_0882C11C(Unk089CBBEC *, u16, u16, s16, s16, u8, u8, u8, u8, s32);

void func_08842504(Unk089CBBEC *p, u16 x, u16 y, u16 w, u8 r, u8 g, u8 b, u8 a) {
    Unk0893925C *s = (Unk0893925C *)&D_08939244;
    Unk0893925C *t = (Unk0893925C *)&D_0893925C;

    func_0882B94C(p, x, y, r, g, b, 0xFF, 0x20C);
    func_0882C11C(p, x + s->unk4, y, (s16)(w - t->unk4 - s->unk4), s->unk6, r, g, b, a, 0x20D);
    func_0882B94C(p, x + w - t->unk4, y, r, g, b, 0xFF, 0x20E);
}
