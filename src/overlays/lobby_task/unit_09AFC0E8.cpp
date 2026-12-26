/* unit_09AFC0E8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFC0E8_lobby_task.
 */
#include "unk_objects.h"
#include "unk_village.h"
#include "unk_draw.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

/* Placeholder class (vptr at +0): only the slot numbers are known. */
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
extern Unk09CFB898 *D_09CFB898;
extern s32 func_09C1C108(Unk09CFB898 *);
extern s32 func_0884CBD8(Unk089CBFFC *, s32, UnkObj_A *, char *, s32);

void func_09AFC0E8_lobby_task(UnkObj_A *o) {
    if (func_09C1C108(D_09CFB898) != 6) {
        PMF pm = &C::v4;
        bool eq = *(PMF *)&o->unk10[3] == pm;
        if (eq == true) {
            func_0884CBD8(D_089CBFFC, 7, o, (char *)o + 0x40, 0);
        }
    }
}
}
