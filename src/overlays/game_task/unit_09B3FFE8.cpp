/* unit_09B3FFE8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B3FFE8_game_task.
 * Owns jump table jtbl_09C0EF28_game_task (19 words + 1 zero word).
 * C++ for the virtual calls. The id-mapping inlines of the last part pass the
 * id several times: found by search for the register allocation, a matching
 * device, not evidence of the original source.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_monsters.h"
#include "unk_monsters.h"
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

struct Ent {
    u8 b0;
    u8 b1;
    u8 b2;
    char pad3[5];
};

struct Sub {
    char pad00[0x5B];
    u8 b5B; /* 0x5B */
};

/* Placeholder class; names are the offsets. */

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern u8 func_08865CB8(Unk09AC46B0 *, s32, s32);
extern void func_09B320E0_game_task(Unk09AC46B0 *p);
extern s32 func_09AC9810_game_task(Unk09AC46B0 *p);
extern void func_09AD3128_game_task(Unk09AC46B0 *p);
extern void func_09AD50E8_game_task(Unk09AC46B0 *p);
extern void func_09AD4FC0_game_task(Unk09AC46B0 *p, u16 a, u16 b);
extern u8 func_09B32860_game_task(Unk09AC46B0 *p);
extern void func_09B31A10_game_task(Unk09AC46B0 *p, s32 a1, s32 a2);
extern s32 func_09AC76C8_game_task(Unk09AC46B0 *p, Unk09C121B0_0 *other);
extern s32 func_09AC9640_game_task(Unk09AC46B0 *p, u8 flag);
extern u8 func_09B44A38_game_task(Unk09AC46B0 *p);
extern void func_09B44A70_game_task(Unk09AC46B0 *p, s32 a1);
extern void func_09AD3538_game_task(Unk09AC46B0 *p);
extern void func_09AD35A8_game_task(Unk09AC46B0 *p);
extern void func_09AD3458_game_task(Unk09AC46B0 *p);
extern void func_09AD3370_game_task(Unk09AC46B0 *p);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern u8 func_09B31FB0_game_task(Unk09AC46B0 *p);
extern void func_09AD85A8_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AD09E8_game_task(Unk09AC46B0 *p);
extern u8 func_09B44998_game_task(Unk09AC46B0 *p);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern u8 func_09AD8588_game_task(Unk09AC46B0 *p);
extern void func_09AC9A90_game_task(Unk09AC46B0 *p);
extern float func_09AD84C0_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09ABAEF0_game_task(Unk09AC46B0 *p);
extern void func_09AD7668_game_task(Unk09AC46B0 *p);
extern u8 func_09B31D00_game_task(Unk09AC46B0 *p);
extern u8 func_09B31C18_game_task(Unk09AC46B0 *p, u16 kind);
extern void func_09AD81B0_game_task(Unk09AC46B0 *p);
extern void func_09AD8550_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09B416E0_game_task(Unk09AC46B0 *p);
extern void func_09B322F8_game_task(Unk09AC46B0 *p);
}

static inline u8 quest_kind(u8 c) {
    u16 v = D_09CE4808_game_sub[c];
    return (v != 0xFFFF) ? v : c;
}

static inline s32 flag20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) != 0;
}

static inline bool is_plain(u16 id) {
    if (id == 0xFFFF) {
        return true;
    }
    return D_09CE5008_game_sub[id] == 0;
}

static inline u16 map_plain(u16 id) {
    s32 v;

    if (id == 0xFFFF) {
        return id;
    }
    v = D_09CE5220_game_sub[id];
    return (v != 0xFFFF) ? v : id;
}

static inline u16 base_plain(u16 id) {
    if (is_plain(id) == 1) {
        return id;
    }
    return map_plain(id);
}

