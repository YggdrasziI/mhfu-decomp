/* unit_088D8DF4: 0x088D8DF4-0x088D92F8 (ULES01213)
 *
 * Bounds (hypothesis): 2 functions between unit_088D8DA4 and the asm piece
 * text_088D92F8.
 *
 * func_088D8DF4 sums the values of func_0885CF9C for the five items at
 * +0x4E8...+0x524 and of func_0885D1D4 for one key. func_088D8ED4 computes
 * the 16-bit value at +0x420 of the object whose id is the global one (base
 * of func_0885D300, bonuses from pairs, items and states, then factors) and
 * stores it divided by 100 at +0x380.
 *
 * C++: bool conversions, an inline test of the object id against the
 * global one.
 */
#include "unk_classes.h"
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;

extern s8 func_0885CF9C(Unk08A62C54 *, Unk089CC438_4C0 *, s32);
extern s8 func_0885D1D4(Unk08A62C54 *, Unk088CE05C *, s32);
extern s16 func_0885D300(Unk08A62C54 *, Unk09A652A0 *, u8, u8);
extern s32 func_088568AC(Unk089CC438 *, u16);
extern u8 func_088D6A1C(Unk088CE05C *, u8);
extern u8 func_088D6A54(Unk088CE05C *, u8);
extern u8 func_088DAE98(Unk088CE05C *, s32);

static inline bool is_own(Unk088CE05C *obj) {
    return obj->unk1E6 == D_089CC438->unk28;
}

s8 func_088D8DF4(Unk088CE05C *arg0, s32 arg1) {
    s8 sum = 0;

    sum += func_0885CF9C(D_08A62C54, &arg0->unk4F4[1], arg1);
    sum += func_0885CF9C(D_08A62C54, &arg0->unk4F4[3], arg1);
    sum += func_0885CF9C(D_08A62C54, &arg0->unk4F4[4], arg1);
    sum += func_0885CF9C(D_08A62C54, &arg0->unk4F4[0], arg1);
    sum += func_0885CF9C(D_08A62C54, &arg0->unk4E8, arg1);
    sum += func_0885D1D4(D_08A62C54, arg0, arg1);
    return sum;
}

void Unk088CE05C::vfunc_5C() {
    s32 v = 0;

    if (is_own(this) == 1) {
        v += func_0885D300(D_08A62C54, (Unk09A652A0 *)this, 0, 0);
        if ((bool) (D_089CC438->unk6AF14 & 8) == 0) {
            if (func_088568AC(D_089CC438, 0x26) > 0) {
                v += 6;
            }
            if (func_088568AC(D_089CC438, 0x27) > 0) {
                v += 9;
            }
        }
        v += this->unk38A;
        v += *(s8 *)&this->unk3D4;
        if (this->unk1E8 == 7 && this->unk610 != 0) {
            v += 10;
        }
        if ((u8) func_088D6A1C(this, 0x4E) == 1 || (u8) func_088D6A1C(this, 0xD1) == 1) {
            v += 0x14;
        } else if ((u8) func_088D6A1C(this, 0x4C) == 1) {
            v += 10;
        } else if ((u8) func_088D6A1C(this, 0x4D) == 1) {
            v += 15;
        } else if ((u8) func_088D6A1C(this, 0x4F) == 1) {
            v -= 5;
        } else if ((u8) func_088D6A1C(this, 0x50) == 1) {
            v -= 10;
        } else if ((u8) func_088D6A1C(this, 0x51) == 1) {
            v -= 15;
        }
        if ((u8) func_088DAE98(this, 2) == 1) {
            switch (this->unk5F7[1]) {
            case 1:
                v = 1.1f * v;
                break;
            case 2:
            case 3:
                v = 1.15f * v;
                break;
            case 4:
                v = 1.2f * v;
                break;
            }
        }
        if (this->unk2E4 <= 10 && (u8) func_088D6A54(this, 0x15) == 1) {
            v = 1.35f * v;
        } else if ((u8) func_088D6A1C(this, 0xA4) == 1 || (u8) func_088D6A1C(this, 0xD3) == 1) {
            if ((float) this->unk2E4 / (float) this->unk41E <= 0.4f) {
                v = 1.3f * v;
            }
        } else if ((u8) func_088D6A1C(this, 0xA5) == 1) {
            if ((float) this->unk2E4 / (float) this->unk41E <= 0.4f) {
                v = 0.7f * v;
            }
        }
        if (v <= 0) {
            v = 1;
        }
        this->unk420 = v;
    }
    this->unk380 = (float) (u32) this->unk420 / 100.0f;
}

}
