/* unit_0889AA08: 0x0889AA08-0x0889AACC (ULES01213) */
#include "unk_net.h"
#include "unk_types_boot.h"

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef signed char s8;

extern void func_0889CF34(Unk09A0B544 *arg0, u8 arg1);
extern void func_0889D6EC(Unk09A0B544 *arg0);

void func_0889AA08(Unk088B7078_4 arg0) {
    Unk09A0B544 *obj;

    obj = (Unk09A0B544 *)arg0.unk8;
    obj->unk12C0 &= ~0x800;
    obj->unk1AF4 = arg0.unkC == 0;
    obj->unk1AF8 = arg0.unk10;
    if (obj->unk1AF4) {
        func_0889CF34((Unk09A0B544 *)obj, 4);
        func_0889D6EC((Unk09A0B544 *)obj);
    } else {
        s32 v = obj->unk1AF8;

        if (v == 0x8003 || v == 0x8007 || v == 0x8001) {
            obj->unk1AFC = 1;
        }
    }
}
