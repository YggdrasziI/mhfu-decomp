/* unit_09B1E000: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B1E000_game_task.
 * Owns the jump tables 0x09C0E4F8 (8 words) and 0x09C0E518 (19 words).
 * The inlined id mappings on +0x29A pass the id twice and need
 * `#pragma opt_dead_assignments off` and a `const s32 &` parameter in
 * base_id: found by search, a matching device, not evidence of the
 * original source.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_ground.h"
#include "unk_stage.h"
#include "unk_game.h"
#pragma opt_dead_assignments off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Buf { f32 v[7]; } Buf;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09D1A060 *D_09D1A060_game_sub;
extern s8 D_089AA1C8[];
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_08865A9C(Unk09AC46B0 *, s32);
extern void func_08865F24(Unk09AC46B0 *, Vec *, s16);
extern s32 func_08866284(Unk09AC46B0 *);
extern s32 func_09C400D0(Unk09D1A060 *a0, char *pos, char *out, char *rec);
extern s32 func_09AC9810_game_task(Unk09AC46B0 *p);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern s32 func_09ACB3E0_game_task(Unk09AC46B0 *, s32, s32, s32, s32, Vec *, s32);
extern s32 func_09B28EE8_game_task(Unk09AC46B0 *p, u16 id);
extern void func_09AD3128_game_task(Unk09AC46B0 *p);
extern void func_09AD4FC0_game_task(Unk09AC46B0 *p, u16 a, u16 b);
extern f32 func_09AD84C0_game_task(Unk09AC46B0 *p);
extern void func_09AD35A8_game_task(Unk09AC46B0 *p);
extern void func_09AD3538_game_task(Unk09AC46B0 *p);
extern void func_09AD3458_game_task(Unk09AC46B0 *p);
extern void func_09AD37F8_game_task(Unk09AC46B0 *p, s16 n);
extern void func_09ABAEF0_game_task(Unk09AC46B0 *p);
extern void func_09AD8550_game_task(Unk09AC46B0 *p);
extern void func_09AD81B0_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09B26510_game_task(Unk09AC46B0 *p);
extern void func_09AD7F48_game_task(Unk09AC46B0 *p, s32 bit);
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

void Unk089BCB48::vfunc_7C() {
    Unk089BCB48_790 *q = &this->unk790;
    s32 out;
    Buf buf;
    f32 scale;
    u8 st;
    u8 t;
    s32 id;
    s32 id2;
    s32 v;

    if (q->unk68 > 0) {
        q->unk68--;
    }
    func_09AC9810_game_task(this);
    if (this->unk1E8 == 0x43 || this->unk1E8 == 0x57) {
        if (q->unk6A != (v = (this->unk638 & 0x20) != 0)) {
            if (v == 0) {
                q->unk4A = 8;
            } else {
                q->unk4A = 5;
                func_08865F24(this, (Vec *)&buf, 10);
                func_09ACB3E0_game_task(this, 0x2E, D_089AA1C8[this->unk1E8], func_08866284(this), 0, (Vec *)&buf, 3);
            }
        } else if (q->unk4A > 0) {
            if (v != 0 && q->unk4A == 2) {
                func_08865F24(this, (Vec *)&buf, 6);
                func_09ACB3E0_game_task(this, 0x2E, D_089AA1C8[this->unk1E8], func_08866284(this), 0, (Vec *)&buf, 3);
            }
            q->unk4A--;
        }
        q->unk6A = (this->unk638 & 0x20) != 0;
    }
    if (this->unk1E8 != 0x42 && this->unk1E8 != 0x49) {
        if (this->unk1E8 == 0x43 || this->unk1E8 == 0x57) {
            if (this->unk29A == D_089CC438->unk6AF0E) {
                q->unk6D = func_09C400D0(D_09D1A060_game_sub, (char *)&this->unk200, (char *)&this->unk2A0, (char *)q + 0x60);
            } else if ((u8)func_09B28EE8_game_task(this, this->unk29A) == 1) {
                q->unk6D = 1;
                *(s32 *)&this->unk2A0 = 0x44BB8000; /* 1500.0f */
            } else {
                q->unk6D = 0;
            }
        } else {
            q->unk6D = 0;
        }
        func_09AD3128_game_task(this);
        func_09AD4FC0_game_task(this, 0, 1);
        scale = func_09AD84C0_game_task(this);
        if (this->unk52D != 1 && !flag20(this)) {
            switch (quest_kind(D_089CC438->unk6AF10)) {
            case 3:
            case 0x1A:
            case 0x1B:
                if (this->unk1E8 == 0x30 || this->unk1E8 == 0x56) {
                    func_09AD35A8_game_task(this);
                    func_09AD3538_game_task(this);
                }
                break;
            case 6:
                if (this->unk1E8 == 0x30 || this->unk1E8 == 0x56) {
                    func_09AD35A8_game_task(this);
                    func_09AD3458_game_task(this);
                }
                break;
            case 4:
                if (this->unk1E8 == 0x43 || this->unk1E8 == 0x57) {
                    if (this->unk492 > 0) {
                        func_09AD35A8_game_task(this);
                        func_09AD3538_game_task(this);
                    } else {
                        func_09AD3458_game_task(this);
                    }
                }
                break;
            case 5:
                break;
            case 0x1C:
            case 0x1D:
                if (this->unk1E8 == 0x43 || this->unk1E8 == 0x57) {
                    func_09AD35A8_game_task(this);
                    func_09AD3538_game_task(this);
                }
                break;
            }
        }
        if (this->unk2E4 < (s16)(this->unk41E * scale)) {
            q->unk49 = 1;
        } else {
            q->unk49 = 0;
        }
    }
    if (this->unk298 != 5) {
        if (this->unk1E8 == 0x43 || this->unk1E8 == 0x57) {
            if (this->unk57C[5].unk6 > 0 || this->unk57C[6].unk6 > 0) {
                if (!flag20(this)) {
                    func_09AD37F8_game_task(this, this->unk570);
                } else {
                    this->unk638 |= 0x20;
                    this->unk56C = 0x708;
                }
            }
        }
    } else {
        this->unk638 &= ~0x20;
    }
    switch (st = func_09AC7908_game_task(this, &out)) {
    case 1:
    case 2:
        if (this->unk280 == 2) {
            this->vfunc_88(5, 2, 2);
        } else {
            this->vfunc_88(5, 0, 2);
        }
        break;
    case 5:
        if (this->unk298 == 4 && this->unk299 == 0xC) {
            break;
        }
        this->vfunc_88(4, 0xC, 2);
        break;
    case 6:
        if (this->unk298 == 4 && this->unk299 == 0xC) {
            break;
        }
        func_09AC9A20_game_task(this);
        this->vfunc_88(4, 4, 2);
        break;
    case 7:
        func_09AD84C0_game_task(this);
        this->vfunc_88(6, 4, 2);
        break;
    case 8:
        if (this->unk298 == 4 && this->unk299 == 0xC) {
            break;
        }
        func_09AC9A58_game_task(this);
        this->vfunc_88(0, 8, 2);
        break;
    case 10:
        switch (this->unk299) {
        case 0xE:
            this->vfunc_88(0, 0xF, 2);
            break;
        default:
            this->vfunc_88(0, 9, 2);
            break;
        }
        break;
    case 11:
        this->vfunc_88(4, 0xD, 2);
        break;
    case 15:
        if (this->unk1E8 == 0x43 || this->unk1E8 == 0x57) {
            break;
        }
    case 16:
        if (this->unk1E8 == 0x42 || this->unk1E8 == 0x49) {
            if (this->unk280 != 2 && this->unk613 == 0) {
                this->vfunc_88(4, 7, 2);
                break;
            }
        } else if (this->unk280 != 2 && this->unk613 == 0 && this->unk634 != 0) {
            this->vfunc_88(4, 6, 2);
            break;
        }
        if (st == 15) {
            break;
        }
    case 12:
        func_08865A9C(this, 0x20000);
        switch (this->unk286) {
        case 0:
        case 1:
        case 7:
        default:
            if (this->unk280 == 2) {
                this->vfunc_88(4, 0xC, 2);
            } else {
                this->vfunc_88(4, 0, 2);
            }
            break;
        case 2:
            switch (this->unk1E8) {
            case 0x30:
            case 0x56:
                if (this->unk280 == 2) {
                    this->vfunc_88(4, 0xC, 2);
                } else {
                    this->vfunc_88(4, 0, 2);
                }
                break;
            case 0x42:
            case 0x49:
            default:
                this->vfunc_88(4, 0, 2);
                break;
            case 0x43:
            case 0x57:
                if (this->unk280 == 2) {
                    this->vfunc_88(4, 0xC, 2);
                } else if (this->unk57C[2].unk6 == 2) {
                    this->vfunc_88(4, 5, 2);
                } else {
                    this->vfunc_88(4, 0, 2);
                }
                break;
            }
            break;
        case 3:
            if (this->unk280 == 2) {
                this->vfunc_88(4, 0xC, 2);
            } else {
                this->vfunc_88(4, 2, 2);
            }
            break;
        case 4:
            if (this->unk280 == 2) {
                this->vfunc_88(4, 0xC, 2);
            } else {
                this->vfunc_88(4, 3, 2);
            }
            break;
        case 5:
            if (this->unk280 == 2) {
                this->vfunc_88(4, 0xC, 2);
            } else {
                t = 2;
                if (this->unk1E8 == 0x43 || this->unk1E8 == 0x57) {
                    t = 1;
                }
                if (this->unk57C[5].unk6 >= t) {
                    switch (this->unk1E8) {
                    case 0x30:
                    case 0x56:
                        this->vfunc_88(4, 0xF, 2);
                        break;
                    case 0x42:
                    case 0x49:
                    default:
                        this->vfunc_88(4, 1, 2);
                        break;
                    case 0x43:
                    case 0x57:
                        this->vfunc_88(4, 0xB, 2);
                        break;
                    }
                } else {
                    this->vfunc_88(4, 1, 2);
                    }
                }
            break;
        case 6:
            if (this->unk280 == 2) {
                this->vfunc_88(4, 0xC, 2);
            } else {
                t = 2;
                if (this->unk1E8 == 0x43 || this->unk1E8 == 0x57) {
                    t = 1;
                }
                if (this->unk57C[6].unk6 >= t) {
                    switch (this->unk1E8) {
                    case 0x30:
                    case 0x56:
                        this->vfunc_88(4, 0x10, 2);
                        break;
                    case 0x42:
                    case 0x49:
                    default:
                        this->vfunc_88(4, 1, 2);
                        break;
                    case 0x43:
                    case 0x57:
                        this->vfunc_88(4, 0xE, 2);
                        break;
                    }
                } else {
                    this->vfunc_88(4, 1, 2);
                    }
                }
            break;
        }
        break;
    case 13:
        if (this->unk280 == 2) {
            this->vfunc_88(4, 0xC, 2);
        } else {
            this->vfunc_88(4, 0, 2);
            this->unk4B5 = 0;
        }
        break;
    case 14:
        if (this->unk1E8 == 0x30 || this->unk1E8 == 0x56) {
            if (this->unk634 != 0) {
                func_09ACB3E0_game_task(this, 0x2D, D_089AA1C8[this->unk1E8], func_08866284(this), 0, &this->unk200, 3);
                q->unk68 = 30;
            }
        }
        if (this->unk1E8 == 0x30 || this->unk1E8 == 0x56 || this->unk1E8 == 0x43 || this->unk1E8 == 0x57) {
            if (this->unk298 == 0 && this->unk299 == 3) {
                func_09ABAEF0_game_task(this);
                this->unk4B5 = 1;
            }
        }
        break;
    case 17:
        if (this->unk298 == 4 && (this->unk299 == 0xC || this->unk299 == 0xA || this->unk299 == 9)) {
            break;
        }
        func_09AD8550_game_task(this);
        if ((s32)(this->unk360 - this->unk1F4) > 0x8000) {
            this->vfunc_88(4, 9, 2);
        } else {
            this->vfunc_88(4, 0xA, 2);
        }
        break;
    case 18:
        if (this->unk1E8 == 0x42 || this->unk1E8 == 0x49) {
            break;
        }
        func_09AD81B0_game_task(this);
        this->vfunc_88(4, 8, 2);
        break;
    case 0:
    case 3:
    case 4:
    case 9:
        break;
    }
    if (D_089CC438->unk6AF12 == 0x27E2 && (this->unk1E8 == 0x30 || this->unk1E8 == 0x56) &&
        (u8)func_0884FB38(D_089CC438, 0x146) == 0 && (id = this->unk29A, conv_id(this->unk29A, id)) == 0x95) {
        if (id == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && this->unk298 != 6) {
            this->vfunc_88(6, 2, 1);
        }
        goto skip;
    }
    if (D_089CC438->unk6AF12 == 0x2849 && (this->unk1E8 == 0x43 || this->unk1E8 == 0x57) &&
        (u8)func_0884FB38(D_089CC438, 0x14C) == 0 && (id2 = this->unk29A, conv_id(this->unk29A, id2)) == 0x3F) {
        if (id2 == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && this->unk298 != 6) {
            this->vfunc_88(6, 3, 1);
        }
        goto skip;
    }
    func_09AD8278_game_task(this);
