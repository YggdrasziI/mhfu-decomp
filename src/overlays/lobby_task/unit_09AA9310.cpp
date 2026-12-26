/* unit_09AA9310: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA9310_lobby_task.
 */
#include "unk_classes.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern void func_088D6924(Unk088CE05C *);

void Unk089BAF3C::func_09AA9310_lobby_task() {
    this->func_088CE298();
    this->unk10F8 = 0;
    this->unk10F8 &= ~1;
    this->unk553 = 0;
    *(s32 *)((char *)this + 0x554) = 0;
    this->unk62C = 0;
    this->unk46A = 0;
    func_088D6924(this);
    this->unk410 |= 1;
}

}
