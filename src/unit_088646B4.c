/* unit_088646B4: 0x088646B4-0x088646F0 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */

#include "unk_model.h"
typedef int s32;

extern void func_088641C0(UnkObj_A_80 *);
extern void func_088646F0(UnkObj_A_50 *, UnkObj_A_80 *, UnkObj_A_70 *, char *);

void func_088646B4(char *arg0) {
    func_088641C0((UnkObj_A_80 *)(arg0 + 0x80));
    func_088646F0((UnkObj_A_50 *)(arg0 + 0x50), (UnkObj_A_80 *)(arg0 + 0x80), (UnkObj_A_70 *)(arg0 + 0x70), arg0 + 0x10);
}
