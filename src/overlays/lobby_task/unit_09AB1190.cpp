/* unit_09AB1190: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1190_lobby_task.
 */
#include "unk_objects.h"
#pragma exceptions off

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

extern "C" {

class Obj {
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C(s32, u8, s32);
};

void func_09AB1190_lobby_task(UnkObj_A *o, char *m) {
    s32 kind;
    u16 angle = *(u16 *)(m + 0x14);

    o->unk1F4 = angle;
    *(u16 *)((char *)o + 0x320) = angle;
    o->unk650 = *(f32 *)(m + 0xC);
    o->unk658 = *(f32 *)(m + 0x10);
    o->unk200 = o->unk650;
    o->unk204 = o->unk654;
    o->unk208 = o->unk658;
    o->unk20C = *(f32 *)((char *)o + 0x65C);
    *(f32 *)((char *)o + 0x210) = o->unk200;
    o->unk214 = o->unk204;
    o->unk218 = o->unk208;
    o->unk21C = o->unk20C;
    if (*(u8 *)(m + 0x19) != 0) {
        *(s32 *)((char *)o + 0x10F8) |= 1;
    } else {
        *(s32 *)((char *)o + 0x10F8) &= ~1;
    }
    kind = *(u8 *)(m + 0x18);
    if (o->unk299 != kind || o->unk298 != *(u8 *)(m + 0x17)) {
        ((Obj *)o)->v6C(*(u8 *)(m + 0x17), kind, 0);
    }
    *(s32 *)((char *)o + 0x10F0) = 10;
}

}
