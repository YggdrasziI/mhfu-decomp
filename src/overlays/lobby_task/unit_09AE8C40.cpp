/* unit_09AE8C40: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE8C40_lobby_task.
 */
#include "unk_box.h"
#include "unk_game.h"

#pragma exceptions off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;

extern u16 func_08853ABC(Unk089CC438 *, u16, u16, u16);

/* Gives back the two items held by the cursor. */
void Unk09B22D70_A888::func_09AE8C40_lobby_task() {
    if (this->unk36 == 2 && this->unk39 == 4) {
        if (this->unk94 == 1) {
            func_08853ABC(D_089CC438, this->unk8A, 1, 0xFFFF);
            func_08853ABC(D_089CC438, this->unk8E, 1, 0xFFFF);
        } else {
            func_08853ABC(D_089CC438, this->unk8A, 1, this->unk88);
            func_08853ABC(D_089CC438, this->unk8E, 1, this->unk8C);
        }
    }
}

}
