/* unit_09B84750: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B84750_game_task.
 * After it, the two copies of the inline functions of unk_atan2.h.
 */
#include "unk_lists.h"
#include "unk_ground.h"
#include "unk_sound.h"
#include "unk_game.h"
#pragma exceptions off

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

/* Angle in 1/65536 turns to radians, and back (rounded). */
#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define TO_ANG(r) ((s32)(0.5f + 65536.0f * (r) / 6.2831855f))

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09D1A060 *D_09D1A060_game_sub;

extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern void func_08884748(Unk08A62D8C *, s32, s32, s32, s32, Vec *, s32, s32, s32);
extern f32 func_09B84D20_game_task(f32);
extern f32 func_09B84D48_game_task(f32, f32);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, Vec *);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);
extern void func_09C6F5E8(Vec *, s32, f32);

static inline void rot_y(Vec *v, f32 a) {
    f32 *pa = &a;
    asm {
        lv.q C000, 0(v)
        lv.q C100, 0(v)
        lv.s S110, 0(pa)
        vcst.s S111, VFPU_2_PI
        vmul.s S122, S110, S111
        vsin.s S120, S122
        vcos.s S121, S122
        vmul.s S000, S121, S100
        vmul.s S130, S120, S102
        vadd.s S000, S000, S130
        vmul.s S002, S120, S100
        vmul.s S130, S121, S102
        vsub.s S002, S130, S002
        sv.q C000, 0(v)
    }
}

void Unk089BD4B0::func_09B84750_game_task() {
    this->func_09B67BB8_game_task();
    this->unk1D = 99;
    switch (this->unk89) {
    case 0:
        if (this->unkC2 >= 30) {
            this->unk89++;
            this->unk38 = 0;
            this->unkA0.y = 50.0f;
            this->unkB0.y = -1.5f;
            this->unkA0.z = 0.0f;
            this->unkB0.z = 1.0f;
            rot_y(&this->unkA0, ANG(this->unk90[1]));
            rot_y(&this->unkB0, ANG(this->unk90[1]));
            if (this->unk18 == D_089CC438->unk6AF0E) {
                func_08883B54(D_08A62D8C, 1, 0x99, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 0xE, 0, 0, 0);
            }
        } else if (this->unkC2 == 22) {
            if (this->unk18 == D_089CC438->unk6AF0E) {
                Vec v;

                v.x = this->unk40.x;
                v.y = this->unk40.y - 50.0f;
                v.z = this->unk40.z;
                v.w = 0.0f;
                func_09C6F5E8(&v, 7, 1.2f);
            }
        }
        this->unk90[2] += this->unkC2 << 8;
        break;
    case 1:
        if (this->unkC2 >= 40) {
            this->unk89++;
            this->unk14 = 1;
            this->func_09B67650_game_task(0x100);
        }
    case 2:
        if (this->unk18 == D_089CC438->unk6AF0E) {
            if (func_09C3FB70(D_09D1A060_game_sub, &this->unk40, 0) > this->unk40.y) {
                this->unk3C = 1;
            }
        }
        if (this->unkC2 >= 240) {
            this->unkC2 = 9000;
            this->unk76 = 1;
        }
        *(u16 *)&this->unk90[1] = TO_ANG(func_09B84D48_game_task(this->unkA0.x, this->unkA0.z));
        *(u16 *)&this->unk90[0] = TO_ANG(-func_09B84D48_game_task(this->unkA0.y,
            func_09B84D20_game_task(this->unkA0.x * this->unkA0.x + this->unkA0.z * this->unkA0.z)));
        this->unk90[0] += 0x4000;
        this->unk90[0] = (u16)this->unk90[0];
        this->unk90[2] += 0x2000;
        if (this->unkA0.y < 0.0f) {
            this->unkB0.y = -3.0f;
        }
        if (this->unk18 == D_089CC438->unk6AF0E) {
            if (this->unkC2 & 1) {
                s32 ry = (u16)TO_ANG(func_09B84D48_game_task(this->unkA0.x, this->unkA0.z));
                u16 rx = TO_ANG(-func_09B84D48_game_task(this->unkA0.y,
                    func_09B84D20_game_task(this->unkA0.x * this->unkA0.x + this->unkA0.z * this->unkA0.z)));

                func_09C58C50((u16)(rx + 0x8000), ry, 2, &this->unk40, 2.0f);
            }
        }
        break;
    default:
        return;
    }
    if (this->unk18 == D_089CC438->unk6AF0E) {
        if (this->unkC2 == 1) {
            func_08883B54(D_08A62D8C, 1, 0x24, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 1, 0, 0, 0);
        }
        if (this->unkC2 != 0 && this->unkC2 % 15 == 0) {
            func_08883B54(D_08A62D8C, 1, 0x25, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 1, 0, 0, 0);
        } else if (this->unkC2 > 1) {
            func_08884748(D_08A62D8C, 1, 0, this->func_09B67BE8_game_task(), 0, &this->unk40, 1, 0, 0);
        }
    }
}

}

#define VFPU_SQRT func_09B84D20_game_task
#define VFPU_ATAN2 func_09B84D48_game_task
#include "unk_atan2.h"
