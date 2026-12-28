/* unit_088B0E04: 0x088B0E04-0x088B0E2C (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_types_boot.h"

typedef int s32;

extern void func_088B6A08(unsigned short, Unk088B7078_Fn, void *);

s32 func_088B0E04(Unk088B7078_Fn arg0, void *arg1) {
    func_088B6A08(0, arg0, arg1);
    return 0;
}
