/* unit_0889A32C: 0x0889A32C-0x0889A3D8 (ULES01213)
 *
 * Bounds (hypothesis): 1 function. func_0889A32C: takes a 20-byte record by pointer, copies it, and updates
 * the object it points to. */
#include "unk_net.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;

typedef struct {
    s32 unk0;
    s32 unk4;
    Unk09A0B544 *obj;
    signed char unkC;
    char padD[3];
    u16 unk10;
} Rec_0889A32C;

extern void func_0889CF34(Unk09A0B544 *obj, u8 arg1);
extern void func_0889D6EC(Unk09A0B544 *obj);

void func_0889A32C(Rec_0889A32C *arg0) {
    Rec_0889A32C rec = *arg0;
    Unk09A0B544 *obj = (Unk09A0B544 *)rec.obj;

    obj->unk12C0 &= ~0x10;
    obj->unk1AF4 = rec.unkC == 0;
    obj->unk1AF8 = rec.unk10;
    if (obj->unk1AF4) {
        func_0889CF34((Unk09A0B544 *)obj, 1);
        func_0889D6EC((Unk09A0B544 *)obj);
    } else if (obj->unk1AF8 == 0x8003) {
        obj->unk1AFC = 1;
    }
}