static inline u16 conv_plain(u16 id) {
    if (id == 0xFFFF) {
        return id;
    }
    return base_plain(id);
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


void Unk089BCC44::vfunc_7C() {
    Sub *q = (Sub *)&((Unk089BCC44 *)this)->unk790;
    s32 out;
    u8 saved;
    s16 sum;
    s32 near;

    func_09B320E0_game_task(this);
    if (this->unk298 <= 4) {
        this->unk230 = 0xFF;
        this->unk638 |= 0x8000;
    }
    if (this->unk4B4 != 0) {
        this->unk35E = 5;
    }
    if (q->b5B > 0) {
        q->b5B--;
    }
    this->unk635 = 0;
    func_09AC9810_game_task(this);
    if (this->vfunc_54() == 0) {
        if (this->unk1E8 == 0x34 || this->unk1E8 == 0x55) {
            func_09AD3128_game_task(this);
        } else if (this->unk1E8 == 0x35 || this->unk1E8 == 0x59) {
            switch (conv_plain(this->unk29A)) {
            case 0xEF:
            case 0xF0:
            case 0xF5:
            case 0xF6:
                func_09AD3128_game_task(this);
                break;
            default:
                func_09AD50E8_game_task(this);
                break;
            }
        } else {
            func_09AD50E8_game_task(this);
        }
    }
    if (!(this->unk298 == 0 && this->unk299 == 2) && !(this->unk298 == 2 && this->unk299 == 8) &&
        !(this->unk298 == 2 && this->unk299 == 9) && !(this->unk298 == 2 && this->unk299 == 0xB)) {
        func_09AD4FC0_game_task(this, 0, 1);
    }
    if (func_09B32860_game_task(this) == 1) {
        func_09B31A10_game_task(this, 0, 0);
    }
    if ((u8)func_08865CB8(this, 0, 0x18) != 0) {
        saved = this->unk4B4;
        this->unk4B4 = 0;
    }
    if (this->unk1E8 == 0x3D) {
        near = (u8)func_09AC76C8_game_task(this, (Unk09C121B0_0 *) ((Unk09C121B0_0 *) (q->pad00 + 0x20)));
        if (this->unk4B4 == 0 && this->unk523 == 0 && near != 0 && func_09AC9640_game_task(this, 4) == 0) {
            this->unk4BB |= 4;
            this->unk4B5 = 1;
        } else if ((u8)func_08865CB8(this, 0, 0x18) != 0) {
            this->unk4B4 = saved;
        }
    }
    if (func_09B44A38_game_task(this) == 1) {
        func_09B44A70_game_task(this, 1);
    } else {
        func_09B44A70_game_task(this, 0);
    }
    if (this->unk52D != 1 && !flag20(this)) {
        u8 kind = quest_kind(D_089CC438->unk6AF10);
        switch (this->unk1E8) {
        case 0x33:
        case 0x54:
            switch (kind) {
            case 0xB:
                func_09AD3538_game_task(this);
                func_09AD35A8_game_task(this);
                break;
            case 3:
            case 0x1B:
                func_09AD35A8_game_task(this);
                break;
            }
            break;
        case 0x34:
        case 0x55:
            switch (kind) {
            case 6:
                func_09AD3458_game_task(this);
                func_09AD3370_game_task(this);
                func_09AD35A8_game_task(this);
                break;
            case 4:
                func_09AD3458_game_task(this);
                func_09AD35A8_game_task(this);
                break;
            case 9:
            case 0xA:
                func_09AD3538_game_task(this);
                break;
            case 0x16:
                func_09AD3458_game_task(this);
                break;
            case 0x1A:
                func_09AD3458_game_task(this);
                func_09AD35A8_game_task(this);
                break;
            case 0x1E:
            case 0x1F:
                func_09AD3458_game_task(this);
                func_09AD35A8_game_task(this);
                break;
            }
            break;
        }
    }
    switch ((u8)func_09AC7908_game_task(this, &out)) {
    case 1:
    case 2:
        if (this->unk5F0 != 0) {
            this->vfunc_88(5, 1, 2);
        } else if (func_09B31FB0_game_task(this) == 1) {
            this->vfunc_88(5, 2, 2);
        } else {
            switch (this->unk280) {
            case 2:
                this->vfunc_88(5, 3, 2);
                break;
            default:
                this->vfunc_88(5, 0, 2);
                break;
            }
        }
        break;
    case 3:
    case 4:
        if (this->unk5F0 != 0) {
            break;
        }
        if (this->unk1E8 == 0x35 && !flag20(this) && this->unk521 == 0) {
            this->vfunc_88(4, 0x18, 2);
            break;
        }
        if (this->unk1E8 == 0x59 && flag20(this) == 1 && this->unk521 == 0) {
            this->vfunc_88(4, 0x18, 2);
            break;
        }
        func_09AD85A8_game_task(this, &out);
        func_09AD09E8_game_task(this);
        if (func_09B44998_game_task(this) == 1) {
            this->vfunc_88(4, 0x19, 2);
        } else {
            this->vfunc_88(4, 5, 2);
        }
        break;
    case 5:
        if (this->unk298 == 4 && this->unk299 == 7) {
            break;
        }
        this->vfunc_88(4, 7, 2);
        break;
    case 6:
        if (this->unk298 == 4 && this->unk299 == 9) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 0x1B) {
            break;
        }
        if (this->unk5F0 != 0) {
            func_09AC9A20_game_task(this);
            if (this->unk298 == 4 && this->unk299 == 0x1D) {
                this->vfunc_88(4, 0x1E, 2);
                break;
            }
            if ((this->unk298 == 4 && this->unk299 == 0x19) || (this->unk298 == 4 && this->unk299 == 0x1A)) {
                this->vfunc_88(4, 0x1B, 2);
                break;
            }
            this->vfunc_88(4, 9, 2);
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 7) {
            break;
        }
        func_09AC9A20_game_task(this);
        this->vfunc_88(4, 4, 2);
        break;
    case 7:
        if (func_09AD8588_game_task(this) == 1) {
            func_09AC9A90_game_task(this);
            func_09AD84C0_game_task(this);
            if (this->unk5F0 != 0) {
                this->vfunc_88(6, 0, 2);
                break;
            }
            if (this->unk5F2 != 0) {
                this->vfunc_88(6, 1, 2);
                break;
            }
        }
        if (this->unk298 == 0 && this->unk299 == 0x25) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 7) {
            break;
        }
        func_09AC9A90_game_task(this);
        this->vfunc_88(0, 0x25, 2);
        break;
    case 8:
        if (this->unk5F0 != 0) {
            func_09AC9A58_game_task(this);
            if (this->unk298 == 4 && this->unk299 == 0x1D) {
                this->vfunc_88(0, 0x2D, 2);
                break;
            }
            if ((this->unk298 == 4 && this->unk299 == 0x19) || (this->unk298 == 4 && this->unk299 == 0x1A)) {
                this->vfunc_88(0, 0x2C, 2);
                break;
            }
            this->vfunc_88(0, 0x13, 2);
            break;
        }
        if (this->unk298 == 0 && this->unk299 == 5) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 7) {
            break;
        }
        func_09AC9A58_game_task(this);
        this->vfunc_88(0, 5, 2);
        break;
    case 10:
        func_09ABAEF0_game_task(this);
        switch (this->unk299) {
        case 3:
            this->vfunc_88(0, 0x1A, 2);
            break;
        case 5:
            this->vfunc_88(0, 4, 2);
            break;
        case 0x25:
            this->vfunc_88(0, 0x26, 2);
            break;
        case 0x13:
            this->vfunc_88(4, 0xB, 2);
            break;
        case 0x24:
            this->vfunc_88(4, 0x13, 2);
            break;
        case 0x2C:
            this->vfunc_88(4, 0x20, 2);
            break;
        case 0x2D:
            this->vfunc_88(4, 0x21, 2);
            break;
        }
        break;
    case 11:
        this->vfunc_88(4, 0x14, 2);
        break;
    case 12:
        func_09AD7668_game_task(this);
        switch (this->unk280) {
        case 2:
            this->vfunc_88(4, 7, 2);
            break;
        default:
            sum = 0;
            if (func_09B31D00_game_task(this) == 1) {
                if (this->unk1E8 == 0x34 || this->unk1E8 == 0x55) {
                    switch (this->unk286) {
                    case 4:
                        if (this->unk57C[this->unk286].unk6 >= 2) {
                            if (func_09B31C18_game_task(this, 1) == 1) {
                                this->vfunc_88(4, 0x16, 2);
                                goto done;
                            }
                            if (func_09B31C18_game_task(this, 2) == 1) {
                                this->vfunc_88(4, 0x17, 2);
                                goto done;
                            }
                            if (func_09B31C18_game_task(this, 0) == 1) {
                                this->vfunc_88(4, 0x15, 2);
                                goto done;
                            }
                        }
                        break;
                    }
                }
                sum += this->unk57C[0].unk6;
                sum += this->unk57C[1].unk6;
                sum += this->unk57C[2].unk6;
                sum += this->unk57C[3].unk6;
                sum += this->unk57C[4].unk6;
                sum += this->unk57C[5].unk6;
                sum += this->unk57C[6].unk6;
                sum += this->unk57C[7].unk6;
                if (sum < 4) {
                    this->vfunc_88(4, 0, 2);
                    break;
                }
                switch (this->unk286) {
                case 0:
                    if (this->vfunc_54() == 0) {
                        this->vfunc_88(4, 0x12, 2);
                    } else {
                        this->vfunc_88(4, 1, 2);
                    }
                    break;
                case 2:
                    this->vfunc_88(4, 2, 2);
                    break;
                case 3:
                    this->vfunc_88(4, 3, 2);
                    break;
                case 4:
                default:
                    this->vfunc_88(4, 1, 2);
                    break;
                }
            } else {
                if (this->vfunc_54() == 0) {
                    sum += this->unk57C[0].unk6;
                    sum += this->unk57C[1].unk6;
                    sum += this->unk57C[2].unk6;
                    sum += this->unk57C[3].unk6;
                    sum += this->unk57C[4].unk6;
                    sum += this->unk57C[5].unk6;
                    sum += this->unk57C[6].unk6;
                    sum += this->unk57C[7].unk6;
                    if (sum < 4) {
                        this->vfunc_88(4, 0, 2);
                        break;
                    }
                }
                switch (this->unk286) {
                case 1:
                    this->vfunc_88(4, 3, 2);
                    break;
                case 2:
                    this->vfunc_88(4, 2, 2);
                    break;
                default:
                    this->vfunc_88(4, 1, 2);
                    break;
                }
            }
            break;
        }
        break;
    case 14:
        if (this->unk1E8 == 0x3D) {
            if (this->unk280 == 0) {
                this->unk4B5 = 0;
                this->vfunc_88(4, 0, 2);
            }
        } else if (this->unk1E8 == 0x34 || this->unk1E8 == 0x55) {
            if (this->unk298 == 3 && this->unk299 == 0xA && *(s8 *)&this->unk481 == 1) {
                this->vfunc_F8();
            }
        }
        break;
    case 18:
        func_09AD81B0_game_task(this);
        this->vfunc_88(4, 0x10, 2);
        break;
    case 17:
        if (this->unk298 == 4 && this->unk299 == 7) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 0xE) {
            break;
        }
        if (this->unk5F0 != 0) {
            func_09AD8550_game_task(this);
            this->vfunc_88(4, 0xE, 2);
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 0xC) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 0xD) {
            break;
        }
        func_09AD8550_game_task(this);
        if ((u16)(this->unk360 - this->unk1F4) > 0x8000) {
            this->vfunc_88(4, 0xC, 2);
        } else {
            this->vfunc_88(4, 0xD, 2);
        }
        break;
    case 0:
    case 9:
    case 13:
    case 15:
    case 16:
        break;
    }
