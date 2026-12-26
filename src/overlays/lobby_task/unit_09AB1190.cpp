/* unit_09AB1190: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1190_lobby_task.
 */
#include "unk_objects.h"
#pragma exceptions off

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

void func_09AB1190_lobby_task(Unk088CE05C *o, char *m) {
    s32 kind;
    u16 angle = *(u16 *)(m + 0x14);

    o->unk1F4 = angle;
    *(u16 *)((char *)o + 0x320) = angle;
    o->unk650 = *(f32 *)(m + 0xC);
    o->unk658 = *(f32 *)(m + 0x10);
    o->unk200.x = o->unk650;
    o->unk200.y = o->unk654;
    o->unk200.z = o->unk658;
    o->unk200.w = o->unk65C;
    o->unk210.x = o->unk200.x;
    o->unk210.y = o->unk200.y;
    o->unk210.z = o->unk200.z;
    o->unk210.w = o->unk200.w;
    if (*(u8 *)(m + 0x19) != 0) {
        *(s32 *)((char *)o + 0x10F8) |= 1;
    } else {
        *(s32 *)((char *)o + 0x10F8) &= ~1;
    }
    kind = *(u8 *)(m + 0x18);
    if (o->unk299 != kind || o->unk298 != *(u8 *)(m + 0x17)) {
        o->vfunc_6C(*(u8 *)(m + 0x17), (u8)kind, 0);
    }
    *(s32 *)((char *)o + 0x10F0) = 10;
}

}
