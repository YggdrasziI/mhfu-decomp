/* unit_09D1A440: module em02 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1A440_em02.
 * Owns jump tables jtbl_09D30580_em02 (8 words) and jtbl_09D305A0_em02
 * (19 words + 1 zero word). C++ for the virtual calls.
 * The id-mapping inlines pass the id several times (by value with different
 * widths and by const reference): found by search for the register allocation,
 * a matching device, not evidence of the original source.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_quest.h"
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

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern void func_09D1F4A0_em02(Unk089BE6B0 *p);
extern void func_09AD3128(Unk09AC46B0 *p);
extern void func_09AD4FC0(Unk09AC46B0 *p, s32 a, s32 b);
extern void func_09AD37F8(Unk09AC46B0 *p, s16 n);
extern s32 func_09AC7908(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20(Unk09AC46B0 *p);
extern void func_09AC9A58(Unk09AC46B0 *p);
extern void func_08865A9C(Unk09AC46B0 *, s32);
extern void func_09ACC930(Unk09AC46B0 *p);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AD7F00(Unk09AC46B0 *p);
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_08813B3C(Unk089CBBE4 *, Unk09AC46B0 *);
extern void func_09AD8278(Unk09AC46B0 *p);
extern void func_09AD8248(Unk09AC46B0 *p);
extern void func_09D1E5B0_em02(Unk089BE6B0 *p);
}

static inline s32 flag20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) != 0;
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

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008_game_sub[id] == 0;
}

static inline u16 map_id2(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_id2(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_id2(id);
}

static inline u16 conv_id2(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_id2(id);
}

void Unk089BE6B0::vfunc_7C() {
    s32 out;
    u8 i;
    u16 id;

    func_09D1F4A0_em02(this);
    this->unk3D0 = 0;
    this->unk3D2 = 0;
    func_09AD3128(this);
    if (this->unk1E8 != 0x47 || this->unk280 != 2) {
        func_09AD4FC0(this, 0, 1);
    }
    if (this->unk1E8 == 0x24) {
        if (this->unk298 == 5) {
            goto sw;
        }
        if (flag20(this)) {
            this->unk481 = 1;
        } else {
            this->unk481 = 0;
        }
    } else {
        if (this->unk298 != 5) {
            if (this->unk2E4 <= (s16)(this->unk41E * 0.65f)) {
                if (!flag20(this)) {
                    func_09AD37F8(this, this->unk570);
                } else {
                    this->unk638 |= 0x20;
                    this->unk56C = 0x708;
                }
            }
        } else {
            this->unk638 &= ~0x20;
        }
        if (this->unk1E8 == 0x47) {
            if (this->unk2E4 <= (s16)(this->unk41E * 0.2f)) {
                this->unk481 = 0;
            } else if (this->unk2E4 <= (s16)(this->unk41E * 0.5f)) {
                this->unk481 = 1;
            } else {
                this->unk481 = 0;
            }
        }
    }
sw:
    switch ((u8)func_09AC7908(this, &out)) {
    case 1:
        if (this->unk280 == 2) {
            this->vfunc_88(5, 2, 2);
        } else if (this->unk3CA == 0xC) {
            this->vfunc_88(5, 1, 2);
        } else {
            this->vfunc_88(5, 0, 2);
        }
        break;
    case 3:
        this->vfunc_88(4, 4, 2);
        break;
    case 5:
        if (this->unk298 == 4 && this->unk299 == 3) {
            break;
        }
        this->vfunc_88(4, 3, 2);
        break;
    case 6:
        if (this->unk298 == 4 && this->unk299 == 5) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 3) {
            break;
        }
        func_09AC9A20(this);
        this->vfunc_88(4, 5, 2);
        break;
    case 8:
        if (this->unk298 == 0 && this->unk299 == 4) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 3) {
            break;
        }
        func_09AC9A58(this);
        this->vfunc_88(0, 4, 2);
        break;
    case 10:
        if (this->unk298 == 0 && this->unk299 == 4) {
            this->vfunc_88(0, 5, 2);
            this->unk4B5 = 0;
        }
        break;
    case 11:
        this->vfunc_88(4, 4, 2);
        break;
    case 12:
        func_08865A9C(this, 0x20000);
        if (this->unk280 == 2) {
            this->vfunc_88(4, 3, 2);
            break;
        }
        i = this->unk286;
        switch (i) {
        case 0:
        case 1:
        case 4:
        case 5:
            this->vfunc_88(4, 0, 2);
            break;
        case 6:
            this->vfunc_88(4, 1, 2);
            break;
        case 2:
        case 3:
        case 7:
        default:
            if (i != 3) {
                this->vfunc_88(4, 2, 2);
            } else {
                this->vfunc_88(4, 6, 2);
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
        func_09ACC930(this);
        break;
    case 0:
    case 2:
    case 4:
    case 7:
    case 9:
    case 14:
    case 15:
    case 16:
    case 18:
        break;
    }
    if (this->unk1E8 == 2) {
        if (func_0884FB38(D_089CC438, 0x15D) == 0) {
            id = this->unk29A;
            if (conv_id(id) == 0x19 && id == D_089CC438->unk6AF0E) {
                if ((u8)func_09AD7F00(this) == 1) {
                    this->vfunc_88(6, 1, 0);
                }
            }
            goto skip;
        }
        if (func_0886A30C(D_08A62C7C, 0) == 1) {
            if (this->unk298 != 6 && this->unk298 != 5) {
                this->unk4B5 = 0;
                if (this->unk29A == D_089CC438->unk6AF0E) {
                    func_08813B3C(D_089CBBE4, this);
                }
                if (this->unk280 == 2) {
                    this->vfunc_88(6, 2, 0);
                } else {
                    this->vfunc_88(6, 0, 0);
                }
            }
            goto skip;
        }
    }
    if (this->unk1E8 == 0x24) {
        if (func_0884FB38(D_089CC438, 0x15E) == 0) {
            id = this->unk29A;
            if (conv_id(id) == 0x58 && id == D_089CC438->unk6AF0E) {
                if ((u8)func_09AD7F00(this) == 1) {
                    this->vfunc_88(6, 3, 0);
                }
            }
            goto skip;
        }
        if (func_0886A30C(D_08A62C7C, 0) == 1) {
            if (this->unk298 != 6 && this->unk298 != 5) {
                this->unk4B5 = 0;
                if (this->unk29A == D_089CC438->unk6AF0E) {
                    func_08813B3C(D_089CBBE4, this);
                }
                if (this->unk280 == 2) {
                    this->vfunc_88(6, 6, 0);
                } else {
                    this->vfunc_88(6, 5, 0);
                }
            }
            goto skip;
        }
    }
    if (this->unk1E8 == 0x47) {
        if (conv_id2(this->unk29A) == 0x7C && this->unk1E8 == 0x47 &&
            func_0884FB38(D_089CC438, 0x15F) == 0) {
            if ((u8)func_09AD7F00(this) == 1) {
                this->vfunc_88(6, 4, 0);
            }
            goto skip;
        }
        if (func_0886A30C(D_08A62C7C, 0) == 1) {
            if (this->unk298 != 6 && this->unk298 != 5) {
                this->unk4B5 = 0;
                if (this->unk29A == D_089CC438->unk6AF0E && this->unk200.y <= 3500.0f) {
                    func_08813B3C(D_089CBBE4, this);
                }
                if (this->unk280 == 2) {
                    this->vfunc_88(6, 2, 0);
                } else {
                    this->vfunc_88(6, 0, 0);
                }
            }
            goto skip;
        }
    }
    func_09AD8278(this);
skip:
    func_09AD8248(this);
    func_09D1E5B0_em02(this);
    if (this->unk4B7 != 0) {
        func_09D1E5B0_em02(this);
        this->unk4B7 = 0;
    }
}
