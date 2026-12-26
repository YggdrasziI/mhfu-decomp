/* unit_09AFE160: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFE160_lobby_task.
 * Owns a pointer to virtual member at 0x09B0E1F0 ({0, 0x18, 0} = C::v4),
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
#include "unk_objects.h"
#include "unk_draw.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09AFE160_lobby_task(UnkObj_A *o) {
    PMF pm = &C::v4;
    bool eq = *(PMF *)&o->unk10[3] == pm;

    if (eq == true) {
        if (*(s16 *)((char *)o + 0x3A) >= 0) {
            func_0884CBD8(D_089CBFFC, 7, o, (char *)o + 0x50, 0);
        }
    }
}

}
