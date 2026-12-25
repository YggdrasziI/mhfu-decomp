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

typedef short s16;
typedef int s32;

struct V {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
};

extern "C" {
extern Unk08A62C5C *D_08A62C5C;
extern int memset(void *, s32, s32);
extern void *func_08859B44(void *, s32, s32);
extern void func_08859C40(void *, void *);
extern s32 func_08864544(s32, void *);
extern s32 func_09A72C50(s32);
extern void func_088DC1F0(Unk09A4F0C4 *, s32);
extern void func_088DB488(Unk09A4F0C4 *, Unk088CE05C *, s32);

void func_088DC774(Unk09A4F0C4 *arg0) {
    Unk08A62C5C *g;
    void *tmp;
    s32 v;
    s32 var_s0;

    g = D_08A62C5C;
    tmp = func_08859B44(&g->unk80000, 0x1610, 0x10);
    if (tmp != 0) {
        memset((char *) tmp, 0, 0x1610);
        v = func_08864544(0x1610, tmp);
        if (v != 0) {
            v = func_09A72C50(v);
        }
        if (v == 0) {
            func_08859C40(&g->unk80000, tmp);
        }
        var_s0 = v;
    } else {
        var_s0 = 0;
    }
    g = D_08A62C5C;
    if ((s32)g->unk80028[2] == 0) {
        *(s32 *)&g->unk80028[2] = var_s0;
    } else {
        *(s32 *)((s32)g->unk80064[2] + 0x1C4) = var_s0;
        *(s32 *)(var_s0 + 0x1C8) = (s32)g->unk80064[2];
    }
    *(s32 *)(var_s0 + 0x1C0) = 2;
    *(s32 *)&g->unk80064[2] = var_s0;
    g->unk800A0 += 1;
    func_088DC1F0(arg0, var_s0);
    *(s16 *)(var_s0 + 0x1E6) = 1;
    ((V *) var_s0)->vfunc_10();
    func_088DB488(arg0, (Unk088CE05C *)var_s0, 1);
}

}
