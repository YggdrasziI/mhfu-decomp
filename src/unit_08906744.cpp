/* unit_08906744: 0x08906744-0x08906934 (ULES01213)
 *
 * Bounds (hypothesis): the 3 functions of a Metrowerks object between the VFPU
 * code and the start-up code. func_0890682C runs its three steps; the 12-byte
 * constants have the shape of pointers to member functions (notes/COMPILER.md).
 */
#include "unk_task_new.h"
#include "unk_main.h"

#pragma exceptions off

typedef unsigned short u16;
typedef int s32;
typedef unsigned char u8;
typedef void (Unk089BAB98::*PMF)();

extern "C" {
extern Unk08A631A0 *D_08A631A0;
extern void func_08897298(char **);
extern u8 func_08890284(Unk08A631A0 *, u16, s32);
extern void func_08890144(Unk08A631A0 *, unsigned short, s32);
extern s32 func_088901E0(Unk08A631A0 *, ...);
extern void func_088901F8(Unk08A631A0 *, u16, s32);
}

Unk089BAEC8::Unk089BAEC8() {
    this->unk1C = 0;
}

Unk089BAEC8::~Unk089BAEC8() {
}

void Unk089BAEC8::vfunc_10() {
    switch (this->unk1C) {
    case 0:
        if (func_08890284(D_08A631A0, 0x3F, 1) == 0) {
            func_08890144(D_08A631A0, 0x4A, 1);
            this->unk1C++;
        } else {
            this->unk1C += 2;
        }
        break;
    case 1:
        if (func_088901E0(D_08A631A0)) break;
        func_088901F8(D_08A631A0, 0x4A, 1);
        this->unk1C++;
    default:
        this->unk1C = 0;
        {
            PMF pm = (PMF)&Unk089BAEC8::func_09A5F280_movie_task;
            if (pm) {
                this->unk4 = pm;
            }
        }
        break;
    }
}
