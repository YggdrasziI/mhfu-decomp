/* unit_09C6C190: 0x09C6C190-0x09C6C384, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C6C190_game_sub.
 * Owns four pointer-to-member constants in its .data (0x09CE9E80-0x09CE9EBC):
 * {0, 0x24, 0} (C::v7), then {0, -1, x} for func_09C6C388_game_sub,
 * func_09C6C440_game_sub and func_09C6C618_game_sub; their mangled member
 * names are resolved by config/ULES01213/game_sub.aliases.ld.
 */
#include "unk_lists.h"
#include "unk_objects.h"

/* func_09C6C190_game_sub, overlay game_sub.ovl (ULES01213)
 *
 * Registers the object with func_08865F24, sets its height and scale,
 * allocates its record (func_09C336F0_game_sub); on failure stores the
 * pointer to virtual member {0, 0x24, 0} at +0x4C, else links the record
 * (func_09C56DF8_game_sub), calls func_09C6C388_game_sub and stores three
 * pointers to members {0, -1, func} at +0x4C, +0x204, +0x210.
 * Owns its .data: four 12-byte PMF constants at 0x09CE9E80, 0x09CE9E90,
 * 0x09CE9EA0, 0x09CE9EB0 (members func_09C6C388/09C6C440/09C6C618_game_sub
 * need aliases). Field and class names are placeholders.
 */
typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {
extern Unk09D19760 *D_09D19760_game_sub;
void func_08865F24(UnkObj_A *, Vec *, s16);
Unk09D19760_19BC0 *func_09C336F0_game_sub(Unk09D19760 *p, u8 count, u8 val, u8 mode);
void func_09C56DF8_game_sub(Unk09D19760_19BC0 *p, Unk089BDD50 *v);

void Unk089BDD50::func_09C6C190_game_sub() {
    func_08865F24(this->unkC, &this->unk10, 0x12);
    this->unk10.y = this->unkC->unk2CC;
    this->unk3A = this->unkC->unk1F4;
    *(s32 *)&this->unk3C = 0x3FE00000;
    this->unk10.y += 13.0f * this->unk3C;
    if ((this->unk44 = func_09C336F0_game_sub(D_09D19760_game_sub, 1, 0xC, (this->unk48 & 4) != 0)) == 0) {
        this->unk48 &= ~0x10;
        {
            PMF pm = &Unk09D19760_19030_0::vfunc_24;
            if (pm) {
                this->unk4C = pm;
            }
        }
        return;
    }
    this->unk41 = 1;
    func_09C56DF8_game_sub(this->unk44, this);
    this->func_09C6C388_game_sub();
    {
        PMF pm = (PMF)&Unk089BDD50::func_09C6C388_game_sub;
        if (pm) {
            this->unk4C = pm;
        }
    }
    {
        void (Unk089BDD50::*pm)(Unk09D19760_19BC0 *) = &Unk089BDD50::func_09C6C440_game_sub;
        if (pm) {
            this->unk204 = pm;
        }
    }
    {
        void (Unk089BDD50::*pm)() = &Unk089BDD50::func_09C6C618_game_sub;
        if (pm) {
            this->unk210 = pm;
        }
    }
}
}
