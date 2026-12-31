/* unit_09D248C8: module em59 (ULES01213)
 * Bounds (hypothesis): one function, func_09D248C8_em59.
 * Owns jump tables jtbl_09D2AD38_em59 (7 words + 1 zero word) and
 * jtbl_09D2AD58_em59 (19 words + 1 zero word). C++ for the virtual calls.
 * The inlined id mapping on +0x29A passes the id twice and needs
 * `#pragma opt_dead_assignments off` and a `const s32 &` parameter in
 * base_id: found by search, a matching device, not evidence of the
 * original source.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_stage.h"
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma exceptions off
#pragma opt_dead_assignments off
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

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62C7C *D_08A62C7C;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_0886A30C(Unk08A62C7C *, s32);
extern void func_08813B3C(Unk089CBBE4 *, Unk09AC46B0 *);
extern s32 func_09AC9810(Unk09AC46B0 *p);
extern void func_09AD3128(Unk09AC46B0 *p);
extern void func_09AD35A8(Unk09AC46B0 *p);
extern void func_09AD3370(Unk09AC46B0 *p);
extern s32 func_09AC7908(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20(Unk09AC46B0 *p);
extern void func_09AC9A58(Unk09AC46B0 *p);
extern void func_09AD7668(Unk09AC46B0 *p);
extern void func_09AD8550(Unk09AC46B0 *p);
extern void func_09AD8278(Unk09AC46B0 *p);
extern void func_09AD8248(Unk09AC46B0 *p);
extern s32 func_09D1D900_em59(Unk089BF0D8 *p);
extern s32 func_09D1DAB0_em59(Unk089BF0D8 *p);
extern void func_09D1D910_em59(Unk089BF0D8 *p);
extern void func_09D251F0_em59(Unk089BF0D8 *p);
}

static inline u16 quest_kind(u8 c) {
    u16 v = D_09CE4808_game_sub[c];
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
    v = D_09CE5220_game_sub[d];
    return (v != 0xFFFF) ? v : id;
}

static inline s32 cur_flag(Unk09A4F060 *g) {
    if (D_09CE4808_game_sub[g->unk284] == 0xFFFF) {
        return 0;
    }
    return 1;
}

static inline u16 base_id(Unk09A4F060 *g, u32 id, const u16 & d, const s32 & e) {
    s32 f = cur_flag(g);
    if (f == D_09CE5008_game_sub[d]) {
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

void Unk089BF0D8::vfunc_7C() {
    Unk089BF0D8_790 *q;
    s32 out;
    u8 i;
    s32 d;
    s32 id;

    q = &this->unk790;
    func_09AC9810(this);
    func_09AD3128(this);
    if (this->unk52D != 1 && !flag20(this)) {
        switch (quest_kind(D_089CC438->unk6AF10)) {
        case 2:
            func_09AD35A8(this);
            func_09AD3370(this);
            break;
        case 4:
            func_09AD35A8(this);
            break;
        case 6:
            func_09AD35A8(this);
            func_09AD3370(this);
            break;
        }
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
    case 5:
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        this->vfunc_88(4, 8, 2);
        break;
    case 6:
        if (this->unk298 == 4 && this->unk299 == 0xB) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        func_09AC9A20(this);
        this->vfunc_88(4, 0xB, 2);
        break;
    case 8:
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
            break;
        case 0x14:
            this->vfunc_88(0, 0x18, 2);
            this->unk4B5 = 0;
            break;
        }
        break;
    case 11:
        this->vfunc_88(4, 4, 2);
        break;
    case 15:
        if ((u8)func_09D1D900_em59(this) == 1 && (u8)func_09D1DAB0_em59(this) == 0) {
            if (this->unk280 == 2) {
                this->vfunc_88(4, 0xD, 2);
            } else {
                this->vfunc_88(4, 0xC, 2);
            }
        }
        break;
    case 16:
        if ((u8)func_09D1D900_em59(this) == 1 && this->vfunc_64() == 0) {
            if (this->unk280 == 2) {
                this->vfunc_88(4, 0xD, 2);
            } else {
                this->vfunc_88(4, 0xC, 2);
            }
            break;
        }
    case 12:
        if (this->unk280 == 2) {
            this->vfunc_88(4, 8, 2);
            break;
        }
        func_09AD7668(this);
        i = this->unk286;
        switch (i) {
        case 1:
        case 2:
        case 5:
            if (this->unk57C[i].unk6 >= 2) {
                this->vfunc_88(4, 2, 2);
            } else {
                this->vfunc_88(4, 1, 2);
            }
            break;
        case 0:
        case 6:
            if (this->unk57C[i].unk6 >= 2) {
                this->vfunc_88(4, 2, 2);
            } else {
                this->vfunc_88(4, 0, 2);
            }
            break;
        case 3:
        case 4:
        default:
            if (this->unk57C[i].unk6 >= 2) {
                this->vfunc_88(4, 3, 2);
            } else {
                this->vfunc_88(4, 1, 2);
            }
            break;
        }
        break;
    case 17:
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 5) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 5) {
            break;
        }
        func_09AD8550(this);
        this->vfunc_88(4, 5, 2);
        break;
    case 0:
    case 3:
    case 4:
    case 7:
    case 9:
    case 13:
    case 14:
    case 18:
        break;
    }
    switch (D_089CC438->unk6AF12) {
    case 0x28AF:
        if ((u8)func_0884FB38(D_089CC438, 0x155) != 0) {
            break;
        }
        if ((id = this->unk29A, conv_id(this->unk29A, id)) == 0x24 && id == D_089CC438->unk6AF0E) {
            if (D_089CC438->unk422 == 1 && this->unk298 != 6) {
                this->vfunc_88(6, 0, 1);
            }
        }
        goto skip;
    }
    {
        if (func_0886A30C(D_08A62C7C, 0) != 0 && this->unk298 != 6 && this->unk298 != 5) {
            this->unk4B5 = 0;
            if (this->unk280 == 2) {
                this->vfunc_88(6, 2, 0);
            } else {
                if (this->unk29A == D_089CC438->unk6AF0E) {
                    func_08813B3C(D_089CBBE4, this);
                }
                this->vfunc_88(6, 1, 0);
            }
        }
        func_09AD8278(this);
    }
skip:
    func_09AD8248(this);
    func_09D251F0_em59(this);
    if (this->unk4B7 != 0) {
        func_09D251F0_em59(this);
        this->unk4B7 = 0;
    }
    if (this->unk298 == 2 && (s8)q->unk10 == 1) {
        this->unk4C0 = 2;
    }
    func_09D1D910_em59(this);
    if (this->vfunc_64() == 1) {
        this->unk481 = 1;
    } else {
        this->unk481 = 0;
    }
    if (this->unk298 != 5) {
        if (this->vfunc_64() == 1) {
            q->unk8 = 0;
        } else {
            q->unk8 = 0xFF;
        }
        d = (q->unk8 - q->unk9) / 10;
        if (d != 0) {
            q->unk9 += (u8)d;
        } else {
            q->unk9 = q->unk8;
        }
        if (q->unk9 == 0xFF) {
            this->unk230 = 0xFF;
        } else {
            this->unk230 = 0xFE;
        }
    } else {
        q->unk9 = 0xFF;
    }
}
