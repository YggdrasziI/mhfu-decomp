/* unit_0889C1AC: 0x0889C1AC-0x0889C214 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_vec.h"
#include "unk_types_boot.h"
#include "unk_net.h"

typedef int s32;
typedef float f32;

extern s32 func_088B3A3C(void *);
extern void func_0889CA88(Unk09A0B544 *, void *);

void func_0889C1AC(Unk088B7078_4 arg0) {
    Unk09A0B544 *p;
    char buf[0x64];

    p = (Unk09A0B544 *)arg0.unk8;
    func_088B3A3C(buf);
    func_0889CA88((Unk09A0B544 *)p, buf);
    p->unk12C4 |= 0x1000;
}
