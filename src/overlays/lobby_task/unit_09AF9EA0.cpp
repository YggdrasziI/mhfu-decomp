/* unit_09AF9EA0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF9EA0_lobby_task.
 * Registers the object for drawing while the handler at +0x1C is set.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_effects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

extern "C" {
extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

/* func_09AF9EA0_lobby_task */
void Unk089BB1AC::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = (*(PMF *)((char *)(this) + 0x1C)) == pm;

    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 8, (UnkObj_A *)this, (char *)this + 0x590, 1);
    }
}

}
