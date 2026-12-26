/* unit_09ABB558: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ABB558_lobby_task.
 */
#include "unk_classes.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

extern "C" {

extern void func_08864554(Unk089BB034 *);
extern void func_08865ADC(Unk089BB034 *, s32, s32, s32);
extern void func_09ABE318_lobby_task(Unk089BB034 *);

void Unk089BB034::func_09ABB558_lobby_task() {
    func_08864554(this);
    func_08865ADC(this, 0, 0, 0);
    this->unk482 = 0;
    this->unk483 = 0;
    this->unk48C[3] = 0;
    this->unk48C[2] = 0;
    this->unk48C[1] = 0;
    this->unk48C[0] = 0;
    this->unk4D0 = 0;
    this->unk4D6 = 0;
    this->unk4D8 = 0.0f;
    this->unk4DC = 0.0f;
    this->unk4EA = 0;
    this->unk4EB = 0;
    this->unk4EE = 0;
    this->unk4F0 = 0;
    this->unk4F2 = 0;
    this->unk4F4 = 0;
    this->unk4F6 = 0;
    this->unk4FE = 0xFFFF;
    *(s16 *)((char *)this + 0x4FC) = 0;
    this->unk500 = 0;
    this->unk506 = 0;
    this->unk485 = 0;
    func_09ABE318_lobby_task(this);
    this->unk1C0 = 7;
}

}
