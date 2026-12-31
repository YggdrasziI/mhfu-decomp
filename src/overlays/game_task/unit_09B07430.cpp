/* unit_09B07430: 0x09B07430-0x09B07D28, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B07430_game_task.
 *
 * Owns jump table jtbl_09C0DD20_game_task (19 words + 1 zero word).
 *
 * The inlined id mapping on +0x29A passes the id twice and needs
 * `#pragma opt_dead_assignments off` and a `const s32 &` parameter in
 * base_id: found by search, a matching device, not evidence of the
 * original source.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_stage.h"
#include "unk_game.h"

/* func_09B07430_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): dispatches on the code returned
 * by func_09AC7908_game_task (jump table jtbl_09C0DD20_game_task, 19 words)
 * to virtual slot 0x88, choosing among four variants by the angle between
 * +0x360 and +0x1F4. VObj is a placeholder class; field names are their
 * offsets. Speed setting, `#pragma opt_rebuildconditionals off` and
 * `#pragma opt_dead_assignments off`.
 */

#pragma opt_dead_assignments off
#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AC76C8_game_task(Unk09AC46B0 *p, Unk09C121B0_0 *other);
extern s32 func_09AC9640_game_task(Unk09AC46B0 *p, u8 flag);
extern s32 func_09AC9810_game_task(Unk09AC46B0 *p);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09AD8550_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09B07D28_game_task(Unk089BC65C *p, Unk089BC65C_790 *q);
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

void Unk089BC65C::vfunc_7C() {
    Unk089BC65C_790 *q;
    s32 r;
    s32 st;
    s32 out;
    u16 a;
    s32 d;
    s32 id;

    *(s32 *)&this->unk4B0 = 0x3F99999A; /* 1.2f */
    q = &this->unk790;
    if (this->unk4B4 != 0) {
        this->unk35E = 5;
    }
    r = (u8)func_09AC76C8_game_task(this, &q->unk40);
    if (this->unk4B4 == 0 && this->unk4B9 == 0 && r != 0 && func_09AC9640_game_task(this, 4) == 0) {
        this->unk4BB |= 4;
    }
    func_09AC9810_game_task(this);
    st = (u8)func_09AC7908_game_task(this, &out);
    switch (st) {
    case 1:
    case 2:
        if (this->unk280 == 2 && st == 1 && (this->unk3B0[0] & 2)) {
            a = this->unk360;
            d = (u16)(a - this->unk1F4);
            if (d >= 0x6000 && d < 0xA000) {
                this->unk1F4 = a + 0x8000;
                this->vfunc_88(5, 6, 2);
            } else if (d >= 0x2000 && d < 0x6000) {
                this->unk1F4 = a - 0x4000;
                this->vfunc_88(5, 8, 2);
            } else if (d >= 0xA000 && d < 0xE000) {
                this->unk1F4 = a + 0x4000;
                this->vfunc_88(5, 9, 2);
            } else {
                this->unk1F4 = a;
                this->vfunc_88(5, 7, 2);
            }
        } else {
            a = this->unk360;
            d = (u16)(a - this->unk1F4);
            if (d >= 0x6000 && d < 0xA000) {
                this->unk1F4 = a + 0x8000;
                this->vfunc_88(5, 0, 2);
            } else if (d >= 0x2000 && d < 0x6000) {
                this->unk1F4 = a - 0x4000;
                this->vfunc_88(5, 2, 2);
            } else if (d >= 0xA000 && d < 0xE000) {
                this->unk1F4 = a + 0x4000;
                this->vfunc_88(5, 3, 2);
            } else {
                this->unk1F4 = a;
                this->vfunc_88(5, 1, 2);
            }
        }
        break;
    case 5:
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        this->vfunc_88(4, 1, 2);
        break;
    case 6:
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        if (this->unk298 == 0 && this->unk299 == 6) {
            break;
        }
        func_09AC9A20_game_task(this);
        this->vfunc_88(4, 6, 2);
        break;
    case 8:
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        if (this->unk298 == 0 && this->unk299 == 6) {
            break;
        }
        func_09AC9A58_game_task(this);
        this->vfunc_88(0, 7, 2);
        break;
    case 10:
        this->vfunc_88(0, 8, 2);
        break;
    case 12:
        a = this->unk360;
        d = (u16)(a - this->unk1F4);
        if (d >= 0x6000 && d < 0xA000) {
            this->unk1F4 = a + 0x8000;
            this->vfunc_88(4, 1, 2);
        } else if (d >= 0x2000 && d < 0x6000) {
            this->unk1F4 = a - 0x4000;
            this->vfunc_88(4, 3, 2);
        } else if (d >= 0xA000 && d < 0xE000) {
            this->unk1F4 = a + 0x4000;
            this->vfunc_88(4, 4, 2);
        } else {
            this->unk1F4 = a;
            this->vfunc_88(4, 2, 2);
        }
        break;
    case 14:
        this->unk4B5 = 0;
        if (this->unk280 == 2) {
            d = this->unk360;
            if (d >= 0x6000 && d < 0xA000) {
                this->unk1F4 = d + 0x8000;
                this->vfunc_88(4, 1, 2);
            } else if (d >= 0x2000 && d < 0x6000) {
                this->unk1F4 = d - 0x4000;
                this->vfunc_88(4, 3, 2);
            } else if (d >= 0xA000 && d < 0xE000) {
                this->unk1F4 = d + 0x4000;
                this->vfunc_88(4, 4, 2);
            } else {
                this->unk1F4 = d;
                this->vfunc_88(4, 2, 2);
            }
        } else {
            this->vfunc_88(4, 0, 2);
        }
        break;
    case 17:
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        func_09AD8550_game_task(this);
        this->vfunc_88(4, 8, 2);
        break;
    case 0:
    case 3:
    case 4:
    case 7:
    case 9:
    case 11:
    case 13:
    case 15:
    case 16:
    case 18:
        break;
    }
    switch (D_089CC438->unk6AF12) {
    case 0x2AFD:
        if ((u8)func_0884FB38(D_089CC438, 0x165) == 0) {
            if ((id = this->unk29A, conv_id(this->unk29A, id)) == 0xFB && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1) {
                    if (this->unk298 != 6) {
                        switch (this->unk4AE) {
                        case 3:
                            this->vfunc_88(6, 9, 0);
                            break;
                        case 4:
                            this->vfunc_88(6, 10, 0);
                            break;
                        case 5:
                            this->vfunc_88(6, 11, 0);
                            break;
                        }
                    }
                }
                goto skip;
            }
        }
        break;
    }
    func_09AD8278_game_task(this);
skip:
    func_09AD8248_game_task(this);
    func_09B07D28_game_task(this, q);
    if (this->unk4B7 != 0) {
        func_09B07D28_game_task(this, q);
        this->unk4B7 = 0;
    }
}
