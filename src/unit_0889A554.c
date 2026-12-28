/* unit_0889A554: 0x0889A554-0x0889A614 (ULES01213)
 *
 * Bounds (hypothesis): 1 function copying a 0x14-byte record to the stack.
 */
#include "unk_vec.h"
#include "unk_types_boot.h"
#include "unk_net.h"

typedef int s32;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;

extern void memset(void *, s32, s32);
extern s32 func_088B3684(void *, void *);
extern void func_0889C788(Unk09A0B544 *);

void func_0889A554(Unk088B7078_4 arg0) {
    Unk09A0B544 *obj;

    obj = (Unk09A0B544 *)arg0.unk8;
    obj->unk12C0 &= ~0x40;
    obj->unk1AF4 = arg0.unkC == 0;
    obj->unk1AF8 = arg0.unk10;
    obj->unk12D8 = 0;
    memset(obj->unk12DC, 0, 0x190);
    if (obj->unk1AF4 != 0) {
        func_088B3684((char *)&obj->unk12D8, obj->unk12DC);
        func_0889C788((Unk09A0B544 *)obj);
    } else if (obj->unk1AF8 == 0x8003) {
        obj->unk1AFC = 1;
    }
}
