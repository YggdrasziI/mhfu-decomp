/* unit_08899B94: 0x08899B94-0x08899BE8 (ULES01213)
 *
 * Bounds (hypothesis): 3 small functions between code still in assembly.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef int s32;

extern void func_0889A32C(Unk088B7078_4);
extern void func_0889A3D8(Unk088B7078_4);
extern void func_0889A554(Unk088B7078_4);
extern int func_088B0DBC(Unk088B7078_Fn, void *);
extern int func_088B0E04(Unk088B7078_Fn, void *);
extern int func_088B3620(Unk088B7078_Fn, void *);

void func_08899B94(Unk09A0B544 *arg0) {
    arg0->unk12C0 = (s32) (arg0->unk12C0 | 0x10);
    func_088B0DBC(func_0889A32C, arg0);
}

void func_08899BB0(Unk09A0B544 *arg0) {
    arg0->unk12C0 = (s32) (arg0->unk12C0 | 0x20);
    func_088B0E04(func_0889A3D8, arg0);
}

void func_08899BCC(Unk09A0B544 *arg0) {
    arg0->unk12C0 = (s32) (arg0->unk12C0 | 0x40);
    func_088B3620(func_0889A554, arg0);
}
