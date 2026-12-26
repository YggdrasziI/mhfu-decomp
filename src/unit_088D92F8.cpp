/* unit_088D92F8: 0x088D92F8-0x088D9EB8 (ULES01213)
 *
 * Bounds (hypothesis): 3 functions between unit_088D8DF4 and
 * unit_088D9EB8; the end is where func_088D96BC's call of func_088D9EB8
 * needs an `s32` second parameter, the definition an `s16` one.
 *
 * func_088D92F8, sibling of func_088D8ED4: computes the 16-bit value at
 * +0x422 of the object whose id is the global one and stores half of it,
 * at least 1, at +0x384. func_088D96BC fills the five floats at +0x39C
 * from func_0885D300 and applies the bonuses: func_088D9880 (states of
 * func_088D6A1C), func_088D9EB8 for the five keys of D_089B64F0, then
 * func_088D9F3C and func_088DA008.
 *
 * C++: bool conversions, an inline test of the object id against the
 * global one. Optimized for speed (float constants as immediates).
 */
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;

extern s16 func_0885D300(Unk08A62C54 *, Unk088CE05C *, u8, u8);
extern s32 func_088568AC(Unk089CC438 *, u16);
extern s32 func_08856E34(Unk089CC438 *);
extern u8 func_088D6A1C(Unk088CE05C *, u8);
extern u8 func_088D6A54(UnkObj_A *, u8);
extern u8 func_088DAE98(UnkObj_A *, s32);
void func_088D9880(Unk088CE05C *arg0);
extern void func_088D9EB8(Unk088CE05C *, s16, float);
extern void func_088D9F3C(Unk088CE05C *);
extern void func_088DA008(Unk088CE05C *);
extern u8 func_088DA150(Unk088CE05C *, s16);

extern s16 D_089B64F0[];

static inline bool is_own(Unk088CE05C *obj) {
    return obj->unk1E6 == D_089CC438->unk28;
}

void Unk088CE05C::func_088D92F8() {
    s32 v;
    float f;

    if (is_own(this) == 0) {
        return;
    }
    v = 1;
    v += (s16) func_0885D300(D_08A62C54, this, v, 0);
    if ((bool) (D_089CC438->unk6AF14 & 8) == 0) {
        if (func_088568AC(D_089CC438, 0x28) > 0) {
            v += 0x10;
        }
        if (func_088568AC(D_089CC438, 0x29) > 0) {
            v += 0x18;
        }
    }
    v += this->unk38B;
    v += *(s8 *)&this->unk3D8;
    if (func_088D6A1C(this, 0x52) == 1) {
        v += 0x14;
    } else if (func_088D6A1C(this, 0x53) == 1) {
        v += 0x1E;
    } else if (func_088D6A1C(this, 0x54) == 1) {
        v += 0x28;
    } else if (func_088D6A1C(this, 0x55) == 1) {
        v -= 0x14;
    } else if (func_088D6A1C(this, 0x56) == 1) {
        v -= 0x1E;
    } else if (func_088D6A1C(this, 0x57) == 1) {
        v -= 0x28;
    }
    if (v <= 0) {
        v = 1;
    }
    if ((float) this->unk2E4 / (float) this->unk41E <= 0.4f) {
        if (func_088D6A1C(this, 0xA3) == 1 || func_088D6A1C(this, 0xA4) == 1
            || func_088D6A1C(this, 0xD3) == 1) {
            v += 0x5A;
        } else if (func_088D6A1C(this, 0xA5) == 1) {
            v += 0x2A;
        } else {
            v += 0x3C;
        }
    }
    if ((u8) func_088DAE98(this, 4) == 1) {
        switch (this->unk5F7[2]) {
        case 1:
            v = 1.15f * v;
            break;
        case 2:
        case 3:
            v = 1.2f * v;
            break;
        case 4:
            v = 1.3f * v;
            break;
        }
    }
    this->unk422 = v;
    if (this->unk2E4 <= 10 && func_088D6A54(this, 0x15)) {
        this->unk422 += this->unk422 / 2;
    }
    if ((u8) func_08856E34(D_089CC438) == 1) {
        if (((Unk09A652A0 *)this)->unk110E > 0) {
            this->unk422 = this->unk422 >> 1;
        }
    }
    f = (float) (u32) this->unk422 / 2.0f;
    this->unk384 = f;
    if (f < 1.0f) {
        this->unk384 = 1.0f;
    }
}

