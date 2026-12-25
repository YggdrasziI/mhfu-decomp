/* unit_0889A024: 0x0889A024-0x0889A064 (ULES01213)
 *
 * Bounds (hypothesis): two functions that set a flag and register a callback, between unrelated code.
 */
#include "unk_net.h"

typedef int s32;

extern void func_088B1708(int kind, void (*callback)(), void *arg);
extern void func_0889AA08(void *);
extern void func_0889AACC(char *);

void func_0889A024(Unk09A0B544 *o) {
    o->unk12C0 |= 0x800;
    func_088B1708(1, func_0889AA08, (char *)o);
}

void func_0889A044(Unk09A0B544 *o) {
    o->unk12C0 |= 0x1000;
    func_088B1708(0, func_0889AACC, (char *)o);
}
