/* unit_0889A024: 0x0889A024-0x0889A064 (ULES01213)
 *
 * Bounds (hypothesis): two functions that set a flag and register a callback, between unrelated code.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef int s32;

typedef unsigned char u8;
typedef int s32;

extern s32 func_088B1708(u8, Unk088B7078_Fn, void *);
extern void func_0889AA08(Unk088B7078_4);
extern void func_0889AACC(Unk088B7078_4);

void func_0889A024(Unk09A0B544 *o) {
    o->unk12C0 |= 0x800;
    func_088B1708(1, func_0889AA08, o);
}

void func_0889A044(Unk09A0B544 *o) {
    o->unk12C0 |= 0x1000;
    func_088B1708(0, func_0889AACC, o);
}
