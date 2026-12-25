#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma optimize_for_size off
#pragma exceptions off
#pragma opt_dead_assignments off
#pragma opt_lifetimes off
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
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern s32 func_09AC9810(Unk09AC46B0 *p);
extern void func_09AD3128(Unk09AC46B0 *p);
extern f32 func_09AD84C0(Unk09AC46B0 *p);
extern void func_09AD4E60(Unk09AC46B0 *p);
extern void func_09AD35A8(Unk09AC46B0 *p);
extern void func_09AD3370(Unk09AC46B0 *p);
extern void func_09AD3458(Unk09AC46B0 *p);
extern s32 func_09AC7908(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20(Unk09AC46B0 *p);
extern void func_09AC9A90(Unk09AC46B0 *p);
extern void func_09AC9A58(Unk09AC46B0 *p);
extern void func_09AD37F8(Unk09AC46B0 *p, s16 n);
extern void func_09AD7668(Unk09AC46B0 *p);
extern void func_09AD8550(Unk09AC46B0 *p);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_08813B3C(Unk089CBBE4 *, Unk09AC46B0 *);
extern void func_09AD8278(Unk09AC46B0 *p);
extern void func_09AD8248(Unk09AC46B0 *p);
extern void func_09D2C380_em54(Unk089BECA0 *p);
}

static inline u16 quest_kind(u8 c) {
    u16 v = D_09CE4808[c];
    return (v != 0xFFFF) ? v : c;
}

static inline s32 flag20(Unk09AC46B0 *p) {
    return (p->unk638 & 0x20) != 0;
}

static inline u16 map_id(s32 id, const u16 & d, s32 e) {
    u16 v;

    if (e == 0xFFFF) {
        return d;
    }
    v = D_09CE5220[d];
    return (v != 0xFFFF) ? v : id;
}

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 base_id(Unk09A4F060 *g, u32 id, const u16 & d, const s32 & e) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008[d]) {
        return d;
    }
    return map_id(id, d, e);
}

static inline u16 conv_id(u16 id, s32 e) {
    Unk09A4F060 *g = D_09A4F060;

    if (e == 0xFFFF) {
        return id;
    }
    return base_id(g, id, id, e);
}

static inline s32 is_3x(Unk09AC46B0 *p) {
    return p->unk1E8 == 0x36 || p->unk1E8 == 0x3C;
}

static inline void setup(Unk09AC46B0 *p, u16 k) {
    if (k == 8 || k == 9 || k == 10) {
        return;
    }
        if (p->unk1E8 == 0x36 || p->unk1E8 == 0x3C) {
            switch (k) {
            case 6:
                func_09AD35A8(p);
                func_09AD3370(p);
                func_09AD3458(p);
                func_09AD4E60(p);
                break;
            case 3:
                func_09AD3370(p);
                func_09AD35A8(p);
                break;
            case 0xB:
                func_09AD35A8(p);
                break;
            }
        } else {
            switch (k) {
            case 3:
                func_09AD35A8(p);
                break;
            case 5:
                func_09AD35A8(p);
                func_09AD3458(p);
                break;
            case 4:
                func_09AD35A8(p);
                break;
            }
        }
    }

