/* unit_09AFB528: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFB528_lobby_task.
 */
#include "unk_sound.h"
#include "unk_vec.h"
#include "unk_effects.h"

#pragma exceptions off
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {

extern Unk08A62D8C *D_08A62D8C;
extern void func_09C670A8(Vec *, s32, s32, f32, Vec *);
extern void func_09AF39B8_lobby_task(Vec *, u8, f32, u8);
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

}

void Unk089BB1CC::func_09AFB528_lobby_task() {
    this->unk50.x += this->unk80.x;
    this->unk50.z += this->unk80.z;
    this->unk90.x -= 0.5235988f;
    switch (this->unk38) {
    case 0:
        if (this->unk3E >= this->unk40) {
            this->unk80.y = 219.0f - this->unk70.y;
            this->unk50.y = 219.0f;
            this->unk3E = 0;
            this->unk38++;
        } else {
            this->unk50.y = this->unk60.y + this->func_09AFBC80_lobby_task((f32)(this->unk40 * 2), this->unk80.y, (f32)(u32)this->unk3E);
        }
        break;
    case 1:
        if (this->unk3E >= this->unk41) {
            vec_copy(&this->unk70, &this->unk50);
            {
                Vec p = {5351.0f, 132.0f, 5056.0f, 0.0f};
                Vec v = {0.209439531f, -0.0104719764f, 0.0628318563f, 0.0f};

                func_09C670A8(&p, 0, 3, 3.0f, 0);
                p.y += 17.0f;
                func_09C670A8(&p, 2, 3, 2.25f, 0);
                func_09C670A8(&p, 4, 3, 0.6f, &v);
                func_09AF39B8_lobby_task(&p, 5, 1.6f, 0);
                func_09AF39B8_lobby_task(&p, 5, 1.6f, 1);
                func_08883B54(D_08A62D8C, 3, 0x36, 0, 0x80, 8, &this->unk50, 2, 0, 0, 0);
            }
            this->unk38++;
        } else {
            this->unk50.y = this->unk70.y + this->func_09AFBC80_lobby_task((f32)(this->unk41 * 2), this->unk80.y, (f32)(this->unk3E + this->unk41));
        }
        break;
    case 2:
        this->unk4 &= ~1;
        break;
    }
}
