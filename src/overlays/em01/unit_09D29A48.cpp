/* unit_09D29A48: module em01 (ULES01213)
 * Bounds (hypothesis): one function, func_09D29A48_em01.
 * Owns jump tables jtbl_09D44EA8_em01 (8 words) and jtbl_09D44EC8_em01
 * (19 words + 1 zero word). C++ for the virtual calls.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#pragma optimize_for_size off
#pragma exceptions off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

struct Ent {
    u8 b0;
    u8 b1;
    u8 b2;
    char pad3[5];
};

#define SB(p, o) (*(s8 *)((char *)(p) + (o)))

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808[];

extern s32 func_09AC9810(Unk09AC46B0 *p);
extern void func_09AD3128(Unk09AC46B0 *p);
extern f32 func_09AD84C0(Unk09AC46B0 *p);
extern void func_09AD4E60(Unk09AC46B0 *p);
extern void func_09AD35A8(Unk09AC46B0 *p);
extern void func_09AD3370(Unk09AC46B0 *p);
extern void func_09AD3238(Unk09AC46B0 *p);
extern void func_09AD3538(Unk09AC46B0 *p);
extern void func_09AD3458(Unk09AC46B0 *p);
extern s32 func_09AC7908(Unk09AC46B0 *p, s32 *out);
extern void func_09AD85A8(Unk09AC46B0 *p, s32 *out);
extern void func_09AD09E8(Unk09AC46B0 *p);
extern void func_09AD8550(Unk09AC46B0 *p);
extern void func_09AD81B0(Unk09AC46B0 *p);
extern void func_09AC9A20(Unk09AC46B0 *p);
extern u8 func_09AD8588(Unk09AC46B0 *p);
extern void func_09AC9A90(Unk09AC46B0 *p);
extern void func_09AC9A58(Unk09AC46B0 *p);
extern void func_09AD37F8(Unk09AC46B0 *p, s16 n);
extern void func_09AD8278(Unk09AC46B0 *p);
extern void func_09AD8248(Unk09AC46B0 *p);
extern void func_09D2A508_em01(Unk089BBE7C *p);
}

static inline u16 quest_kind(u8 c) {
    u16 v = D_09CE4808[c];
    return (v != 0xFFFF) ? v : c;
}

static inline s32 flag20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) != 0;
}

static inline s32 is_2A(Unk09AC46B0 *p) {
    return (s32)(p->unk1E8 == 0x2A);
}

void Unk089BBE7C::func_09D29A48_em01() {
    Unk089BBE7C_790 *q = &this->unk790;
    s32 out;
    u8 i;

    func_09AC9810(this);
    func_09AD3128(this);
    func_09AD84C0(this);
    if (this->unk52D != 1 && !flag20(this)) {
        switch (quest_kind(D_089CC438->unk6AF10)) {
        case 2:
            if (this->unk5F3 == 1) {
                if (this->unk1E8 == 1 || this->unk1E8 == 0x2A || this->unk1E8 == 0x25) {
                    func_09AD35A8(this);
                    func_09AD4E60(this);
                } else {
                    func_09AD3370(this);
                }
                func_09AD3538(this);
            } else {
                func_09AD35A8(this);
                func_09AD3370(this);
                func_09AD3458(this);
                func_09AD4E60(this);
            }
            break;
        case 5:
            func_09AD35A8(this);
            break;
        case 6:
            func_09AD35A8(this);
            func_09AD3370(this);
            func_09AD3458(this);
            func_09AD4E60(this);
            func_09AD3238(this);
            break;
        case 3:
            func_09AD3238(this);
        case 4:
            func_09AD35A8(this);
            func_09AD3370(this);
            func_09AD3538(this);
            break;
        case 0x1A:
            if (this->unk1E8 == 1 || this->unk1E8 == 0x2A || this->unk1E8 == 0x25) {
                func_09AD35A8(this);
                func_09AD3238(this);
                func_09AD3370(this);
                func_09AD3538(this);
                func_09AD4E60(this);
            } else {
                func_09AD3238(this);
                func_09AD3370(this);
                func_09AD3458(this);
            }
            break;
        case 0x1C:
            if (!(this->unk1E8 == 1 || this->unk1E8 == 0x2A || this->unk1E8 == 0x25)) {
                func_09AD3370(this);
            }
            func_09AD3538(this);
            break;
        }
    }
    if (q->unk6 != 0) {
        q->unk6--;
    }
    switch ((u8)func_09AC7908(this, &out)) {
    case 1:
    case 2:
        if (this->unk280 == 2) {
            this->vfunc_88(5, 2, 2);
        } else if (SB(this, 0x5F0) != 0) {
            this->vfunc_88(5, 1, 2);
        } else {
            this->vfunc_88(5, 0, 2);
        }
        break;
    case 3:
    case 4:
        if (SB(this, 0x5F0) != 0) {
            break;
        }
        func_09AD85A8(this, &out);
        func_09AD09E8(this);
        this->vfunc_88(4, 0xC, 2);
        break;
    case 5:
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        this->vfunc_88(4, 8, 2);
        break;
    case 6:
        if (SB(this, 0x5F0) != 0) {
            func_09AC9A20(this);
            this->vfunc_88(4, 0xE, 2);
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 0xB) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        func_09AC9A20(this);
        this->vfunc_88(4, 0xB, 2);
        break;
    case 7:
        if (func_09AD8588(this) == 1) {
            func_09AC9A90(this);
            if (SB(this, 0x5F0) != 0) {
                this->vfunc_88(6, 4, 2);
                break;
            }
            if (SB(this, 0x5F2) != 0) {
                this->vfunc_88(6, 5, 2);
                break;
            }
        }
        if (this->unk298 == 0 && this->unk299 == 0x1B) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        func_09AC9A90(this);
        this->vfunc_88(0, 0x1B, 2);
        break;
    case 8:
        if (SB(this, 0x5F0) != 0) {
            func_09AC9A58(this);
            this->vfunc_88(0, 0x1D, 2);
            break;
        }
        if (SB(this, 0x5F2) != 0) {
            func_09AC9A58(this);
            this->vfunc_88(0, 0x14, 2);
            break;
        }
        if (this->unk298 == 0 && this->unk299 == 0x14) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        func_09AC9A58(this);
        this->vfunc_88(0, 0x14, 2);
        break;
    case 10:
        switch (this->unk299) {
        case 0x12:
            this->vfunc_88(0, 0x17, 2);
            this->unk4B5 = 0;
            func_09AD37F8(this, this->unk570);
            break;
        case 0x14:
            this->vfunc_88(0, 0x18, 2);
            this->unk4B5 = 0;
            break;
        case 0x1B:
            this->vfunc_88(0, 0x1C, 2);
            this->unk4B5 = 0;
            break;
        case 0x1D:
            this->vfunc_88(4, 0x12, 2);
            this->unk4B5 = 0;
            break;
        case 0x1F:
            this->vfunc_88(4, 0x13, 2);
            this->unk4B5 = 0;
            break;
        }
        break;
    case 11:
        this->vfunc_88(4, 4, 2);
        break;
    case 12:
        if (this->unk280 == 2) {
            this->vfunc_88(4, 8, 2);
            break;
        }
        i = this->unk286;
        switch (i) {
        case 0:
        case 7:
            this->vfunc_88(4, 0, 2);
            break;
        case 5:
        case 6:
            this->vfunc_88(4, 2, 2);
            break;
        case 1:
        case 2:
            this->vfunc_88(4, 3, 2);
            break;
        default:
            if (this->unk57C[i].unk6 >= 2) {
                if (i != 3) {
                    if (is_2A(this) == 1) {
                        if (this->unk322 & 1) {
                            this->vfunc_88(4, 6, 2);
                        } else {
                            this->vfunc_88(4, 5, 2);
                        }
                    } else {
                        this->vfunc_88(4, 5, 2);
                    }
                } else {
                    if (is_2A(this) == 1) {
                        if (this->unk322 & 1) {
                            this->vfunc_88(4, 0x18, 2);
                        } else {
                            this->vfunc_88(4, 0x10, 2);
                        }
                    } else {
                        this->vfunc_88(4, 0x10, 2);
                    }
                }
            } else {
                this->vfunc_88(4, 1, 2);
            }
            break;
        }
        break;
    case 13:
        if (this->unk280 == 2) {
            break;
        }
        this->vfunc_88(4, 0, 2);
        this->unk4B5 = 0;
        break;
    case 17:
        if (SB(this, 0x5F0) != 0) {
            func_09AD8550(this);
            this->vfunc_88(4, 0x15, 2);
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 0x14) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        func_09AD8550(this);
        this->vfunc_88(4, 0x14, 2);
        break;
    case 18:
        func_09AD81B0(this);
        this->vfunc_88(4, 0x17, 2);
        break;
    case 0:
    case 9:
    case 14:
    case 15:
    case 16:
        break;
    }
    func_09AD8278(this);
    func_09AD8248(this);
    func_09D2A508_em01(this);
    if (this->unk4B7 != 0) {
        func_09D2A508_em01(this);
        this->unk4B7 = 0;
    }
    if (this->unk298 == 2 && (s8)q->unk18 == 1) {
        this->unk4C0 = 2;
    }
}
