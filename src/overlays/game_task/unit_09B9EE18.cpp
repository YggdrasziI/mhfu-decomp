/* unit_09B9EE18: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9EE18_game_task.
 * Owns two pointers to virtual members {0, 0x28, 0} (C::v8), 12 bytes each,
 * 8-aligned: 0x09C0B8A8 and 0x09C0B8B8.
 */
#include "unk_ground.h"
#include "unk_objects.h"
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_lists.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CC438 *D_089CC438;
extern Unk09D1A060 *D_09D1A060;
extern s32 func_09B52158_game_task(UnkObj_A *);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);
extern void func_09AAD3B0_game_task(void *v, f32 f, UnkObj_A *owner, s32 kind);
extern void func_09B64140_game_task(Unk09C18FD0 *, UnkObj_A *, Vec *, s32);

static inline void set_step(Unk089BDAB0 *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

void Unk089BDAB0::func_09B9EE18_game_task() {
    UnkObj_A *owner;
    f32 y;

    owner = this->unk10;
    switch (this->unk89) {
    case 0:
        switch (func_09B52158_game_task(owner)) {
        case 0:
            this->unk89++;
            this->func_09B9F548_game_task(owner);
            switch (this->unkD) {
            case 0:
                if (((s32)this->unk40.x & 7) < 4) {
                    this->unkA0.y = 23.5f;
                } else {
                    this->unkA0.y = 26.5f;
                }
                break;
            }
            this->unkB0.y = -1.0f;
            break;
        case 1:
            return;
        default:
            set_step(this, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        break;
    case 1:
        this->unk40.x += this->unkE0.x;
        this->unk40.z += this->unkE0.z;
        this->unk40.y += this->unkA0.y;
        this->unkA0.y += this->unkB0.y;
        this->unkB0.y += -0.15f;
        this->func_09B9F6D0_game_task();
        y = func_09C3FB70(D_09D1A060, &this->unk40, &this->unk50);
        if (this->unk40.y < y) {
            if (this->unk18 == D_089CC438->unk6AF0E) {
                switch (this->unkD) {
                case 0:
                    if (this->unk128 == 1.0f) {
                        func_09AAD3B0_game_task(&this->unk40, 1.0f, this->unk10, 0);
                        func_09B64140_game_task(D_09C18FD0_game_task, this->unk10, &this->unk40, 0x2F);
                    } else {
                        func_09AAD3B0_game_task(&this->unk40, 2.0f, this->unk10, 1);
                        func_09B64140_game_task(D_09C18FD0_game_task, this->unk10, &this->unk40, 0x34);
                    }
                    set_step(this, &Unk09C18FD0_502C::vfunc_28);
                    break;
                }
            }
        }
        break;
    }
}

}
