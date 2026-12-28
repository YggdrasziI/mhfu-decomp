/* unit_088626D0: 0x088626D0-0x088626DC (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_objects.h"
#include "unk_objects.h"
#include "unk_models.h"

typedef int s32;

extern s32 func_08862518(UnkObj_A_70 *, UnkObj_A_70_4 *, UnkObj_A_50_0 *, unsigned char);

void func_088626D0(UnkObj_A *arg0, Unk08A62C5C *arg1, UnkObj_A_50_0 *arg2) {
    func_08862518(&arg0->unk70, (UnkObj_A_70_4 *)arg1, arg2, 0);
}
