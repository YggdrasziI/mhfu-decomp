/* unit_09A67530: 0x09A67530-0x09A67778, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A67530_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
u16 func_088900C4(Unk08A631A0 *, s32);
void func_09A8B2F0_game_task(UnkObj_A *);
void func_09A68118_game_task(Unk09A652A0 *);
void func_08865CEC(UnkObj_A *, s16);
u8 func_08865CB8(UnkObj_A *, s32, s32);
void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
void func_09A67910_game_task(UnkObj_A *, s32, s32, s32);

void Unk09A652A0::vfunc_6C(unsigned short a1, unsigned short a2, int a3) {
    u16 flags;
    s32 keep;
    s32 lo;

    if ((s32)(this->unk1E6 == D_089CC438->unk28) == 1 && this->unk2A4 != 0 && a1 != 4) {
        return;
    }
    flags = (u16)a3;
    this->unk460 = this->unk298;
    this->unk461 = this->unk299;
    this->unk298 = a1;
    this->unk299 = a2;
    this->unk1D5 = 0;
    this->unk1D6 = 0;
    this->unk1D7 = 0;
    if (flags & 0x20) {
        lo = *(u8 *)&this->unk322;
        this->unk322 = func_088900C4(D_08A631A0, 1) & 0xFF00;
        this->unk322 = this->unk322 | lo;
    } else {
        this->unk322 = func_088900C4(D_08A631A0, 1);
    }
    this->unk410 &= ~4;
    this->unk69C = 1.0f;
    keep = flags & 1;
    if (!keep) {
        func_09A8B2F0_game_task(this);
        *(u8 *)&this->unk67E = 0;
    }
    func_09A68118_game_task((Unk09A652A0 *)this);
    if (this->unk298 == 2) {
        this->unk614 &= ~0x800;
    }
    func_08865CEC(this, 0);
    this->unk288 &= 0x80100;
    this->unk28C = 0;
    this->unk80.unk10[0].unk4 = 2.0f;
    this->unk80.unk10[1].unk4 = 2.0f;
    if ((s32)(this->unk1E6 == D_089CC438->unk28) == 1) {
        if (!(flags & 2)) {
            if (flags & 0x10) {
                this->vfunc_54(6, a3, 0, 0);
            } else {
                this->vfunc_54(1, a3, 0, 0);
            }
        }
    } else if (func_08865CB8(this, 0, 0) != 0) {
        if (!keep) {
            func_09A677F8_game_task(this, 0, 4, 0);
        } else {
            func_09A67910_game_task(this, 0, 4, 0);
        }
    }
}
}