void Unk088CE05C::func_088D96BC() {
    s32 i;
    s16 k;

    *(float *)((char *)this + 0x39C) = func_0885D300(D_08A62C54, (Unk09A652A0 *)this, 2, 0);
    *(float *)((char *)this + 0x3A0) = func_0885D300(D_08A62C54, (Unk09A652A0 *)this, 3, 0);
    *(float *)((char *)this + 0x3A4) = func_0885D300(D_08A62C54, (Unk09A652A0 *)this, 4, 0);
    *(float *)((char *)this + 0x3A8) = func_0885D300(D_08A62C54, (Unk09A652A0 *)this, 5, 0);
    *(float *)((char *)this + 0x3AC) = func_0885D300(D_08A62C54, (Unk09A652A0 *)this, 0xD, 0);
    func_088D9880(this);
    for (i = 0; i < 5; i++) {
        k = D_089B64F0[i];
        if ((u8) func_088DA150(this, k) == 1) {
            switch (*(u8 *)((char *)this + (s16) k + 0x5F7)) {
            case 1:
                func_088D9EB8(this, k, 10.0f);
                break;
            case 2:
            case 3:
                func_088D9EB8(this, k, 15.0f);
                break;
            case 4:
                func_088D9EB8(this, k, 20.0f);
                break;
            }
        }
    }
    func_088D9F3C(this);
    func_088DA008(this);
}

void func_088D9880(Unk088CE05C *arg0) {
    s32 i;

    if (func_088D6A1C(arg0, 0x67) == 1 || func_088D6A1C(arg0, 0xD4) == 1) {
        *(float *)((char *)arg0 + 0x39C) += 10.0f;
    } else if (func_088D6A1C(arg0, 0x66) == 1) {
        *(float *)((char *)arg0 + 0x39C) += 5.0f;
    } else if (func_088D6A1C(arg0, 0x69) == 1) {
        *(float *)((char *)arg0 + 0x39C) -= 10.0f;
    } else if (func_088D6A1C(arg0, 0x68) == 1) {
        *(float *)((char *)arg0 + 0x39C) -= 5.0f;
    }
    if (func_088D6A1C(arg0, 0x6B) == 1) {
        *(float *)((char *)arg0 + 0x3A0) += 10.0f;
    } else if (func_088D6A1C(arg0, 0x6A) == 1) {
        *(float *)((char *)arg0 + 0x3A0) += 5.0f;
    } else if (func_088D6A1C(arg0, 0x6D) == 1) {
        *(float *)((char *)arg0 + 0x3A0) -= 10.0f;
    } else if (func_088D6A1C(arg0, 0x6C) == 1) {
        *(float *)((char *)arg0 + 0x3A0) -= 5.0f;
    }
    if (func_088D6A1C(arg0, 0x73) == 1) {
        *(float *)((char *)arg0 + 0x3A4) += 10.0f;
    } else if (func_088D6A1C(arg0, 0x72) == 1) {
        *(float *)((char *)arg0 + 0x3A4) += 5.0f;
    } else if (func_088D6A1C(arg0, 0x75) == 1) {
        *(float *)((char *)arg0 + 0x3A4) -= 10.0f;
    } else if (func_088D6A1C(arg0, 0x74) == 1) {
        *(float *)((char *)arg0 + 0x3A4) -= 5.0f;
    }
    if (func_088D6A1C(arg0, 0x77) == 1) {
        *(float *)((char *)arg0 + 0x3A8) += 10.0f;
    } else if (func_088D6A1C(arg0, 0x76) == 1) {
        *(float *)((char *)arg0 + 0x3A8) += 5.0f;
    } else if (func_088D6A1C(arg0, 0x79) == 1) {
        *(float *)((char *)arg0 + 0x3A8) -= 10.0f;
    } else if (func_088D6A1C(arg0, 0x78) == 1) {
        *(float *)((char *)arg0 + 0x3A8) -= 5.0f;
    }
    if (func_088D6A1C(arg0, 0x6F) == 1) {
        *(float *)((char *)arg0 + 0x3AC) += 10.0f;
    } else if (func_088D6A1C(arg0, 0x6E) == 1) {
        *(float *)((char *)arg0 + 0x3AC) += 5.0f;
    } else if (func_088D6A1C(arg0, 0x71) == 1) {
        *(float *)((char *)arg0 + 0x3AC) -= 10.0f;
    } else if (func_088D6A1C(arg0, 0x70) == 1) {
        *(float *)((char *)arg0 + 0x3AC) -= 5.0f;
    }
    if (func_088D6A1C(arg0, 0x60) == 1) {
        for (i = 0; i < 5; i++) {
            ((float *)((char *)arg0 + 0x39C))[i] += 3.0f;
        }
    } else if (func_088D6A1C(arg0, 0x61) == 1) {
        for (i = 0; i < 5; i++) {
            ((float *)((char *)arg0 + 0x39C))[i] += 5.0f;
        }
    } else if (func_088D6A1C(arg0, 0x62) == 1) {
        for (i = 0; i < 5; i++) {
            ((float *)((char *)arg0 + 0x39C))[i] += 10.0f;
        }
    } else if (func_088D6A1C(arg0, 0x63) == 1) {
        for (i = 0; i < 5; i++) {
            ((float *)((char *)arg0 + 0x39C))[i] -= 3.0f;
        }
    } else if (func_088D6A1C(arg0, 0x64) == 1) {
        for (i = 0; i < 5; i++) {
            ((float *)((char *)arg0 + 0x39C))[i] -= 5.0f;
        }
    } else if (func_088D6A1C(arg0, 0x65) == 1) {
        for (i = 0; i < 5; i++) {
            ((float *)((char *)arg0 + 0x39C))[i] -= 10.0f;
        }
    }
}

}
