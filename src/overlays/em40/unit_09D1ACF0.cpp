/* func_09D1ACF0_em40 (em40.ovl, ULES01213) */
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_kinds.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;

extern void func_09D1B770_em40(Unk089BB798 *);
}

void Unk089BB798::func_09D1ACF0_em40() {
    func_09D1B770_em40(this);
    if (D_089CC438->unk6AF10 == 9) {
        this->unk29A = 0x5A;
        if (this->unk4AE == 0) {
            this->unk1F4 = 0x8A76;
            *(s32 *)&this->unk200.x = 0x463AB39A;
            *(s32 *)&this->unk200.y = 0x447C8000;
            *(s32 *)&this->unk200.z = 0x4678CF33;
        } else {
            this->unk1F4 = 0x4861;
            *(s32 *)&this->unk200.x = 0x4569F333;
            *(s32 *)&this->unk200.y = 0x447C8000;
            *(s32 *)&this->unk200.z = 0x46325C00;
        }
    }
}
