/* unit_088B00DC: 0x088B00DC-0x088B012C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_types_boot.h"

typedef int s32;

extern void func_088B0010(Unk088AFE78_r *, s32);
extern void func_088B0084(Unk088AFE78_r *, void *, s32);

void func_088B00DC(Unk088AFE78_r *arg0, char *arg1, s32 arg2) {
    func_088B0010(arg0, arg2);
    func_088B0084(arg0, arg1, arg2);
}
