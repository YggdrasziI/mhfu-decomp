/* unit_09D1C2E0: module em54 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1C2E0_em54.
 * Owns a pointer to virtual member at 0x09D35148 ({0, 0x38, 0} = C::v12),
 * 12 bytes, 8-aligned (split as D_09D35148_em54 + D_09D35150_em54).
 */
#include "unk_sound.h"
#include "unk_nodes.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef void (Unk09C18FD0_502C::*PMF)();

struct Part {
    char pad0[0x30];
    s32 node;       /* 0x30 */
    char pad34[0x1C];
};

struct Obj : Unk09C18FD0_502C {
    char padE0[0x20];
    Part parts[1];  /* 0x100 */
};

extern "C" {

extern Unk09C18FD0 *D_09C18FD0;
extern Unk08A62D8C *D_08A62D8C;
extern s16 D_09D350A0_em54[];
extern void func_09B66CF8(Unk09C18FD0 *, s32);
extern void func_08884CD4(Unk08A62D8C *);

static inline void set_pmf(Obj *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_38;

    if (pm) {
        o->unk78 = pm;
    }
}

void func_09D1C2E0_em54(Obj *o) {
    Part *p = o->parts;
    s16 i;
    s16 n;

    o->unk14 = 0;
    if (*(s32 *)&o->unk84 != 0) {
        func_09B66CF8(D_09C18FD0, *(s32 *)&o->unk84);
        *(s32 *)&o->unk84 = 0;
    }
    n = D_09D350A0_em54[o->unkD];
    for (i = 0; i < n; i++, p++) {
        if (p->node != 0) {
            func_09B66CF8(D_09C18FD0, p->node);
            p->node = 0;
        }
    }
    func_08884CD4(D_08A62D8C);
    set_pmf(o);
}

}
