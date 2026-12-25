/* unit_088FC5F8: 0x088FC5F8-0x088FC62C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_cards.h"
#include "unk_heap.h"
#include "unk_draw.h"

typedef unsigned char u8;
typedef int s32;

extern Unk089CBBE0 *D_089CBBE0;
extern Unk09A0B540 *D_09A0B540;
extern void func_08812264(Unk089CBBE0 *, u8);
extern void func_08898748(Unk09A0B540 *, s32);

void func_088FC5F8(Unk09A5242C *arg0) {
    func_08812264(D_089CBBE0, arg0->unkC);
    func_08898748(D_09A0B540, 0xD);
}
