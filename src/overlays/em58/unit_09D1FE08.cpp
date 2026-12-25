/* unit_09D1FE08: module em58 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1FE08_em58.
 * Owns jump table jtbl_09D2AE28_em58 (19 words + 1 pad word). C++ for the
 * virtual calls.
 * The inlined conv_id/base_id/map_id chain on +0x29A passes the id twice to
 * base_id, which takes `const s32 &`, with opt_dead_assignments off: found by
 * search, a matching device, not evidence of the original source.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_stage.h"
#include "unk_quest.h"
#include "unk_game.h"
#pragma optimize_for_size off
#pragma exceptions off
#pragma opt_dead_assignments off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk08A62C7C *D_08A62C7C;
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808[];
extern u16 D_09CE5008[];
extern u16 D_09CE5220[];

extern void func_09D1ADA0_em58(Unk089BEF04 *, Vec *);
extern void func_0886CE4C(Unk08A62C7C *, s32, Vec *);
extern s32 func_0886CDF8(Unk08A62C7C *, s32);
extern void func_0886CE10(Unk08A62C7C *, s32);
extern void func_09ACD758(Unk09AC46B0 *, s32, s32, s32);
extern s32 func_09AC7908(Unk09AC46B0 *p, s32 *out);
extern void func_09ACC930(Unk09AC46B0 *p);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AD7F00(Unk09AC46B0 *p);
extern void func_09AD8278(Unk09AC46B0 *p);
extern void func_09AD8248(Unk09AC46B0 *p);
extern void func_09D204A0_em58(Unk089BEF04 *p);
extern s32 func_09D21448_em58(Unk089BEF04 *p);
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

void Unk089BEF04::func_09D1FE08_em58() {
    Unk089BEF04_790 *s = &this->unk790;
    Vec buf;
    s32 out;
    s32 id;

    if (s->unk46 != -1) {
        func_09D1ADA0_em58(this, &buf);
        func_0886CE4C(D_08A62C7C, s->unk46, &buf);
        s->unk47 = func_0886CDF8(D_08A62C7C, s->unk46);
        if (s->unk47 <= 0) {
            func_0886CE10(D_08A62C7C, s->unk46);
            s->unk46 = -1;
        }
    }
    if (this->unk1E8 == 0x48) {
        this->unk4B6 = 2;
    } else if (s->unk2 != 0 && this->unk298 != 6 && this->unk6DB != 0) {
        s->unk2--;
        if (s->unk2 <= 0) {
            s->unk2 = 0x96;
            func_09ACD758(this, 2, 0, 0);
        }
    }
    if (*(s8 *)&this->unk480 != 0) {
        (*(s8 *)&this->unk480)--;
        if (*(s8 *)&this->unk480 <= 0) {
            this->unk480 = 0;
        }
    }
    switch ((u8)func_09AC7908(this, &out)) {
    case 1:
    case 2:
        if (this->unk280 == 0) {
            this->vfunc_88(5, 0, 2);
        } else {
            this->vfunc_88(5, 1, 2);
        }
        break;
    case 17:
        func_09ACC930(this);
        break;
    case 5:
        if (this->unk298 == 3 && (u32)(this->unk299 - 0x11) < 2) {
            this->vfunc_88(4, 0xE, 2);
        } else {
            this->vfunc_88(4, 0xF, 2);
        }
        break;
    case 12:
        if (this->unk280 == 0) {
            if (this->unk298 == 0 && this->unk299 == 2) {
                this->vfunc_88(4, 8, 2);
            } else if (s->unk3E != 2) {
                switch (s->unk3E) {
                case 0:
                    this->vfunc_88(4, 9, 2);
                    break;
                case 1:
                    this->vfunc_88(4, 0xA, 2);
                    break;
                }
            } else {
                switch ((s8)s->unk44) {
                case 0:
                    this->vfunc_88(4, 0, 2);
                    break;
                case 1:
                    this->vfunc_88(4, 0xC, 2);
                    break;
                case 2:
                    this->vfunc_88(4, 0xB, 2);
                    break;
                }
            }
        } else if (this->unk298 == 2 && this->unk299 == 1) {
            this->vfunc_88(4, 0xD, 2);
        } else {
            switch (s->unk3E) {
            case 0:
                switch ((s8)s->unk44) {
                case 0:
                    this->vfunc_88(4, 3, 2);
                    break;
                case 1:
                    this->vfunc_88(4, 3, 2);
                    break;
                case 2:
                    this->vfunc_88(4, 2, 2);
                    break;
                }
                break;
            case 1:
                this->vfunc_88(4, 3, 2);
                break;
            case 2:
                switch ((s8)s->unk44) {
                case 0:
                    if (this->unk204 > 1100.0f + this->unk2CC) {
                        this->vfunc_88(4, 1, 2);
                    } else {
                        this->vfunc_88(4, 0, 2);
                    }
                    break;
                case 1:
                    this->vfunc_88(4, 5, 2);
                    break;
                case 2:
                    this->vfunc_88(4, 4, 2);
                    break;
                }
                break;
            }
        }
        break;
    case 0:
    case 3:
    case 4:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
        break;
    }
    if (this->unk1E8 == 0x3A && (u8)func_0884FB38(D_089CC438, 0x162) == 0 &&
        (id = this->unk29A, conv_id(this->unk29A, id)) == 0x79) {
        if (id == D_089CC438->unk6AF0E) {
            if ((u8)func_09AD7F00(this) == 1) {
                this->vfunc_88(6, 0, 0);
            }
        }
        goto skip;
    }
    func_09AD8278(this);
skip:
    func_09AD8248(this);
    func_09D204A0_em58(this);
    if (this->unk4B7 != 0) {
        func_09D204A0_em58(this);
        this->unk4B7 = 0;
    }
    if (s->unk48 != 0) {
        this->unk4C0 = 2;
    }
    if ((u8)func_09D21448_em58(this) == 1) {
        this->unk480 = 0;
    } else {
        this->unk480 = 5;
    }
}
