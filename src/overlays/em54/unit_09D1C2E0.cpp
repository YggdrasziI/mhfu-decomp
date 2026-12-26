/* unit_09D1C2E0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C2E0_em54.
 * Owns a pointer to virtual member at 0x09D35148 ({0, 0x38, 0} = C::v12),
 * 12 bytes, 8-aligned (split as D_09D35148_em54 + D_09D35150_em54).
 */
#include "unk_sound.h"
#include "unk_lists.h"
#pragma optimize_for_size off

typedef short s16;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C18FD0 *D_09C18FD0;
extern Unk08A62D8C *D_08A62D8C;
extern s16 D_09D350A0_em54[];
extern void func_09B66CF8(Unk09C18FD0 *, Unk09C18FD0_50A0 *);
extern void func_08884CD4(Unk08A62D8C *);

static inline void set_pmf(Unk089BEB90 *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_38;

    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BEB90::func_09D1C2E0_em54() {
    Unk089BEB90_E0_20 *p = this->unkE0.unk20;
    s16 i;
    s16 n;

    this->unk14 = 0;
    if (this->unk84 != 0) {
        func_09B66CF8(D_09C18FD0, this->unk84);
        this->unk84 = 0;
    }
    n = D_09D350A0_em54[this->unkD];
    for (i = 0; i < n; i++, p++) {
        if (p->unk30 != 0) {
            func_09B66CF8(D_09C18FD0, p->unk30);
            p->unk30 = 0;
        }
    }
    func_08884CD4(D_08A62D8C);
    set_pmf(this);
}

}
