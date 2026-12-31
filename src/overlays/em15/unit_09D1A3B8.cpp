/* unit_09D1A3B8: module em15 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A3B8_em15.
 * Owns jump tables jtbl_09D31980_em15 (8 words) and jtbl_09D319A0_em15
 * (19 words + 1 zero word). C++ for the virtual calls.
 * The id-mapping inlines pass the id several times (by value with different
 * widths and by const reference): found by search for the register allocation,
 * a matching device, not evidence of the original source.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_ground.h"
#include "unk_stage.h"
#include "unk_game.h"
#pragma exceptions off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

struct Ent {
    u8 b0;
    u8 b1;
    u8 b2;
    char pad3[5];
};

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09D1A060 *D_09D1A060_game_sub;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_08865A9C(Unk09AC46B0 *, s32);
extern s32 func_09C400D0(Unk09D1A060 *a0, char *pos, f32 *out, void *rec);
extern s32 func_09D27C10_em15(Unk089BBC84 *p, u16 id);
extern void func_09AD4FC0(Unk09AC46B0 *p, s32 a, s32 b);
extern void func_09AD3128(Unk09AC46B0 *p);
extern s32 func_09AC9810(Unk09AC46B0 *p);
extern void func_09AD3538(Unk09AC46B0 *p);
extern void func_09AD35A8(Unk09AC46B0 *p);
extern void func_09AD3458(Unk09AC46B0 *p);
extern void func_09AD3370(Unk09AC46B0 *p);
extern void func_09AD4E60(Unk09AC46B0 *p);
extern s32 func_09AC7908(Unk09AC46B0 *p, s32 *out);
extern void func_09ACB610(Unk09AC46B0 *p, s32 a1, s32 a2, s32 a3);
extern void func_09AD85A8(Unk09AC46B0 *p, s32 *out);
extern void func_09AD09E8(Unk09AC46B0 *p);
extern void func_09AC9A20(Unk09AC46B0 *p);
extern u8 func_09AD8588(Unk09AC46B0 *p);
extern void func_09AC9A90(Unk09AC46B0 *p);
extern void func_09AC9A58(Unk09AC46B0 *p);
extern void func_09AD8550(Unk09AC46B0 *p);
extern void func_09AD81B0(Unk09AC46B0 *p);
extern void func_09AD7F48(Unk09AC46B0 *p, s32 bit);
extern void func_09AD8278(Unk09AC46B0 *p);
extern void func_09AD8248(Unk09AC46B0 *p);
extern void func_09D1AF60_em15(Unk089BBC84 *p);
}

static inline u16 quest_kind(u8 c) {
    u16 v = D_09CE4808_game_sub[c];
    return (v != 0xFFFF) ? v : c;
}

static inline u16 map_id(s32 id, const u16 &d, u16 e) {
    u16 v;

    if (e == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[d];
    return (v != 0xFFFF) ? v : id;
}

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808_game_sub[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 base_id(Unk09A4F060 *g, u32 id, const u16 &d, u16 e) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008_game_sub[d]) {
        return id;
    }
    return map_id(id, d, e);
}

static inline u16 conv_id(u16 id) {
    Unk09A4F060 *g = D_09A4F060;

    if (id == 0xFFFF) {
        return id;
    }
    return base_id(g, id, id, id);
}

void Unk089BBC84::vfunc_7C() {
    Unk089BBC84_790 *q = &this->unk790;
    s32 out;
    u8 i;
    u8 ev;

    this->unk638 &= ~0x80;
    if (this->unk29A == D_089CC438->unk6AF0E) {
        q->unk53 = func_09C400D0(D_09D1A060_game_sub, (char *)&this->unk200, &this->unk2A0, &q->unk48);
    } else if ((u8)func_09D27C10_em15(this, this->unk29A) == 1) {
        q->unk53 = 1;
        this->unk2A0 = 1500.0f;
        if (this->unk298 == 0 || this->unk298 == 3) {
            func_09AD4FC0(this, 0, 1);
        }
    } else {
        q->unk53 = 0;
    }
    func_09AD3128(this);
    func_09AC9810(this);
    if (this->unk52D != 1) {
        switch (quest_kind(D_089CC438->unk6AF10)) {
        case 0xB:
            func_09AD3538(this);
            func_09AD35A8(this);
            break;
        case 4:
            func_09AD3458(this);
            func_09AD35A8(this);
            break;
        case 0x1A:
            func_09AD35A8(this);
            func_09AD3370(this);
            func_09AD3458(this);
            func_09AD4E60(this);
            break;
        case 0x1C:
            func_09AD35A8(this);
            func_09AD3458(this);
            func_09AD4E60(this);
            break;
        }
    }
    ev = func_09AC7908(this, &out);
    if (ev != 0 && ev != 0xE) {
        q->unk50 = 0;
        q->unk51 = 0;
    }
    if (q->unkB > 0) {
        q->unkB--;
        if (q->unkB == 0) {
            func_09ACB610(this, 0x63, 0, 0);
        }
    }
    switch (ev) {
    case 1:
    case 2:
        if (this->unk280 == 2) {
            this->vfunc_88(5, 2, 2);
        } else if (this->unk5F0 != 0) {
            this->vfunc_88(5, 1, 2);
        } else {
            this->vfunc_88(5, 0, 2);
        }
        break;
    case 3:
    case 4:
        if (this->unk5F0 != 0) {
            break;
        }
        func_08865A9C(this, 0x20000);
        func_09AD85A8(this, &out);
        func_09AD09E8(this);
        this->vfunc_88(4, 0xC, 2);
        break;
    case 5:
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        if (this->unk529 != 0) {
            this->vfunc_88(4, 1, 2);
        } else {
            this->vfunc_88(4, 8, 2);
        }
        break;
    case 6:
        if (this->unk5F0 != 0) {
            func_09AC9A20(this);
            this->vfunc_88(4, 0xE, 2);
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 1) {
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
            if (this->unk5F0 != 0) {
                this->vfunc_88(6, 4, 2);
                break;
            }
            if (this->unk5F2 != 0) {
                this->vfunc_88(6, 5, 2);
                break;
            }
        }
        if (this->unk298 == 0 && this->unk299 == 0x1B) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        func_09AC9A90(this);
        this->vfunc_88(0, 0x1B, 2);
        break;
    case 8:
        if (this->unk5F0 != 0) {
            func_09AC9A58(this);
            this->vfunc_88(0, 0x1D, 2);
            break;
        }
        if (this->unk5F2 != 0) {
            func_09AC9A58(this);
            this->vfunc_88(0, 0x14, 2);
            break;
        }
        if (this->unk298 == 0 && this->unk299 == 0x14) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 1) {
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
            break;
        case 0x14:
            this->vfunc_88(0, 0x18, 2);
            this->unk4B5 = 0;
            break;
        case 0x15:
            this->vfunc_88(0, 0x18, 2);
            this->unk4B5 = 0;
            break;
        case 0x1B:
            this->vfunc_88(0, 0x1C, 2);
            this->unk4B5 = 0;
            break;
        case 0x1D:
            this->vfunc_88(4, 0xF, 2);
            this->unk4B5 = 0;
            break;
        case 0x1F:
            this->vfunc_88(4, 0x10, 2);
            this->unk4B5 = 0;
            break;
        }
        break;
    case 12:
        func_08865A9C(this, 0x20000);
        if (this->unk280 == 2) {
            if (this->unk529 != 0) {
                this->vfunc_88(4, 1, 2);
            } else {
                this->vfunc_88(4, 8, 2);
            }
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
            if (i != 3) {
                this->vfunc_88(4, 5, 2);
            } else {
                this->vfunc_88(4, 4, 2);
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
        if (this->unk5F0 != 0) {
            func_09AD8550(this);
            this->vfunc_88(4, 0x14, 2);
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 0x12) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 0x13) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        func_09AD8550(this);
        if ((u16)(this->unk360 - this->unk1F4) > 0x8000) {
            this->vfunc_88(4, 0x13, 2);
        } else {
            this->vfunc_88(4, 0x12, 2);
        }
        break;
    case 18:
        func_09AD81B0(this);
        this->vfunc_88(4, 0x11, 2);
        break;
    case 0:
    case 9:
    case 11:
    case 14:
    case 15:
    case 16:
        break;
    }
    if (this->unk57C[0].unk6 > 0 && this->unk57C[6].unk6 >= 2) {
        func_09AD7F48(this, 1);
    }
    if (D_089CC438->unk6AF12 == 0x27DB && func_0884FB38(D_089CC438, 0x149) == 0) {
            if (conv_id(this->unk29A) == 0x5E && this->unk29A == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && this->unk298 != 6) {
                    this->vfunc_88(6, 0, 1);
                }
            }
            goto skip;
    }
    func_09AD8278(this);
skip:
    func_09AD8248(this);
    func_09D1AF60_em15(this);
    if (this->unk4B7 != 0) {
        func_09D1AF60_em15(this);
        this->unk4B7 = 0;
    }
}
