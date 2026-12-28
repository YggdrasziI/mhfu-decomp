/* unit_08826688: 0x08826688-0x088266CC (ULES01213)
 *
 * Bounds (hypothesis): 1 field reset, between unrelated code.
 */
#include "unk_ui.h"
#include "unk_types_boot.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;

void func_08826688(Unk089CBBEC *p) {
    p->unk5B8 = 0;
    p->unk586 = 0;
    p->unk5B9 = 0;
    p->unk5B1 = 0xFF;
    p->unk5B0 = 0xFF;
    p->unk5AC[1] = 0xFFFF;
    p->unk5AC[0] = 0xFFFF;
    p->unk5B4 = -1;
    p->unk5A8 = 0;
    p->unk528 &= ~4;
}
