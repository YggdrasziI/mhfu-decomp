/* unit_09AFD0D8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFD0D8_lobby_task.
 * Names are hypotheses read from the code.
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
extern void func_09AFD1D8_lobby_task(Unk089BB22C *);
extern void func_09AFD378_lobby_task(Unk089BB22C *);
extern void func_09AFD3D0_lobby_task(Unk089BB22C *);
extern void func_09AFD590_lobby_task(Unk089BB22C *);
extern void func_09AFD8F0_lobby_task(Unk089BB22C *);

}

void Unk089BB22C::func_09AFD0D8_lobby_task() {
    if (func_09C1C108(D_09CFB898) != 5 && func_09C1C108(D_09CFB898) != 7) {
        this->unk4 &= ~1;
        return;
    }
    switch (this->unk38) {
    case 0:
        func_09AFD1D8_lobby_task(this);
        break;
    case 1:
        func_09AFD378_lobby_task(this);
        break;
    case 2:
        func_09AFD3D0_lobby_task(this);
        break;
    case 10:
        func_09AFD590_lobby_task(this);
        break;
    case 11:
        func_09AFD8F0_lobby_task(this);
        break;
    }
    this->unk3C++;
}
