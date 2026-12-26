/* unit_09B6BDC0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6BDC0_game_task.
 * Owns the pointer(s) to member at 0x09BFE0F0 (virtual, +0x28).
 */
#include "unk_sound.h"
#include "unk_lists.h"
#include "unk_game.h"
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

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_09B642D0_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16, u8);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09CB22E8(Vec *, s32, f32);

static inline void set_step(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

#define IS_LOCAL(o) ((o)->unk18 == D_089CC438->unk6AF0E)

void Unk089BD35C::func_09B6BDC0_game_task() {
    if (++this->unkC2 >= 0x4B) {
        if (IS_LOCAL(this)) {
            switch (this->unkD) {
            case 0x10:
                func_09C752D0(&this->unk40, 0x10, 1.5f);
                func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)this->unk10), &this->unk40, 0x14, this->unk18, this->unk8A);
                break;
            case 0x16:
                func_09CB22E8(&this->unk40, 0xD, 1.5f);
                func_09CB22E8(&this->unk40, 0xE, 1.5f);
                func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)this->unk10), &this->unk40, 0x21, this->unk18, this->unk8A);
                func_08883B54(D_08A62D8C, 1, 0x93, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 1, 0, 0, 0);
                break;
            default:
                func_09C752D0(&this->unk40, 0, 1.0f);
                func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)this->unk10), &this->unk40, 0, this->unk18, this->unk8A);
                break;
            }
        }
        set_step(this);
    } else {
        switch (this->unkD) {
        case 4:
        case 0x10:
        default:
            if (this->unkC2 < 0x37) {
                if (this->unk8B == 0) {
                    s32 d = 0x37 - this->unkC2;

                    if (0.8f * this->unkC4 > d && d > 2) {
                        this->unk8B = 2;
                    }
                } else if (--this->unk8B == 0) {
                    this->unkC4 = 0x37 - this->unkC2;
                }
                if (IS_LOCAL(this)) {
                    if (this->unkC2 == 1) {
                        func_08883B54(D_08A62D8C, 1, 0x24, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 1, 0, 0, 0);
                    }
                    if (this->unkC2 != 0 && this->unkC2 % 15 == 0) {
                        func_08883B54(D_08A62D8C, 1, 0x25, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 1, 0, 0, 0);
                    }
                    if (this->unkC2 & 1) {
                        func_09C58C50(0xC000, 0, 2, &this->unk40, 1.0f);
                    }
                }
            }
            break;
        case 0x16:
            if (this->unkC2 == 0x3E) {
                if (IS_LOCAL(this)) {
                    func_08883B54(D_08A62D8C, 1, 0x92, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 1, 0, 0, 0);
                }
            }
            this->func_09B6C760_game_task();
            break;
        }
    }
}

}
