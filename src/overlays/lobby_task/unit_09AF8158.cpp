/* unit_09AF8158: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF8158_lobby_task.
 */
#include "unk_objects.h"
#include "unk_draw.h"
#include "unk_mtx.h"
#include "unk_effects.h"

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

typedef void (Unk089BACBC::*PMF)();

extern "C" {

extern Unk089CBFFC *D_089CBFFC;
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

/* func_09AF8158_lobby_task */
void Unk089BB13C::vfunc_10() {
    PMF pm = &Unk089BACBC::vfunc_18;
    bool eq = this->unk1C == pm;
    if (eq == true) {
        func_0884CBD8(D_089CBFFC, 5, (UnkObj_A *)this, *(char **)((char *)this + 0x34) + 0x10, 0);
    }
}

}
