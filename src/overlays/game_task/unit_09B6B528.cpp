/* unit_09B6B528: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6B528_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern UnkRec28_B *D_09BFDD88_game_task[];
extern s8 D_09BFDEF0_game_task[];
extern char D_09BFDEE8_game_task[];
extern u8 func_088D6A1C(UnkObj_A *, u8);

void Unk089BD35C::func_09B6B528_game_task() {
    char *owner = ((char *)this->unk10);

    this->func_09B67638_game_task(0);
    this->func_09B674C0_game_task((UnkObj_A *)((char *)this->unk10), D_09BFDEF0_game_task[this->unkD], D_09BFDEE8_game_task);
    this->unk34 = D_09BFDD88_game_task[this->unk26];
    this->unk38 = 0;
    this->unk14 = 0;
    if (func_088D6A1C((UnkObj_A *)owner, 0x45) == 1) {
        this->unk8A = 1;
    } else {
        this->unk8A = 0;
    }
    this->unk8B = 0;
    this->unkC4 = 0;
}

}
