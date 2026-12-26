/* unit_09CA79F0: 0x09CA79F0-0x09CA7BC8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CA79F0_game_sub.
 */
#include "unk_main.h"
#include "unk_lists.h"
#include "unk_game.h"

/* func_09CA79F0_game_sub (game_sub.ovl, ULES01213)
 *
 * C++ (virtual call through $t9, pointers to virtual members). Allocates an
 * effect record from the D_09D19760_game_sub list; on failure stores &Unk09D19760_19030_0::vfunc_24
 * at +0x4C. Otherwise links it, sets the kind fields from the halfword at
 * D_089CC438 + 0x6AF0E, a random value, the position +0x70 = owner +0x200
 * + {0, 160, 0}, calls func_09CA7DE0_game_sub, sets flag 0x10, calls
 * virtual slot +0x20 and stores &Unk09D19760_19030_0::vfunc_20 at +0x4C.
 * Owns, in .data: the initialised static Vec {0, 160, 0, 0} at 0x09CF5FC0
 * (D_09CF5FC0_game_sub, 16 bytes) and the pointer-to-member constants
 * {0, 0x24, 0} = &Unk09D19760_19030_0::vfunc_24 at 0x09CF5FD0 (D_09CF5FD0/D_09CF5FD8_game_sub) and
 * {0, 0x20, 0} = &Unk09D19760_19030_0::vfunc_20 at 0x09CF5FE0 (D_09CF5FE0/D_09CF5FE8_game_sub),
 * 12 bytes each. Matching note: the parameter order of vec_add (b, dst, a)
 * sets the registers of its three addresses.
 * C, VB, structure and member names are hypotheses read from the code.
 */
typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef unsigned int u32;

typedef void (Unk09D19760_19030_0::*PMF)();

struct VB {
    virtual void vfunc_08();
    virtual void vfunc_0C();
    virtual void vfunc_10();
    virtual void vfunc_14();
    virtual void vfunc_18();
    virtual void vfunc_1C();
    virtual void vfunc_20();
};

static inline void vec_add(Vec *b, Vec *dst, Vec *a) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09D19760 *D_09D19760_game_sub;
u16 func_088900C4(Unk08A631A0 *, s32);
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BE020 *v);
s32 func_09CA7DE0_game_sub(Unk089BE020 *, s32, s32, s32, s32, s32, Vec *, s32);

void Unk089BE020::func_09CA79F0_game_sub() {
    static Vec ofs = {0.0f, 160.0f, 0.0f, 0.0f};

    this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, (this->unk20 & 0xFF000000) >> 24, 0);
    if (this->unk44 == 0) {
        PMF pm = &Unk09D19760_19030_0::vfunc_24;
        if (pm) {
            this->unk4C = pm;
        }
        return;
    }
    func_09C56DF8_game_sub(this->unk44, this);
    this->unk41 = 1;
    this->unk60 = D_089CC438->unk6AF0E;
    switch (this->unk60) {
    case 0xD:
        this->unk62 = 0xD;
        this->unk68 = 0x54;
        break;
    case 0x2E:
        this->unk62 = 0x17;
        this->unk68 = 0x55;
        break;
    }
    this->unk64 = func_088900C4(D_08A631A0, 1);
    vec_add(&ofs, &this->unk70, &this->unkC->unk200);
    func_09CA7DE0_game_sub(this, 7, this->unk68, 0, 0x80, this->unk20, &this->unk10, 2);
    this->unk48 |= 0x10;
    this->vfunc_20();
    {
        PMF pm = &Unk09D19760_19030_0::vfunc_20;
        if (pm) {
            this->unk4C = pm;
        }
    }
}

}
