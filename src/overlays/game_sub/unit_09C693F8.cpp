/* unit_09C693F8: 0x09C693F8-0x09C69704, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09C693F8_game_sub.
 * Owns two pointer-to-member constants {0, 0x24, 0} in its .data:
 * D_09CE9AF8_game_sub and D_09CE9B08_game_sub.
 */
#include "unk_lists.h"
#include "unk_quest.h"
#include "unk_objects.h"

/* func_09C693F8_game_sub, overlay game_sub.ovl (ULES01213)
 * C++: stores a pointer to a VIRTUAL member (constant {0, 0x24, 0}, eighth
 * virtual function) at +0x4C, twice (two 12-byte constants in the unit's
 * .data: 0x09CE9AF8 and 0x09CE9B08). Field and class names are placeholders.
 */
typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

struct Ent {
    char pad00[4];
    s8 b4;
    char pad05[0x29];
    s16 h2E;
};

static inline void vec_copy2(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void vec_copy(Vec *dst, Vec *src) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
Ent *func_0886DD3C(Unk08A62C7C *, UnkObj_A *);
void func_0886CE10(Unk08A62C7C *, s32);
void func_0886CE4C(Unk08A62C7C *, s32, char *);
s32 func_0886CDF8(Unk08A62C7C *, s32);
char *func_08865F68(UnkObj_A *, s16);
void func_09C69708_game_sub(Unk089BDCD8 *);
s32 func_09C68FE8_game_sub(Unk089BDCD8 *);
void func_09C690A8_game_sub(Unk089BDCD8 *, char *);

void Unk089BDCD8::func_09C693F8_game_sub() {
    Ent *e;
    char *m;
    s32 r;

    char *o = ((char *)this->unkC);
    this->unk48 |= 0x10;
    e = func_0886DD3C(D_08A62C7C, (UnkObj_A *)o);
    if (e != 0 && this->unk67 > e->b4 && e->h2E == 2) {
        this->unk48 &= ~0x10;
        { PMF pm = &Unk09D19760_19030_0::vfunc_24; if (pm) { this->unk4C = pm; } }
        if (this->unk2B != 0xFF) {
            func_0886CE10(D_08A62C7C, this->unk2B);
        }
        return;
    }
    if (!(u8)(((this->unk48 & 2) != 0) ^ 1)) {
        this->unk48 &= ~0x10;
        { PMF pm2 = &Unk09D19760_19030_0::vfunc_24; if (pm2) { this->unk4C = pm2; } }
        if (this->unk2B != 0xFF) {
            func_0886CE10(D_08A62C7C, this->unk2B);
        }
        return;
    }
    switch (this->unk66) {
    case 0:
        this->unk38 += 2;
        if (this->unk68 == 1) {
            vec_copy((Vec *)this->unk10, (Vec *)(((char *)this->unkC) + 0x200));
            this->unk3A = this->unkC->unk1F4;
        }
        if (this->unk38 > this->unk60) {
            if (this->unk68 == 0) {
                m = func_08865F68((UnkObj_A *)this->unkC, this->unk62);
                this->unk10[0] = *(f32 *)(m + 0x30);
                this->unk10[1] = *(f32 *)(m + 0x34);
                this->unk10[2] = *(f32 *)(m + 0x38);
            }
            func_09C69708_game_sub(this);
            r = func_09C68FE8_game_sub(this);
            if (r == -1) {
                this->unk2B = 0xFF;
                this->unk66 = 2;
            } else {
                this->unk2B = r;
                this->unk66 = 1;
            }
        }
        break;
    case 1:
        func_09C69708_game_sub(this);
        if (this->unk2B != 0xFF) {
            char buf[0x18];
            func_09C690A8_game_sub(this, buf);
            func_0886CE4C(D_08A62C7C, this->unk2B, buf);
            if (func_0886CDF8(D_08A62C7C, this->unk2B) == 0) {
                this->unk66 = 2;
                func_0886CE10(D_08A62C7C, this->unk2B);
                this->unk2B = 0xFF;
            }
        } else {
            this->unk66 = 2;
        }
        break;
    case 2:
        func_09C69708_game_sub(this);
        break;
    }
    vec_copy2((Vec *)this->unk10, (Vec *)(this->unk44 + 0x10));
}
}
