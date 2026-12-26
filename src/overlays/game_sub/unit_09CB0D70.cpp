/* unit_09CB0D70: 0x09CB0D70-0x09CB11A8, overlay game_sub.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09CB0D70_game_sub.
 */

/* func_09CB0D70_game_sub (game_sub.ovl, ULES01213)
 *
 * C++: sets flag 0x10, picks a target by the mode byte (+0x24), tests its
 * state (+0x324), counts a timer (+0x38) to 30, then may finish (clears the
 * flag, stores &C::v7 at +0x4C: constant {0, 0x24, 0}, the unit's .data at
 * 0x09CF6AF0, 12 bytes); then updates up to (+0x41) records of 0x14 bytes
 * at +0x6C (jump table jtbl_09CFB2E8_game_sub, 10 words): records 6-9
 * move by a table offset (D_09CF6AA0_game_sub, 4 x Vec) rotated about Y.
 * Needs the speed setting. Names and structures are hypotheses read from
 * the code.
 */

#include "unk_lists.h"

#pragma optimize_for_size off

typedef int s32;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09D19760_19030_0::*PMF)();

extern "C" {

extern Vec D_09CF6AA0_game_sub[4];

extern u8 func_08864408(char *, s32, f32);
extern s32 func_09CB1390_game_sub(Unk089BE098 *);
extern void func_09CB1218_game_sub(Unk089BE098 *, Unk089BE098_6C_0 *, u8);

static inline void rot_yp(Vec *v, f32 a) {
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

static inline void vec_add(Vec *a, Vec *b, Vec *dst) {
    asm {
        lv.q C000, 0(a)
        lv.q C010, 0(b)
        vadd.t C000, C000, C010
        sv.q C000, 0(dst)
    }
}

void Unk089BE098::func_09CB0D70_game_sub() {
    Unk089BE098_6C *sub;
    Unk089BE098_6C_0 *rec;
    char *tgt;
    u8 i;

    sub = &this->unk6C;
    this->unk48 |= 0x10;
    rec = sub->unk0;
    switch (this->unk24) {
    case 0: case 2:
        tgt = ((char *)this->unkC);
        break;
    case 1:
        tgt = ((char *)this->unkC);
        if (*(u8 *)(tgt + 0x1E9) == 0) {
            tgt = this->unk68;
        }
        break;
    }

    if (*(u16 *)(tgt + 0x324) != 0x424 || (u8)func_08864408(tgt + 0x80, 0, 40.0f) != 0) {
        if (*(u16 *)(tgt + 0x324) != 0x423) {
            this->unk29 = 1;
        }
    }

    if (this->unk38 >= 30) {
        if (this->unk29 == 1 && (u8)func_09CB1390_game_sub(this) == 1) {
            this->unk48 &= ~0x10;
            {
                PMF pm = &Unk09D19760_19030_0::vfunc_24;
                if (pm) {
                    this->unk4C = pm;
                }
            }
            return;
        }
        if (this->unk60 == 0) {
            this->unk60 = 1;
            this->unk41 = 6;
        }
    } else {
        this->unk38++;
    }

    for (i = 0; i < this->unk41; i++, rec++) {
        if (rec->unk4 == 0) {
            continue;
        }
        rec->unk4->unk4 |= 4;
        if (rec->unk0++ < 0) {
            continue;
        }
        if (rec->unk0 >= 30) {
            if (this->unk29 == 1) {
                continue;
            }
            func_09CB1218_game_sub(this, rec, i);
            {
                f32 *s = (f32 *)sub->unkC8;
                Unk09D19760_19BC0 *e = rec->unk4;
                e->unk10.x = s[12];
                e->unk10.y = s[13];
                e->unk10.z = s[14];
            }
            if (this->unk24 == 2) {
                rec->unk4->unk10.y = *(f32 *)(((char *)this->unkC) + 0x2CC);
            }
            rec->unk0 = -5;
            continue;
        }
        switch (i) {
        case 0: case 1: case 2: case 3: case 4: case 5:
            rec->unkA += rec->unkE;
            rec->unk4->unk10.y += rec->unk10;
            break;
        case 6: case 7: case 8: case 9: {
            Vec v;
            rec->unkC += rec->unkE;
            v = D_09CF6AA0_game_sub[i - 6];
            v.x = v.x * rec->unk10;
            v.z = v.z * rec->unk10;
            if (rec->unk0 >= rec->unk1) {
                v.y = 7.5f;
            } else {
                v.y = 0.0f;
            }
            rot_yp(&v, 6.2831855f * (360.0f * (f32)this->unk3A / 65536.0f / 360.0f));
            rec->unk10 -= 1.5f * this->unk64;
            vec_add(&rec->unk4->unk10, &v, &rec->unk4->unk10);
            break;
        }
        }
        rec->unk4->unk4 &= ~4;
    }
}

}
