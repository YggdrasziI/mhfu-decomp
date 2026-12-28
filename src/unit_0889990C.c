/* unit_0889990C: 0x0889990C-0x08899954 (ULES01213)
 *
 * Bounds (hypothesis): 2 small functions between code still in assembly.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef int s32;

extern void func_0889A138(Unk088B7078_4);
extern void func_0889A1E4(Unk088B7078_4);
extern int func_088B089C(char *, Unk088B7078_Fn, void *);
extern int func_088B0938(Unk088B7078_Fn, void *);

void func_0889990C(Unk09A0B544 *arg0, s8 arg1) {
    arg0->unk12C0 = (s32) (arg0->unk12C0 | 2);
    func_088B089C(arg0->unkDC[arg1], func_0889A138, arg0);
}

void func_08899938(Unk09A0B544 *arg0) {
    arg0->unk12C0 = (s32) (arg0->unk12C0 | 4);
    func_088B0938(func_0889A1E4, arg0);
}
