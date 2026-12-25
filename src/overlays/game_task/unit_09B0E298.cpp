/* unit_09B0E298: 0x09B0E298-0x09B0E460, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B0E298_game_task.
 */
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_kinds.h"

typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern void func_09C6F220(Unk09AC46B0 *, s32, s32);
extern void func_09B645E8_game_task(Unk09C18FD0 *, Unk09AC46B0 *, s32);
extern void func_09ACD390_game_task(char *, s32, Vec *, f32);
extern void func_09B0E630_game_task(Unk09AC46B0 *);
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Vec D_09BDA8D0_game_task;
}

void Unk089BC65C::func_09B0E298_game_task() {
    switch (this->unk324) {
    case 0x3EB:
        if (func_08864348(&this->unk80, 0, 18.0f)) {
            func_09C6F220(this, 1, 0);
        }
        break;
    case 0x3EC:
        if (func_08864348(&this->unk80, 0, 20.0f)) {
            func_09C6F220(this, 1, 0);
        }
        break;
    case 0x3F0:
        if (func_08864348(&this->unk80, 0, 12.0f)) {
            func_09C6F220(this, 1, 0);
        }
        break;
    case 0x3F1:
    case 0x3F2:
        if (func_08864348(&this->unk80, 0, 14.0f)) {
            func_09C6F220(this, 1, 0);
        }
        break;
    case 0x3FF:
        if (func_08864348(&this->unk80, 0, 32.0f)) {
            func_09B645E8_game_task(D_09C18FD0_game_task, this, 2);
        }
        if (func_08864348(&this->unk80, 0, 22.0f)) {
            func_09C6F220(this, 0x1B, 0);
        }
        break;
    case 0x414:
        func_09ACD390_game_task((char *)this, 0xF, &D_09BDA8D0_game_task, 1.0f);
        break;
    default:
        func_09B0E630_game_task(this);
        break;
    }
}
