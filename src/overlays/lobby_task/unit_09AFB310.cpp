/* unit_09AFB310: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFB310_lobby_task.
 */
#include "unk_village.h"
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

extern Unk09CFB898 *D_09CFB898;
extern s32 func_09C1C108(Unk09CFB898 *);
extern void func_09AFBA48_lobby_task(Unk089BB1CC *);

}

/* func_09AFB310_lobby_task */
void Unk089BB1CC::vfunc_18() {
    if (func_09C1C108(D_09CFB898) != 2) {
        this->unk4 &= ~1;
        return;
    }
    this->unk3E++;
    switch (this->unk39) {
    case 0:
    case 4:
    case 5:
        this->func_09AFB438_lobby_task();
        break;
    case 1:
    case 2:
    case 3:
        this->func_09AFB528_lobby_task();
        break;
    case 6:
        this->func_09AFB7D8_lobby_task();
        break;
    case 10:
        this->func_09AFB898_lobby_task();
        break;
    case 14:
    case 15:
        func_09AFBA48_lobby_task(this);
        break;
    }
}
