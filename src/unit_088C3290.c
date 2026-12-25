/* unit_088C3290: 0x088C3290-0x088C32E8 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_heap.h"
#include "unk_draw.h"
#include "unk_stage.h"

typedef int s32;

extern Unk089CBBE0 *D_089CBBE0;
extern Unk09A0B540 *D_09A0B540;
extern void func_08812264(Unk089CBBE0 *, unsigned char);
extern void func_08898748(Unk09A0B540 *, s32);

void func_088C3290(Unk09A4F060 *arg0) {
    func_08898748(D_09A0B540, 1);
    arg0->unkA2B8 = 0;
    func_08812264(D_089CBBE0, 6);
    arg0->unkA2C0 = 0;
}
