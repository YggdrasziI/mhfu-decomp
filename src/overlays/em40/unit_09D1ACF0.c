/* func_09D1ACF0_em40 (em40.ovl, ULES01213) */
#include "unk_game.h"
#include "unk_objects.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;

extern void func_09D1B770_em40(UnkObj_A *);

void func_09D1ACF0_em40(UnkObj_A *self) {
    func_09D1B770_em40(self);
    if (D_089CC438->unk6AF10 == 9) {
        *(s16 *)((char *)self + 0x29A) = 0x5A;
        if (*(s16 *)((char *)self + 0x4AE) == 0) {
            self->unk1F4 = 0x8A76;
            *(s32 *)((char *)self + 0x200) = 0x463AB39A;
            *(s32 *)((char *)self + 0x204) = 0x447C8000;
            *(s32 *)((char *)self + 0x208) = 0x4678CF33;
        } else {
            self->unk1F4 = 0x4861;
            *(s32 *)((char *)self + 0x200) = 0x4569F333;
            *(s32 *)((char *)self + 0x204) = 0x447C8000;
            *(s32 *)((char *)self + 0x208) = 0x46325C00;
        }
    }
}
