/* unit_09AB1190: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB1190_lobby_task.
 */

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

void func_09AB1190_lobby_task(char *o, char *m) {
    s32 kind;
    u16 angle = *(u16 *)(m + 0x14);

    *(s32 *)(o + 0x1F4) = angle;
    *(u16 *)(o + 0x320) = angle;
    *(f32 *)(o + 0x650) = *(f32 *)(m + 0xC);
    *(f32 *)(o + 0x658) = *(f32 *)(m + 0x10);
    *(f32 *)(o + 0x200) = *(f32 *)(o + 0x650);
    *(f32 *)(o + 0x204) = *(f32 *)(o + 0x654);
    *(f32 *)(o + 0x208) = *(f32 *)(o + 0x658);
    *(f32 *)(o + 0x20C) = *(f32 *)(o + 0x65C);
    *(f32 *)(o + 0x210) = *(f32 *)(o + 0x200);
    *(f32 *)(o + 0x214) = *(f32 *)(o + 0x204);
    *(f32 *)(o + 0x218) = *(f32 *)(o + 0x208);
    *(f32 *)(o + 0x21C) = *(f32 *)(o + 0x20C);
    if (*(u8 *)(m + 0x19) != 0) {
        *(s32 *)(o + 0x10F8) |= 1;
    } else {
        *(s32 *)(o + 0x10F8) &= ~1;
    }
    kind = *(u8 *)(m + 0x18);
    if (*(u8 *)(o + 0x299) != kind || *(u8 *)(o + 0x298) != *(u8 *)(m + 0x17)) {
        ((Obj *)o)->v6C(*(u8 *)(m + 0x17), kind, 0);
    }
    *(s32 *)(o + 0x10F0) = 10;
}

}
