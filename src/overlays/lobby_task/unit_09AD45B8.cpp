/* unit_09AD45B8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AD45B8_lobby_task.
 */
#include "unk_classes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern void func_09AD4640_lobby_task(Unk089BB034 *);

void Unk089BB034::func_09AD45B8_lobby_task() {
    this->unk4FC += 1;
    if (this->unk4FE != this->unk324) {
        this->unk4FE = this->unk324;
        this->unk4FC = 0;
    }
    switch (this->unk1E8) {
    case 0:
        break;
    case 1:
        break;
    case 2:
        break;
    case 4:
        break;
    case 3:
        func_09AD4640_lobby_task(this);
        break;
    }
}

}
