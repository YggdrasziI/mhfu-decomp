/* unit_0889A290: 0x0889A290-0x0889A32C (ULES01213)
 *
 * Callback taking a 0x14-byte result arg0, passed by value:
 * +0x8 is the object, +0xC a byte flag, +0x10 a 16-bit
 * value.
 */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

extern void func_0889CF34(Unk09A0B544 *arg0, u8 arg1);
extern void func_0889D6EC(Unk09A0B544 *arg0);

void func_0889A290(Unk088B7078_4 arg0) {
    Unk09A0B544 *obj;

    obj = (Unk09A0B544 *)arg0.unk8;

    obj->unk12C0 &= ~8;
    obj->unk1AF4 = arg0.unkC == 0;
    obj->unk1AF8 = arg0.unk10;
    if (obj->unk1AF4 != 0) {
        func_0889CF34((Unk09A0B544 *)obj, 2);
        func_0889D6EC((Unk09A0B544 *)obj);
    } else {
        obj->unk1AFC = 1;
    }
}
