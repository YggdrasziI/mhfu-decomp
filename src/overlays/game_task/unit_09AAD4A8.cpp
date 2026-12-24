/* unit_09AAD4A8: func_09AAD4A8_game_task, overlay game_task.ovl (ULES01213)
 * Stores two random values (func_088900C4 on D_08A631A0) at +0x60 and +0x62,
 * clears +0x3A, calls the seventh virtual function (vtable offset 0x20),
 * calls func_09ACB3E0_game_task, then copies a pointer to a virtual member
 * to +0x4C when __ptmf_test accepts it. The compiler emits its constant
 * {0, 0x20, 0} in the unit's .data (12 bytes at 0x09BB7B60, no relocation).
 * C is a placeholder class (vptr at +0); v0..v6 are placeholder names and
 * are never referenced as symbols. Offsets are raw; bounds are a hypothesis.
 */
#include "unk_main.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
};
typedef void (C::*PMF)();

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern s8 D_089AA1C8[];
unsigned short func_088900C4(Unk08A631A0 *, s32);
s32 func_08866284(UnkObj_A *);
s32 func_09ACB3E0_game_task(UnkObj_A *, s32, s32, s32, s32, char *, s32);

void func_09AAD4A8_game_task(C *arg0) {
    char *p = (char *)arg0;
    char *o;

    *(s16 *)(p + 0x60) = func_088900C4(D_08A631A0, 1);
    *(s16 *)(p + 0x62) = func_088900C4(D_08A631A0, 1);
    *(s16 *)(p + 0x3A) = 0;
    arg0->v6();
    o = *(char **)(p + 0xC);
    func_09ACB3E0_game_task((UnkObj_A *)o, 0x36, D_089AA1C8[*(u8 *)(o + 0x1E8)],
                            func_08866284((UnkObj_A *)o), 0, p + 0x10, 1);
    PMF pm = &C::v6;
    if (pm) {
        *(PMF *)(p + 0x4C) = pm;
    }
}
}
