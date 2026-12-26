/* unit_09B9DB60: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B9DB60_game_task.
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_lists.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned long long u64;
typedef float f32;

typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern F2 D_09C0B6D8_game_task;
extern f32 D_09C0B6E0_game_task;
extern F2 D_09C0B6E8_game_task;
extern f32 D_09C0B6F0_game_task;
extern s32 __ptmf_test(f32 *);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern s32 func_09A878E8_game_task(Unk089BB330 *);
extern void func_09B642D0_game_task(Unk09C18FD0 *, UnkObj_A *, Vec *, s32, u16, u8);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);
extern void func_09C752D0(Vec *, s32, f32);

static inline void set_pmf1(Unk089BDA18 *o) {
    F3 f;

    f.a = D_09C0B6D8_game_task.a;
    f.b = D_09C0B6D8_game_task.b;
    f.c = D_09C0B6E0_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        o->unk78 = *(PMF *)&f;
    }
}

static inline void set_pmf2(Unk089BDA18 *o) {
    F3 f;

    f.a = D_09C0B6E8_game_task.a;
    f.b = D_09C0B6E8_game_task.b;
    f.c = D_09C0B6F0_game_task;
    if (__ptmf_test((f32 *)&f) != 0) {
        o->unk78 = *(PMF *)&f;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

void Unk089BDA18::func_09B9DB60_game_task() {
    UnkObj_A *owner = this->unk10;

    switch (this->unk89) {
    case 0:
        if (this->unkD == 1) {
            this->unkA0.x += 0.1f;
        } else {
            this->unkA0.x += 0.033333335f;
        }
        if (--this->unkC2 <= 0) {
            this->unk89 += 1;
            if (this->unkD == 1) {
                this->unkA0.x = 3.0f;
            } else {
                this->unkA0.x = 1.0f;
            }
        }
        if (func_09A878E8_game_task((Unk089BB330 *)owner) != 1) {
            set_pmf1(this);
            return;
        }
        break;
    case 1:
        if (this->unkC2 >= 0x3C) {
            this->unk89 += 1;
            this->unk8A = 0xF;
            if (this->unk18 == cur_id(D_089CC438)) {
                func_08883B54(D_08A62D8C, 1, 0x24, 0, this->unkC, 0, &this->unk40, 1, 0, 0, 0);
            }
        }
    case 2:
        if (++this->unkC2 > 0x153 || func_09A878E8_game_task((Unk089BB330 *)owner) != 1) {
            if (this->unk18 == cur_id(D_089CC438)) {
                func_09C752D0(&this->unk40, 0, 1.0f);
                if (this->unkD == 1) {
                    func_09B642D0_game_task(D_09C18FD0_game_task, this->unk10, &this->unk40, 0x38,
                                            this->unk18, this->unkE0);
                } else {
                    func_09B642D0_game_task(D_09C18FD0_game_task, this->unk10, &this->unk40, 0x37,
                                            this->unk18, this->unkE0);
                }
            }
            set_pmf2(this);
            return;
        }
        if (this->unk8B == 0) {
            s32 n = 0x140 - this->unkC2;

            if (0.8f * (f32)this->unkC4 > (f32)n && n > 2) {
                this->unk8B = 2;
            }
        } else if (--this->unk8B == 0) {
            this->unkC4 = 0x140 - this->unkC2;
        }
        if (this->unk18 == cur_id(D_089CC438) && this->unkC2 >= 0x3C) {
            if (this->unkC2 & 1) {
                func_09C58C50(0xC000, 0, 2, &this->unk40, 1.0f);
            }
            if (--this->unk8A <= 0) {
                this->unk8A = 0xF;
                func_08883B54(D_08A62D8C, 1, 0x25, 0, this->unkC, 0, &this->unk40, 1, 0, 0, 0);
            }
        }
        break;
    }
    this->func_09B9DA48_game_task(owner);
}

}
