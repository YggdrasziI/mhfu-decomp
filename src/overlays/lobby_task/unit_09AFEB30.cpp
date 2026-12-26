/* unit_09AFEB30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFEB30_lobby_task.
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

extern void func_09AF57C0_lobby_task(u8, u16, Vec *, char *, char *, f32);

}

void Unk089BB24C::func_09AFEB30_lobby_task(char *a1, char *a2) {
    if (this->unk3C > *(s16 *)&this->unk3E) {
        this->unk4 &= ~1;
        return;
    }
    func_09AF57C0_lobby_task(this->unk38 - 1, this->unk40, &this->unk50, a1, a2, this->unk48);
}
