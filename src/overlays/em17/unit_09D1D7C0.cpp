/* unit_09D1D7C0: module em17 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1D7C0_em17.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern void func_09AD0548(Unk09AC46B0 *);
extern void func_09AC92B0(Unk09AC46B0 *p, s32 a, s32 b);
void func_09D1D7C0_em17(Unk089BBB88 *p, s32 a1);
}

static inline s32 func_test(u16 id) {
    if (id == 0xFFFF) {
        return 1;
    }
    return D_09CE5008[id] == 0;
}

static inline u16 func_remap(u16 id) {
    u16 v;
    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220[id];
    return v != 0xFFFF ? v : id;
}

static inline u16 func_id(u16 id) {
    if ((u8)func_test(id) == 1) {
        return id;
    }
    return func_remap(id);
}

static inline u16 get_id(Unk09AC46B0 *p) {
    u16 id = p->unk29A;
    return id == 0xFFFF ? id : func_id(id);
}

void func_09D1D7C0_em17(Unk089BBB88 *p, s32 a1) {
    func_09AD0548(p);
    if (p->unk1E8 == 0x16) {
        func_09AC92B0(p, 0, 0);
    } else if (get_id(p) == 0xA8) {
        func_09AC92B0(p, 0, 0);
        p->unk523 = 1;
        p->unk4B4 = 5;
        p->unk35E = 5;
        p->unk2BA = 5;
    }
}
