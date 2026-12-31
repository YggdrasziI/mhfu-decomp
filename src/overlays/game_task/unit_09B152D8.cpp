/* unit_09B152D8: 0x09B152D8-0x09B15D38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B152D8_game_task.
 * Owns the jump table jtbl_09C0E1C8_game_task (0x09C0E1C8, 19 words; the
 * zero word at 0x09C0E214 after it stays in data).
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* func_09B152D8_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): dispatches on the code returned
 * by func_09AC7908_game_task to virtual slot 0x88, choosing among four
 * variants by the angle between +0x360 and +0x1F4. VObj is a placeholder
 * class; field names are their offsets. Default (size) setting, no
 * pragma: the speed setting swaps the registers of the inlined id mapping.
 * `q` is initialised at its declaration (an assignment swaps s0/s1).
 */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AC76C8_game_task(Unk09AC46B0 *p, Unk09C121B0_0 *other);
extern s32 func_09AC9640_game_task(Unk09AC46B0 *p, u8 flag);
extern s32 func_09AC9810_game_task(Unk09AC46B0 *p);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09AD50E8_game_task(Unk09AC46B0 *p);
extern void func_09AD4FC0_game_task(Unk09AC46B0 *p, u16 a, u16 b);
extern void func_09AD35A8_game_task(Unk09AC46B0 *p);
extern void func_09ABAEF0_game_task(Unk09AC46B0 *p);
extern void func_09AD8550_game_task(Unk09AC46B0 *p);
extern void func_09AD81B0_game_task(Unk09AC46B0 *p);
extern void func_09AB4B68_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09B160F0_game_task(Unk09AC46B0 *p);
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

void Unk089BC950::vfunc_7C() {
    Unk089BC950_790 *q = &this->unk790;
    s32 r;
    s32 st;
    s32 out;
    u16 a;
    s32 d;
    u16 id;

    *(s32 *)&this->unk4B0 = 0x3F99999A; /* 1.2f */
    if (this->unk4B4 != 0) {
        this->unk35E = 5;
    }
    func_09AC9810_game_task(this);
    func_09AD50E8_game_task(this);
    func_09AD4FC0_game_task(this, 0, 1);
    r = (u8)func_09AC76C8_game_task(this, &q->unk30);
    if (this->unk4B4 == 0 && this->unk4B9 == 0 && r != 0 && func_09AC9640_game_task(this, 4) == 0) {
        this->unk4BB |= 4;
    }
    if (this->unk52D != 1 && this->unk4B9 == 1) {
        func_09AD35A8_game_task(this);
    }
    st = (u8)func_09AC7908_game_task(this, &out);
    switch (st) {
    case 1:
    case 2:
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
        break;
    case 5:
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 2) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 3) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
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
    case 6:
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 2) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 3) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        func_09ABAEF0_game_task(this);
        func_09AC9A20_game_task(this);
        this->vfunc_88(4, 6, 2);
        break;
    case 7:
        this->vfunc_88(6, 1, 2);
        break;
    case 8:
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 2) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 3) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        func_09AC9A58_game_task(this);
        this->vfunc_88(0, 7, 2);
        break;
    case 10:
        switch (this->unk299) {
        case 0xD:
            this->vfunc_88(0, 0xE, 2);
            break;
        default:
            func_09ABAEF0_game_task(this);
            this->vfunc_88(0, 8, 2);
            break;
        }
        break;
    case 12:
        if (this->unk280 == 2) {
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
        } else {
            this->vfunc_88(4, 0, 2);
        }
        break;
    case 17:
        if (this->unk298 == 4 && this->unk299 == 1) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 2) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 3) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 4) {
            break;
        }
        if (this->unk298 == 4 && this->unk299 == 8) {
            break;
        }
        func_09AD8550_game_task(this);
        this->vfunc_88(4, 8, 2);
        break;
    case 18:
        func_09AD81B0_game_task(this);
        this->vfunc_88(4, 7, 2);
        break;
    case 0:
    case 3:
    case 4:
    case 9:
    case 11:
    case 13:
    case 14:
    case 15:
    case 16:
        break;
    }
    if (D_089CC438->unk6AF12 == 0x277D && this->unk1E8 == 0x1B &&
        (u8)func_0884FB38(D_089CC438, 0x141) == 0) {
        if (conv_id(this->unk29A) == 0x75) {
            id = this->unk29A;
            if (id == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && this->unk298 != 6) {
                this->vfunc_88(6, 2, 1);
            }
        }
        goto skip;
    }
    if (D_089CC438->unk6AF12 == 0x2778 && this->unk1E8 == 0x4D &&
        (u8)func_0884FB38(D_089CC438, 0x142) == 0) {
        if (conv_id(this->unk29A) == 0x64) {
            id = this->unk29A;
            if (id == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && this->unk298 != 6) {
                this->vfunc_88(6, 3, 1);
            }
        }
        goto skip;
    }
    if (this->unk4B5 != 0) {
        func_09AB4B68_game_task(this);
        this->unk4B5 = 0;
    }
    func_09AD8278_game_task(this);
skip:
    func_09AD8248_game_task(this);
    func_09B160F0_game_task(this);
    if (this->unk4B7 != 0) {
        func_09B160F0_game_task(this);
        this->unk4B7 = 0;
    }
}
