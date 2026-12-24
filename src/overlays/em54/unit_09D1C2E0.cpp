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

struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
typedef void (C::*PMF)();

struct Part {
    char pad0[0x30];
    s32 node;       /* 0x30 */
    char pad34[0x1C];
};

struct Obj {
    char pad0[0xD];
    u8 bD;
    char padE[6];
    u8 b14;
    char pad15[0x63];
    PMF pmf;        /* 0x78 */
    s32 node;       /* 0x84 */
    char pad88[0x78];
    Part parts[1];  /* 0x100 */
};

extern "C" {

extern Unk09C18FD0 *D_09C18FD0;
extern Unk08A62D8C *D_08A62D8C;
extern s16 D_09D350A0_em54[];
extern void func_09B66CF8(Unk09C18FD0 *, s32);
extern void func_08884CD4(Unk08A62D8C *);

static inline void set_pmf(Obj *o) {
    PMF pm = &C::v12;

    if (pm) {
        o->pmf = pm;
    }
}

void func_09D1C2E0_em54(Obj *o) {
    Part *p = o->parts;
    s16 i;
    s16 n;

    o->b14 = 0;
    if (o->node != 0) {
        func_09B66CF8(D_09C18FD0, o->node);
        o->node = 0;
    }
    n = D_09D350A0_em54[o->bD];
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
