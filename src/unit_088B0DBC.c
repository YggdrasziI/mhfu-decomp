/* unit_088B0DBC: 0x088B0DBC-0x088B0E04 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_types_boot.h"

typedef int s32;

extern void func_088B14C0(void *);
extern void func_088B6A08(unsigned short, Unk088B7078_Fn, void *);

s32 func_088B0DBC(Unk088B7078_Fn arg0, void *arg1) {
    char sp1C[0x14];

    func_088B14C0(sp1C);
    func_088B6A08(0, arg0, arg1);
    return 0;
}
