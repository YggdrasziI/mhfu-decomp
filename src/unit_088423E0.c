/* unit_088423E0: 0x088423E0-0x08842504 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_ui.h"
#include "unk_types_boot.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk0893925C D_08939244;
extern Unk0893925C D_0893925C;

extern void func_0882B94C(Unk089CBBEC *, u16, u16, u8, u8, u8, u8, s32);
extern void func_0882C11C(Unk089CBBEC *, u16, u16, s16, s16, u8, u8, u8, u8, s32);

void func_088423E0(Unk089CBBEC *p, u16 x, u16 y, u16 w, u8 r, u8 g, u8 b, u8 a) {
    Unk0893925C *l = (Unk0893925C *)&D_08939244;
    Unk0893925C *m = (Unk0893925C *)&D_0893925C;

    func_0882B94C(p, x, y, r, g, b, 0xFF, 0xD);
    func_0882C11C(p, x + l->unk4, y, (s16)(w - m->unk4 - l->unk4), l->unk6, r, g, b, a, 0xE);
    func_0882B94C(p, x + w - m->unk4, y, r, g, b, 0xFF, 0xF);
}
