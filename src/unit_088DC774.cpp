/* unit_088DC774: 0x088DC774-0x088DC8DC (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * C++: the call through the third vtable slot ($t9) only matches as a virtual
 * call. Slot names give their vtable offsets.
 */
#include "unk_models.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_classes.h"

#pragma exceptions off

typedef short s16;
typedef int s32;

extern "C" {
extern Unk08A62C5C *D_08A62C5C;
extern int memset(void *, s32, s32);
extern void *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, void *);
extern void func_088DC1F0(Unk09A4F0C4 *, Unk09A652A0 *);
extern void func_088DB488(Unk09A4F0C4 *, Unk088CE05C *, s32);

void func_088DC774(Unk09A4F0C4 *arg0) {
    Unk08A62C5C *g;
    void *tmp;
    Unk089BB330 *v;
    Unk089BB330 *o;

    g = D_08A62C5C;
    tmp = func_08859B44(&g->unk80000, sizeof(Unk089BB330), 0x10);
    if (tmp != 0) {
        memset((char *) tmp, 0, sizeof(Unk089BB330));
        v = new (tmp) Unk089BB330;
        if (v == 0) {
            func_08859C40(&g->unk80000, tmp);
        }
        o = v;
    } else {
        o = 0;
    }
    g = D_08A62C5C;
    if (g->unk80028[2] == 0) {
        *(Unk089BB330 **)&g->unk80028[2] = o;
    } else {
        *(Unk089BB330 **)((char *)g->unk80064[2] + 0x1C4) = o;
        o->unk1C8 = (char *)g->unk80064[2];
    }
    o->unk1C0 = 2;
    *(Unk089BB330 **)&g->unk80064[2] = o;
    g->unk800A0 += 1;
    func_088DC1F0(arg0, o);
    o->unk1E6 = 1;
    o->vfunc_10();
    func_088DB488(arg0, o, 1);
}

}
