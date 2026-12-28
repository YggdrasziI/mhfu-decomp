/* unit_0889A064: 0x0889A064-0x0889A09C (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef int s32;

extern void func_0889ABA4(Unk088B7078_4);
extern void func_0889AC14(Unk088B7078_4);
extern int func_088B1888(Unk088B7078_Fn, void *);
extern int func_088B1968(Unk088B7078_Fn, void *);

void func_0889A064(Unk09A0B544 *arg0) {
    arg0->unk12C0 = (s32) (arg0->unk12C0 | 0x2000);
    func_088B1888(func_0889ABA4, arg0);
}

void func_0889A080(Unk09A0B544 *arg0) {
    arg0->unk12C0 = (s32) (arg0->unk12C0 | 0x4000);
    func_088B1968(func_0889AC14, arg0);
}