done:
    switch (D_089CC438->unk6AF12) {
    case 0x277F:
        if ((this->unk1E8 == 0x34 || this->unk1E8 == 0x55) && func_0884FB38(D_089CC438, 0x147) == 0 &&
            conv_id(this->unk29A) == 4) {
            if (this->unk29A == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && this->unk298 != 6) {
                this->vfunc_88(6, 2, 1);
            }
            goto skip;
        }
        break;
    case 0x283E:
        if ((this->unk1E8 == 0x33 || this->unk1E8 == 0x54 || this->unk1E8 == 0x3D) &&
            func_0884FB38(D_089CC438, 0x14A) == 0 && conv_id(this->unk29A) == 0x61) {
            if (this->unk29A == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && this->unk298 != 6) {
                this->vfunc_88(6, 3, 1);
            }
            goto skip;
        }
        break;
    case 0x290E:
        if ((this->unk1E8 == 0x35 || this->unk1E8 == 0x59) && func_0884FB38(D_089CC438, 0x156) == 0 &&
            conv_id(this->unk29A) == 0x5A) {
            if (this->unk29A == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && this->unk298 != 6) {
                if (this->unk4AE == 0) {
                    this->vfunc_88(6, 9, 1);
                } else {
                    this->vfunc_88(6, 0xA, 1);
                }
            }
            goto skip;
        }
        break;
    }
    func_09AD8278_game_task(this);
skip:
    func_09AD8248_game_task(this);
    func_09B416E0_game_task(this);
    if (this->unk4B7 != 0) {
        func_09B416E0_game_task(this);
        this->unk4B7 = 0;
    }
    if (func_09B31FB0_game_task(this) == 1) {
        this->unk575 = 2;
        this->unk276 = 2;
        this->unk4C0 = 2;
    }
    func_09B322F8_game_task(this);
}
