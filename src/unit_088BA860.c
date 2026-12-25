/* unit_088BA860: 0x088BA860-0x088BA870 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_heap.h"
#include "unk_save.h"

typedef int s32;

extern Unk09A0B540 *D_09A0B540;
extern void func_08898748(Unk09A0B540 *, s32);

void func_088BA860(Unk09A44C60 *arg0) {
    func_08898748(D_09A0B540, 0x19);
}
