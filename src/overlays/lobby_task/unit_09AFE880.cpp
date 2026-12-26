/* unit_09AFE880: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFE880_lobby_task.
 */
#include "unk_village.h"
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

extern Unk09CFBBF0 *D_09CFBBF0;
extern char D_09B0E078_lobby_task[];
extern char D_09B0E0A0_lobby_task[];
extern char D_09B0E0B8_lobby_task[];
extern char D_09B0E0E0_lobby_task[];
extern char D_09B0E0F8_lobby_task[];
extern char D_09B0E130_lobby_task[];
extern char D_09B0E150_lobby_task[];
extern char D_09B0E188_lobby_task[];


}

/* func_09AFE880_lobby_task */
void Unk089BB24C::vfunc_18() {
    if (D_09CFBBF0->unk5 != 3) {
        this->unk4 &= ~1;
        return;
    }
    this->unk3C += 1;
    switch (this->unk38) {
    case 0:
        this->func_09AFE9A8_lobby_task();
        break;
    case 1:
        this->func_09AFEB30_lobby_task(D_09B0E078_lobby_task, D_09B0E0A0_lobby_task);
        break;
    case 2:
        this->func_09AFEB30_lobby_task(D_09B0E0B8_lobby_task, D_09B0E0E0_lobby_task);
        break;
    case 3:
        this->func_09AFEB30_lobby_task(D_09B0E0F8_lobby_task, D_09B0E130_lobby_task);
        break;
    case 4:
        this->func_09AFEB30_lobby_task(D_09B0E150_lobby_task, D_09B0E188_lobby_task);
        break;
    case 5:
        this->func_09AFEB90_lobby_task();
        break;
    case 10:
        this->func_09AFEC38_lobby_task();
        break;
    }
}
