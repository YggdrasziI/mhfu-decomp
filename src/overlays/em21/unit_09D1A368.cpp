/* unit_09D1A368: module em21 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A368_em21.
 * Owns jump tables jtbl_09D2EF00_em21 (8 words) and jtbl_09D2EF20_em21
 * (19 words + 1 zero word). C++ for the virtual calls.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"
#pragma exceptions off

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
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_09D288F0_em21(Unk089BB990 *p, u8 flag);
extern void func_09AD4FC0(Unk09AC46B0 *p, s32 a, s32 b);
extern s32 func_09AC9810(Unk09AC46B0 *p);
extern void func_09AD3128(Unk09AC46B0 *p);
extern s32 func_09AC7908(Unk09AC46B0 *p, s32 *out);
extern void func_09AD85A8(Unk09AC46B0 *p, s32 *out);
extern void func_09AD09E8(Unk09AC46B0 *p);
extern void func_09ACC8A0(Unk09AC46B0 *p);
extern void func_09ACC930(Unk09AC46B0 *p);
extern void func_09AD8550(Unk09AC46B0 *p);
extern void func_09AD81B0(Unk09AC46B0 *p);
extern void func_09AD37F8(Unk09AC46B0 *p, s16 n);
extern void func_09AC9A20(Unk09AC46B0 *p);
extern void func_09AC9A90(Unk09AC46B0 *p);
extern void func_09AC9A58(Unk09AC46B0 *p);
extern void func_09AD8278(Unk09AC46B0 *p);
extern void func_09AD8248(Unk09AC46B0 *p);
extern void func_09D1D230_em21(Unk089BB990 *p);
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008_game_sub[id] == 0;
}

static inline u16 map_id(u16 id) {
    u16 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id(id);
}

static inline u16 conv_id(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id(id);
}

void Unk089BB990::vfunc_7C() {
    Unk089BB990_790 *q = &this->unk790;
    s32 out;
    u8 i;
    u16 id;

    this->unk638 &= ~0x80;
    if (this->unk280 != 4) {
        if (this->unk298 != 4 || this->unk299 != 0x11) {
            q->unk7A = 0;
        }
    }
    if (this->unk6DB != 0 && this->unk1D4 == 1) {
        if (this->unk280 == 0) {
            func_09AD4FC0(this, 0, 1);
        } else if (this->unk280 == 4) {
            func_09AD4FC0(this, 2, 0);
        }
    } else if (this->unk29A == D_089CC438->unk6AF0E && this->unk298 != 5 && this->unk298 != 6) {
        switch (this->unk280) {
        case 0:
            if ((u8)func_09D288F0_em21(this, 1) == 1) {
                this->vfunc_88(2, 0, 0);
            }
            break;
        case 4:
            if ((u8)func_09D288F0_em21(this, 1) == 0) {
                this->vfunc_88(0, 1, 0);
            }
            break;
        }
    }
    func_09AC9810(this);
    func_09AD3128(this);
    switch ((u8)func_09AC7908(this, &out)) {
    case 1:
    case 2:
        if (this->unk280 == 2) {
            break;
        }
        if (this->unk280 == 4) {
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
        func_09AD85A8(this, &out);
        func_09AD09E8(this);
        this->vfunc_88(4, 0xC, 2);
        break;
    case 17:
        if (this->unk280 == 4) {
            func_09ACC8A0(this);
            func_09ACC930(this);
            break;
        }
        if (this->unk5F0 != 0) {
            func_09AD8550(this);
            this->vfunc_88(4, 0x1C, 2);
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 0x19) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 0x1A) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 6) {
            break;
        }
        func_09AD8550(this);
        if ((u16)(this->unk360 - this->unk1F4) > 0x8000) {
            this->vfunc_88(4, 0x19, 2);
        } else {
            this->vfunc_88(4, 0x1A, 2);
        }
        break;
    case 18:
        func_09AD81B0(this);
        this->vfunc_88(4, 0x18, 2);
        break;
    case 15:
        if (this->unk280 != 4) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 0x12) {
            break;
        }
        this->vfunc_88(4, 0x11, 2);
        func_09AD37F8(this, this->unk570);
        break;
    case 5:
        if (this->unk298 == 4 && this->unk299 == 6) {
            break;
        }
        this->vfunc_88(4, 6, 2);
        break;
    case 6:
        if (this->unk5F0 != 0) {
            func_09AC9A20(this);
            this->vfunc_88(4, 0xE, 2);
            break;
        }
        if (!(this->unk298 == 4 && this->unk299 == 0xB) && !(this->unk298 == 4 && this->unk299 == 6) &&
            !(this->unk298 == 4 && this->unk299 == 7) && this->unk280 == 1) {
            func_09AC9A20(this);
            this->vfunc_88(4, 7, 2);
            break;
        }
        if (!(this->unk298 == 4 && this->unk299 == 0xB) && !(this->unk298 == 4 && this->unk299 == 6) &&
            !(this->unk298 == 4 && this->unk299 == 7) && this->unk280 == 0) {
            func_09AC9A20(this);
            this->vfunc_88(4, 0xB, 2);
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 0xF) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 6) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 0x12) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 7) {
            break;
        }
        if (this->unk280 != 4) {
            break;
        }
        func_09AC9A20(this);
        this->vfunc_88(4, 0x12, 2);
        break;
    case 7:
        if (this->unk5F0 != 0) {
            func_09AC9A90(this);
            this->vfunc_88(6, 0, 2);
            break;
        }
        if (this->unk5F2 != 0) {
            func_09AC9A90(this);
            this->vfunc_88(6, 2, 2);
            break;
        }
        if (!(this->unk298 == 4 && this->unk299 == 0x16) && !(this->unk298 == 4 && this->unk299 == 6) &&
            this->unk280 == 4) {
            func_09AC9A90(this);
            this->vfunc_88(4, 0x16, 2);
            break;
        }
        if (!(this->unk298 == 0 && this->unk299 == 0x10) && !(this->unk298 == 4 && this->unk299 == 6) &&
            this->unk280 == 1) {
            func_09AC9A90(this);
            this->vfunc_88(0, 0x10, 2);
            break;
        }
        if (this->unk298 == 0 && this->unk299 == 0xC) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 6) {
            break;
        }
        if (this->unk280 != 0) {
            break;
        }
        func_09AC9A90(this);
        this->vfunc_88(0, 0xC, 2);
        break;
    case 8:
        if (this->unk5F1 == 8) {
            func_09AC9A58(this);
            this->vfunc_88(0, 8, 2);
            break;
        }
        if (!(this->unk298 == 2 && this->unk299 == 0x13) && !(this->unk298 == 4 && this->unk299 == 6) &&
            this->unk280 == 4) {
            func_09AC9A58(this);
            this->vfunc_88(2, 0x13, 2);
            break;
        }
        if (!(this->unk298 == 0 && this->unk299 == 0xE) && !(this->unk298 == 4 && this->unk299 == 6) &&
            this->unk280 == 1) {
            func_09AC9A58(this);
            this->vfunc_88(0, 0xE, 2);
            break;
        }
        if (this->unk298 == 0 && this->unk299 == 5) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 6) {
            break;
        }
        if (this->unk280 != 0) {
            break;
        }
        func_09AC9A58(this);
        this->vfunc_88(0, 5, 2);
        break;
    case 10:
        if (this->unk298 == 0) {
            switch (this->unk299) {
            case 5:
                this->vfunc_88(0, 6, 2);
                this->unk4B5 = 0;
                break;
            case 8:
                this->vfunc_88(4, 0x13, 2);
                this->unk4B5 = 0;
                break;
            case 0xA:
                this->vfunc_88(4, 0x14, 2);
                this->unk4B5 = 0;
                break;
            case 0xC:
                this->vfunc_88(0, 0xD, 2);
                this->unk4B5 = 0;
                break;
            case 0xE:
                this->vfunc_88(0, 0xF, 2);
                this->unk4B5 = 0;
                break;
            case 0x12:
                this->vfunc_88(0, 0x13, 2);
                this->unk4B5 = 0;
                break;
            case 0x29:
                this->vfunc_88(0, 0x2A, 2);
                this->unk4B5 = 0;
                break;
            }
        } else if (this->unk298 == 2) {
            switch (this->unk299) {
            case 0x13:
                this->vfunc_88(2, 0x18, 2);
                this->unk4B5 = 0;
                break;
            case 0x14:
                this->vfunc_88(2, 0x19, 2);
                this->unk4B5 = 0;
                break;
            }
        } else if (this->unk298 == 4) {
            switch (this->unk299) {
            case 0x16:
                this->vfunc_88(2, 0x19, 2);
                this->unk4B5 = 0;
                break;
            }
        }
        break;
    case 16:
        if (this->unk280 == 4) {
            if (this->unk298 == 4 && this->unk299 == 0x12) {
                break;
            }
            this->vfunc_88(4, 0x11, 2);
            func_09AD37F8(this, this->unk570);
            break;
        }
    case 12:
        switch (this->unk280) {
        case 0:
        case 3:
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
                        this->vfunc_88(4, 5, 2);
                    } else {
                        this->vfunc_88(4, 0x17, 2);
                    }
                } else {
                    this->vfunc_88(4, 1, 2);
                }
                break;
            }
            break;
        case 1:
            this->vfunc_88(4, 4, 2);
            break;
        case 2:
            this->vfunc_88(4, 6, 2);
            break;
        case 4:
            this->vfunc_88(4, 0x11, 2);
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
    case 14:
        if (this->unk298 == 2 && this->unk299 == 0x12) {
            this->unk4B5 = 0;
        }
        break;
    case 0:
    case 9:
    case 11:
        break;
    }
    if (D_089CC438->unk6AF12 == 0x27E3 && func_0884FB38(D_089CC438, 0x14B) == 0) {
        if (conv_id(this->unk29A) == 0x8E) {
            id = this->unk29A;
            if (id == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && this->unk298 != 6) {
                this->vfunc_88(6, 1, 1);
            }
        }
        goto skip;
    }
    func_09AD8278(this);
skip:
    func_09AD8248(this);
    func_09D1D230_em21(this);
    if (this->unk4B7 != 0) {
        func_09D1D230_em21(this);
        this->unk4B7 = 0;
    }
    if (this->unk280 == 4) {
        if (this->unk200.y > this->unk2A0) {
            this->unk200.y = this->unk2A0;
        }
        if (this->unk200.y < this->unk2CC) {
            this->unk200.y = this->unk2CC;
        }
    }
}
