/* unit_0881CAC8: 0x0881CAC8-0x0881CB0C (ULES01213)
 *
 * Bounds (hypothesis): 1 reset (call, byte and flag clear), between unrelated code.
 */
#include "unk_objects.h"
#include "unk_ui.h"

typedef unsigned char u8;
typedef unsigned int u32;

extern void func_08826FCC(Unk089CBBEC *p, Unk088CE05C *a, Unk088CE05C *b);

int func_0881CAC8(Unk089CBBEC *p) {
    func_08826FCC(p, p->unk530, 0);
    p->unk57F = 0;
    p->unk5E8 &= ~4;
    return 0;
}
