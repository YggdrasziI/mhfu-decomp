/* unit_09AF9EA0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF9EA0_lobby_task.
 * Registers the object for drawing while the handler at +0x1C is set.
 */
#include "unk_objects.h"
#include "unk_draw.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Placeholder class: only the vtable slot offset is known. */
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
};
typedef void (C::*PMF)();
#define F(T, p, o) (*(T *)((char *)(p) + (o)))

extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09AF9EA0_lobby_task(char *o) {
    PMF pm = &C::v4;
    bool eq = F(PMF, o, 0x1C) == pm;

    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 8, (UnkObj_A *)o, o + 0x590, 1);
    }
}

}
