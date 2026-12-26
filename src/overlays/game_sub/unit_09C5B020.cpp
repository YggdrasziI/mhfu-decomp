/* unit_09C5B020: func_09C5B020_game_sub, overlay game_sub.ovl (ULES01213)
 * C++ for two pointers to VIRTUAL members: the compiler emits {0, 0x24, 0}
 * (&C::v7) and {0, 0x20, 0} (&C::v6) in the unit's .data, 12 bytes each at
 * 0x09CE6370 and 0x09CE6380, with no relocation. C is a placeholder class;
 * v0..v7 are placeholder names and are never referenced as symbols.
 */
#include "unk_lists.h"

typedef short s16;
typedef unsigned char u8;
typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern s16 D_09CE6360_game_sub[];
extern Unk09D19760 *D_09D19760_game_sub;
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk09D19760_19030_0 *v);

void Unk089BDBE8::func_09C5B020_game_sub() {
    s16 n;
    Unk089BDBE8_60 *e;
    s16 i;
    char *a;

    a = ((char *)this->unkC);
    this->unk29 = 0;
    this->unk2A = 0;
    this->unk38 = 0;
    n = D_09CE6360_game_sub[this->unk24];
    e = this->unk60;
    if (!(u8)(((this->unk48 & 2) != 0) ^ 1) ||
        (this->unkC0 = this->func_09C57000_game_sub(a)) == -1) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    i = 0;
    if (n > 0) do {
        Unk09D19760_19BC0 *o;
        e->unk20 = i;
        e->unk22 = i & 1;
        e->unk0 = o = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 3, (this->unk48 & 4) != 0);
        if (o != 0) {
            o->unk20 = i;
            func_09C56DF8_game_sub(e->unk0, this);
        }
        i++;
        e++;
    } while (i < n);
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}
}
