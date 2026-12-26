/* unit_09AF8158: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF8158_lobby_task.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_mtx.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef union Col {
    u32 w;
    struct {
        u8 r, g, b, a;
    } c;
} Col;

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

void func_09AF8158_lobby_task(UnkObj_A *arg0) {
    PMF pm = &C::v4;
    bool eq = *(PMF *)&arg0->unk10[3] == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, arg0, *(char **)((char *)arg0 + 0x34) + 0x10, 0);
    }
}

}
