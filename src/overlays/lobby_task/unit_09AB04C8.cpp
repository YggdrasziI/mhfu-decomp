/* unit_09AB04C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AB04C8_lobby_task.
 */
#include "unk_game.h"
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
    virtual void v6C(s32, s32, s32);
};

extern Unk089CC438 *D_089CC438;
extern void func_088D5C74(char *, s32, s32, s32);
extern void func_08865ADC(char *, s32, s32, s32);
extern void func_088DAA54(char *);

void func_09AB04C8_lobby_task(char *o) {
    switch (*(u8 *)(o + 0x1D5)) {
    case 0:
        *(u8 *)(o + 0x1D5) += 1;
        func_088D5C74(o, 0x276, 16, 0);
        *(s32 *)(o + 0x3F4) = 0;
        func_08865ADC(o, 0, 0, 0);
        *(s32 *)(o + 0x414) = 60;
        return;
    case 1:
        break;
    }
    if (*(s32 *)(o + 0x414) > 0) {
        *(s32 *)(o + 0x414) = *(s32 *)(o + 0x414) - 1;
    }
    if ((s32)(*(u16 *)(o + 0x1E6) == D_089CC438->unk28) == 1 && *(s32 *)(o + 0x414) == 0) {
        if (*(u16 *)(o + 0x49E) >= 40) {
            ((Obj *)o)->v6C(6, 17, 0);
        } else if (*(u8 *)(o + 0x565) != 0) {
            func_088DAA54(o);
        }
    }
}

}
