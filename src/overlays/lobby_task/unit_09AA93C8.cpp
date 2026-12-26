/* unit_09AA93C8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA93C8_lobby_task.
 */
#include "unk_ground.h"
#include "unk_classes.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;

extern void func_08865934(UnkObj_A *);
extern void func_09AAA688_lobby_task(UnkObj_A *);
extern void func_09AAFBF0_lobby_task(UnkObj_A *);
extern void func_09AB1A58_lobby_task(UnkObj_A *);
extern void func_09AB2130_lobby_task(UnkObj_A *);
extern void func_088D6B00(UnkObj_A *);
extern void func_088D6D10(UnkObj_A *);
extern void func_088D71B8(UnkObj_A *);
extern void func_088D5C7C(UnkObj_A *);
extern void func_09C416E0(UnkObj_A *, s32);
extern s32 func_09C3E598(Unk09D1A060 *, UnkObj_A *, char *, char *, f32 *, char *, s32);
extern void func_09AAF190_lobby_task(UnkObj_A *);
extern u8 func_09AA9650_lobby_task(UnkObj_A *);
extern void func_08866050(UnkObj_A *);
extern void func_09AB0A58_lobby_task(UnkObj_A *);
}

static inline void run_state(Unk089BAF3C *o) {
    switch (o->unk298) {
    case 0:
        func_09AAA688_lobby_task(o);
        break;
    case 6:
        func_09AAFBF0_lobby_task(o);
        break;
    case 7:
        func_09AB1A58_lobby_task(o);
        break;
    case 8:
        func_09AB2130_lobby_task(o);
        break;
    }
}

void Unk089BAF3C::func_09AA93C8_lobby_task() {
    f32 h;

    this->unk614 &= ~8;
    func_08865934(this);
    this->unk210.x = this->unk200.x;
    this->unk210.y = this->unk200.y;
    this->unk210.z = this->unk200.z;
    this->unk210.w = this->unk200.w;
    this->unk410 &= ~2;
    this->unk614 &= ~4;
    run_state(this);
    if ((s32)((this->unk410 & 4) != 0) != 0) {
        this->unk614 &= ~4;
        run_state(this);
        this->unk410 &= ~4;
    }
    this->unk565 = 0;
    func_088D6B00(this);
    func_088D6D10(this);
    func_088D71B8(this);
    func_088D5C7C(this);
    if (this->unk1E6 == D_089CC438->unk28) {
        func_09C416E0(this, 0);
    }
    if (func_09C3E598(D_09D1A060, this, (char *)&this->unk200, (char *)((char *)this + 0x290), &h, (char *)&this->unk2A0, 0) == 1) {
        this->unk2CC = h;
    }
    this->unk200.y = this->unk2CC;
    this->unk614 &= ~0x40;
    if (this->unk1E6 == D_089CC438->unk28) {
        func_09AAF190_lobby_task(this);
    }
    if (func_09AA9650_lobby_task(this) == 0) {
        this->unk614 &= ~0x400;
    } else {
        this->unk614 |= 0x400;
    }
    func_08866050(this);
    func_09AB0A58_lobby_task(this);
}
