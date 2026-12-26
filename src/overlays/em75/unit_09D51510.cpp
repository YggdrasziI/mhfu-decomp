/* unit_09D51510: module em75 (ULES01213)
 * Bounds (hypothesis): one function, func_09D51510_em75.
 */
#include "unk_ground.h"
#include "unk_monsters.h"
#include "unk_camera.h"
#include "unk_objects.h"
#include "unk_lists.h"

/* func_09D51510_em75: moves a thrown object along the path computed by
 * func_09D518D8_em75. State 0 (+0x89) looks two ticks ahead and fires the impact
 * effects when the ground is reached, state 1 stops it on the ground, state 2
 * fades +0x01 of the motion block out and then sets the handler at +0x78.
 * Descriptions are read from the code. */
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef float f32;
typedef struct { f32 a, b; } F2;
typedef struct { f32 a, b, c; } F3;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern s8 D_089AA1C8[];
extern s8 D_089AB79C[];
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C121B0 *D_09C121B0;
extern Unk09D1A060 *D_09D1A060;
extern F2 D_09D625E0_em75;
extern f32 D_09D625E8_em75;
extern s32 __ptmf_test(f32 *);
extern void func_08812F18(Unk089CBBE4 *, s32, Vec *);
extern s32 func_08866284(UnkObj_A *);
extern void *func_08897BD8(Vec *, Vec *, Vec *);
extern void func_09ACB3E0(UnkObj_A *, s32, s32, s32, s32, Vec *, s32);
extern f32 func_09C3FB70(Unk09D1A060 *, Vec *, s32);
extern void func_09C9BB28(Vec *, s32, f32, s32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline char *get_owner(Unk09C121B0 *g, s32 i) {
    if (i < 0 || i >= 0x14) {
        return 0;
    }
    return (char *)g->unk1220[i];
}

void Unk089BF4C4::func_09D51510_em75() {
    Unk089BF4C4_F0_2 *m = &this->unkF0_2;
    char *owner = get_owner(D_09C121B0, this->unk15);
    s32 mask = ~4;
    Vec pos;
    f32 h;

    this->unk84->unk4 &= mask;
    vec_copy(&this->unk40, &this->unk50);
    switch (this->unk89) {
    case 0:
        this->func_09D518D8_em75(&this->unk40, m, this->unkC2);
        m->unk4 = func_09C3FB70(D_09D1A060, &this->unk40, 0);
        func_08897BD8(&m->unk40, &m->unk40, &m->unk30);
        if (this->unkC2 > 0) {
            this->func_09D518D8_em75(&pos, m, (s16)(this->unkC2 + 2));
            h = func_09C3FB70(D_09D1A060, &pos, 0);
            if (h > pos.y) {
                pos.y = h;
                func_08812F18(D_089CBBE4, 2, &pos);
                func_09C9BB28(&pos, 0x29, 1.3f, this->unk10->unk1E8);
                u8 kind = this->unkC;
                func_09ACB3E0((UnkObj_A *)owner, 0x3B, D_089AA1C8[*(u8 *)(owner + 0x1E8)], func_08866284((UnkObj_A *)owner),
                              kind, &pos, D_089AB79C[*(u8 *)(owner + 0x1E8)]);
                this->unk89 += 1;
            }
        }
        break;
    case 1:
        this->func_09D518D8_em75(&this->unk40, m, this->unkC2);
        func_08897BD8(&m->unk40, &m->unk40, &m->unk30);
        m->unk4 = func_09C3FB70(D_09D1A060, &this->unk40, 0);
        if (m->unk4 > this->unk40.y) {
            this->unk14 = 0;
            this->unk40.y = m->unk4;
            this->unk89 += 1;
        }
        break;
    case 2:
        this->func_09D518D8_em75(&this->unk40, m, this->unkC2);
        if (m->unk1 <= 0x10) {

            this->unk84->unk4 |= 4;
            F3 pm;
            pm.a = D_09D625E0_em75.a;
            pm.b = D_09D625E0_em75.b;
            pm.c = D_09D625E8_em75;
            if (__ptmf_test((f32 *)&pm) != 0) {
                this->unk78 = *(PMF *)&pm;
            }
        } else {
            m->unk1 -= 0x10;
        }
        break;
    }
    vec_copy(&this->unk40, &this->unk84->unk20);
    if (this->unk89 != 2) {
        if (m->unk14 != 0) {
            m->unk14->unk4 &= mask;
            vec_copy(&this->unk40, &m->unk14->unk20);
            m->unk14->unk20.y = m->unk4;
        }
    }
}

}
