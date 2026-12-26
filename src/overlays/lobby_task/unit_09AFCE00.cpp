/* unit_09AFCE00: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AFCE00_lobby_task.
 * Owns a pointer to virtual member at 0x09B0E050 ({0, 0x18, 0} = C::v4),
 * 12 bytes, 8-aligned. Names are hypotheses read from the code.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_effects.h"
#pragma optimize_for_size off
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef void (Unk089BACBC::*PMF)();

#define ANG(x) (6.2831855f * (360.0f * (f32)(x) / 65536.0f / 360.0f))
#define RND() func_088900C4(D_08A631A0, 1)

extern "C" {

extern Unk08A631A0 *D_08A631A0;
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_08865F24(UnkObj_A *, Vec *, s16);

static inline void set_pm(Unk089BB22C *o) {
    PMF pm = &Unk089BACBC::vfunc_18;

    if (pm) {
        o->unk1C = pm;
    }
}

/* func_09AFCE00_lobby_task */
void Unk089BB22C::vfunc_14() {
    this->unk3C = 0;
    switch (this->unk38) {
    case 0:
        func_08865F24((UnkObj_A *)this->unk34, &this->unk50, 2);
        break;
    case 1:
        this->unk40 = 2;
        this->unk42 = this->unk40 * 6;
        func_08865F24((UnkObj_A *)this->unk34, &this->unk50, 2);
        break;
    case 2:
        this->unk40 = 1;
        this->unk42 = this->unk40 * 3;
        func_08865F24((UnkObj_A *)this->unk34, &this->unk50, 2);
        break;
    case 10:
        this->unk70.x = ANG(RND());
        this->unk70.y = ANG(RND());
        this->unk70.z = ANG(RND());
        this->unk40 = RND() & 0xFF;
        this->unk42 = RND() & 0xFF;
        this->unk44 = RND() & 0xFF;
        this->unk60.x = 51.0f;
        this->unk60.y = 0.0f;
        break;
    case 11:
        this->unk46 = 0;
        this->unk48 = (u16)RND() % 12;
        break;
    }
    this->vfunc_18();
    set_pm(this);
}

}
