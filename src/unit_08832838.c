/* unit_08832838: 0x08832838-0x08832884 (ULES01213)
 *
 * Bounds (hypothesis): 1 flag test and clear with a call, between unrelated code.
 */
#include "unk_heap.h"
#include "unk_ui.h"

typedef unsigned int u32;

extern void func_08898748(Unk09A0B540 *a, int b);
extern Unk09A0B540 *D_09A0B540;

void func_08832838(Unk089CBBEC *p) {
    if (p->unk528 & 0x1000) {
        func_08898748(D_09A0B540, 0xB);
        p->unk528 &= ~0x1000;
    }
}
