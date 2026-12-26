/* unit_09AFEB90: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFEB90_lobby_task.
 */
#include "unk_vec.h"
#include "unk_effects.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern char D_09B0E1A0_lobby_task[];
extern char D_09B0E1D8_lobby_task[];

extern void func_09AF57C0_lobby_task(u8, u16, Vec *, char *, char *, f32);

}

void Unk089BB24C::func_09AFEB90_lobby_task() {
    s32 i;

    if (*(s16 *)&this->unk3E < this->unk3C) {
        this->unk4 &= ~1;
        return;
    }
    if (this->unk3C > 3 && (this->unk3C & 1) == 0) {
        for (i = 0; i < 2; i++) {
            func_09AF57C0_lobby_task(this->unk38 - 1, this->unk40, &this->unk50,
                                     D_09B0E1A0_lobby_task, D_09B0E1D8_lobby_task, this->unk48);
        }
    }
}