skip:
    func_09AD8248_game_task(this);
    func_09B26510_game_task(this);
    if (this->unk4B7 != 0) {
        func_09B26510_game_task(this);
        this->unk4B7 = 0;
    }
    if (this->unk1E8 == 0x30 || this->unk1E8 == 0x56) {
        if (this->unk57C[5].unk6 >= 2 && this->unk57C[6].unk6 >= 2) {
            func_09AD7F48_game_task(this, 2);
        }
    }
    if (this->unk1E8 == 0x43 || this->unk1E8 == 0x57) {
        if (this->unk57C[2].unk6 >= 2) {
            this->unk481 = 1;
        }
        if (q->unk6C != this->unk57C[2].unk6) {
            q->unk6C = this->unk57C[2].unk6;
            if (this->unk57C[2].unk6 == 2) {
                if (q->unk6B == 0) {
                    this->unk550 = 0x708;
                }
                q->unk6B++;
                this->unk2B8 |= 1;
                switch (this->unk4AE) {
                case 0:
                    func_09AD7F48_game_task(this, 1);
                    break;
                case 1:
                    func_09AD7F48_game_task(this, 2);
                    break;
                case 2:
                    func_09AD7F48_game_task(this, 3);
                    break;
                }
            }
        }
        if (this->unk57C[5].unk6 > 0 || this->unk57C[6].unk6 > 0) {
            if (this->unk1E8 == 0x43) {
                func_09AD7F48_game_task(this, 4);
            } else {
                func_09AD7F48_game_task(this, 2);
            }
        }
        if (this->unk57C[5].unk6 > 0) {
            this->unk2B8 |= 2;
        }
        if (this->unk57C[6].unk6 > 0) {
            this->unk2B8 |= 4;
        }
    }
}