void Unk089BECA0::func_09D2B328_em54() {
    Unk089BECA0_790 *q = &this->unk790;
    s32 out;
    s32 k;
    u8 i;
    s32 id;

    func_09AC9810(this);
    func_09AD3128(this);
    func_09AD84C0(this);
    if (this->unk1E8 == 0x36 || this->unk1E8 == 0x3C) {
        this->unk481 = 0;
        this->unk635 = 0;
        if (this->vfunc_58() == 1) {
            this->unk481 = 1;
            this->unk635 = 2;
        }
    } else {
        this->unk481 = 0;
        this->unk635 = 0;
        if (this->vfunc_5C() != 0) {
            this->unk481 = 1;
            this->unk635 = 2;
        }
    }
    k = quest_kind(D_089CC438->unk6AF10);
    if (this->unk52D != 1 && !flag20(this)) {
        setup(this, k);
    }
    switch ((u8)func_09AC7908(this, &out)) {
    case 1:
    case 2:
        if (this->unk280 == 2) {
            this->vfunc_88(5, 2, 2);
        } else {
            this->vfunc_88(5, 0, 2);
        }
        break;
    case 3:
        if (this->unk280 == 2) {
            this->vfunc_88(4, 8, 2);
        } else if (this->unk280 == 1) {
            this->vfunc_88(4, 0xB, 2);
        } else {
            this->vfunc_88(4, 3, 2);
        }
        break;
    case 4:
    case 18:
        if (this->unk280 != 0) {
            break;
        }
        if (this->unk1E8 == 0x36 || this->unk1E8 == 0x3C) {
            this->vfunc_88(4, 0xD, 2);
        } else {
            this->vfunc_88(4, 0xE, 2);
        }
        break;
    case 5:
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        this->vfunc_88(4, 4, 2);
        break;
    case 6:
        if (this->unk298 == 4 && this->unk299 == 5) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        func_09AC9A20(this);
        this->vfunc_88(4, 5, 2);
        break;
    case 7:
        if (this->unk298 == 0 && this->unk299 == 0x15) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        func_09AC9A90(this);
        this->vfunc_88(0, 0x15, 2);
        break;
    case 8:
        if (this->unk298 == 0 && this->unk299 == 0xB) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        func_09AC9A58(this);
        this->vfunc_88(0, 0xB, 2);
        break;
    case 10:
        switch (this->unk299) {
        case 9:
            this->vfunc_88(0, 0xA, 2);
            this->unk4B5 = 0;
            func_09AD37F8(this, this->unk570);
            break;
        case 0xB:
            this->vfunc_88(0, 0xC, 2);
            this->unk4B5 = 0;
            break;
        case 0x15:
            this->vfunc_88(0, 0x16, 2);
            this->unk4B5 = 0;
            break;
        }
        break;
    case 11:
        if (this->unk1E8 == 0x36 || this->unk1E8 == 0x3C) {
            this->vfunc_88(4, 6, 2);
        } else if (this->unk579 > 0) {
            this->vfunc_88(4, 6, 2);
        } else {
            this->vfunc_88(4, 0xF, 2);
        }
        break;
    case 12:
        if (this->unk280 == 2) {
            if (this->unk286 == 0) {
                this->vfunc_88(4, 8, 2);
            } else {
                this->vfunc_88(4, 4, 2);
            }
        } else if (this->unk280 == 1) {
            if (this->unk286 == 0) {
                this->vfunc_88(4, 0xB, 2);
            } else if (this->unk1E8 == 0x36 || this->unk1E8 == 0x3C) {
                if (!(this->unk57C[this->unk286].unk6 < 2)) {
                    this->vfunc_88(4, 0xB, 2);
                } else {
                    this->vfunc_88(4, 2, 2);
                }
            } else {
                this->vfunc_88(4, 2, 2);
            }
        } else {
            func_09AD7668(this);
            i = this->unk286;
            switch (i) {
            case 0:
                this->vfunc_88(4, 3, 2);
                break;
            case 5:
            case 1:
            case 2:
                this->vfunc_88(4, 0, 2);
                break;
            default:
                if (!(this->unk57C[i].unk6 < 2)) {
                    this->vfunc_88(4, 1, 2);
                } else {
                    this->vfunc_88(4, 0, 2);
                }
                break;
            }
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
        if (this->unk298 == 4 && this->unk299 == 0xC) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        func_09AD8550(this);
        this->vfunc_88(4, 0xC, 2);
        break;
    case 0:
    case 9:
    case 14:
    case 15:
    case 16:
        break;
    }
    switch (D_089CC438->unk6AF12) {
    case 0x284E:
        if (this->unk1E8 == 0x36 || this->unk1E8 == 0x3C) {
            if (func_0884FB38(D_089CC438, 0x148) == 0) {
                if ((id = this->unk29A, conv_id(this->unk29A, id)) == 4 && id == D_089CC438->unk6AF0E) {
                    if (D_089CC438->unk422 == 1 && this->unk298 != 6) {
                        this->vfunc_88(6, 6, 1);
                    }
                }
                goto skip;
            }
        }
        break;
    case 0x284D:
        if (this->unk1E8 == 0x36 || this->unk1E8 == 0x3C) {
            if (func_0884FB38(D_089CC438, 0x14E) == 0) {
                if ((id = this->unk29A, conv_id(this->unk29A, id)) == 0x6A && id == D_089CC438->unk6AF0E) {
                    if (D_089CC438->unk422 == 1 && this->unk298 != 6) {
                        this->vfunc_88(6, 2, 1);
                    }
                }
                goto skip;
            }
        }
        break;
    case 0x28AE:
        if (func_0884FB38(D_089CC438, 0x152) == 0) {
                if ((id = this->unk29A, conv_id(this->unk29A, id)) == 0x7C && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && this->unk298 != 6) {
                    this->vfunc_88(6, 7, 1);
                }
            }
            goto skip;
        }
        break;
    case 0x28AD:
        if (func_0884FB38(D_089CC438, 0x14F) == 0) {
                if ((id = this->unk29A, conv_id(this->unk29A, id)) == 0xA9 && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && this->unk298 != 6) {
                    this->vfunc_88(6, 3, 1);
                }
            }
            goto skip;
        }
        break;
    case 0x290A:
        if (func_0884FB38(D_089CC438, 0x150) == 0) {
                if ((id = this->unk29A, conv_id(this->unk29A, id)) == 0x41 && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && this->unk298 != 6) {
                    this->vfunc_88(6, 5, 1);
                }
            }
            goto skip;
        }
        break;
    }
    if (func_0886A30C(D_08A62C7C, 0) != 0) {
        if (this->unk298 != 6 && this->unk298 != 5) {
            this->unk4B5 = 0;
            if (this->unk280 == 2) {
                this->vfunc_88(6, 1, 0);
            } else {
                if (this->unk29A == D_089CC438->unk6AF0E) {
                    func_08813B3C(D_089CBBE4, this);
                }
                this->vfunc_88(6, 0, 0);
            }
        }
    }
    func_09AD8278(this);
skip:
    func_09AD8248(this);
    func_09D2C380_em54(this);
    if (this->unk4B7 != 0) {
        func_09D2C380_em54(this);
        this->unk4B7 = 0;
    }
    if (this->unk298 == 2 && (s8)q->unk49 == 1) {
        this->unk4C0 = 2;
    }
}
