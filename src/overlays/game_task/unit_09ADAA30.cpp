/* unit_09ADAA30: 0x09ADAA30-0x09ADAFD0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09ADAA30_game_task.
 *
 * Owns its jump table (0x09C0D0E8, 19 words). The id-mapping inlines pass
 * the id several times (by value with different widths and by const
 * reference): found by search for the register allocation, a matching
 * device, not evidence of the original source.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_stage.h"

/* func_09ADAA30_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): scans the 20 entries of the table
 * at D_09C121B0_game_task + 0x1220 for entries with the same id at +0x29A, then
 * dispatches on the code returned by func_09AC7908_game_task (jump table
 * jtbl_09C0D0E8_game_task) to virtual slot 0x88. VObj is a placeholder
 * class; field names are their offsets. Speed setting and
 * `#pragma opt_rebuildconditionals off`. The 0x2BC1 test is a one-case
 * `switch` (beql to the body); the three flags are `u8` tested with `!= 0`.
 */

#pragma opt_rebuildconditionals off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

#include "unk_game.h"
#include "unk_records.h"
#include "unk_kinds.h"

typedef struct {
    u8 pad0 : 2;
    u8 f2 : 1;
    u8 pad1 : 5;
} Flags;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F060 *D_09A4F060;
extern Unk09C121B0 *D_09C121B0_game_task;
extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AC9810_game_task(Unk09AC46B0 *p);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09AD0F70_game_task(Unk09AC46B0 *p, u8 a1, u8 a2);
extern void func_09ABAEF0_game_task(Unk09AC46B0 *p);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09ACC930_game_task(Unk09AC46B0 *p);
extern s32 func_09AD41B8_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09ADB770_game_task(Unk09AC46B0 *p);
}

static inline Unk09AC46B0 *get_entry(Unk09C121B0 *base, s16 i) {
    if (i < 0 || i >= 20) {
        return 0;
    }
    return base->unk1220[i];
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

void Unk089BC074::vfunc_7C() {
    u8 hit;
    u8 down;
    u8 near;
    s16 i;
    Unk09AC46B0 *e;
    s32 d;
    s32 out;
    u16 id;

    hit = 0;
    down = 0;
    near = 0;
    func_09AC9810_game_task(this);
    if (this->unk544 != 1) {
        if (this->unk298 != 6) {
            for (i = 0; i < 20; i++) {
                e = get_entry(D_09C121B0_game_task, i);
                if (e != 0 && (s32)(this->unk29A == e->unk29A) != 0) {
                    if (((Flags *)D_09BB89B0_game_task[e->unk1E8].unk5C)->f2) {
                        if (e->unk4B9 == 1) {
                            hit = 1;
                            break;
                        }
                        if (e->unk4B9 == 0) {
                            near = 1;
                        }
                    }
                    if (e->unk4AE == 0 && e->unk298 == 6) {
                        down = 1;
                    }
                }
            }
            if (hit != 0 || (near != 0 && down != 0)) {
                func_09AD0F70_game_task(this, 1, 0x90);
                func_09ABAEF0_game_task(this);
                this->unk4B5 = 1;
            }
        }
    }
    switch ((u8)func_09AC7908_game_task(this, &out)) {
    case 1:
    case 2:
        this->vfunc_88(5, 0, 2);
        break;
    case 6:
        func_09AC9A20_game_task(this);
        this->vfunc_88(4, 3, 2);
        break;
    case 8:
        func_09AC9A58_game_task(this);
        this->vfunc_88(0, 8, 2);
        break;
    case 10:
        this->vfunc_88(4, 5, 2);
        break;
    case 12:
    case 13:
        d = this->unk360 - this->unk1F4;
        if ((u16)(d - 0x4000) < 0x8000 && this->unk57C[0].unk4 > 0 && this->unk280 == 0) {
            if ((u16)d < 0x8000) {
                this->vfunc_88(4, 0, 2);
            } else {
                this->vfunc_88(4, 1, 2);
            }
        } else {
            this->vfunc_88(4, 2, 2);
        }
        break;
    case 14:
        if (this->unk280 == 0) {
            d = (u16)(this->unk360 - this->unk1F4);
            this->unk4B5 = 0;
            if (d < 0x8000) {
                this->vfunc_88(4, 0, 2);
            } else {
                this->vfunc_88(4, 1, 2);
            }
        }
        break;
    case 17:
        func_09ACC930_game_task(this);
        break;
    case 0:
    case 3:
    case 4:
    case 5:
    case 7:
    case 9:
    case 11:
    case 15:
    case 16:
    case 18:
        break;
    }
    if (this->unk544 != 1 && (u8)func_09AD41B8_game_task(this) == 1) {
        func_09AD0F70_game_task(this, 2, 0x90);
        func_09ABAEF0_game_task(this);
        this->unk4B5 = 1;
    }
    switch (D_089CC438->unk6AF12) {
    case 0x2BC1:
        if ((u8)func_0884FB38(D_089CC438, 0x166) == 0) {
            id = this->unk29A;
            if (conv_id(id) == 0xFC && id == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1) {
                    if (this->unk298 != 6) {
                        switch (this->unk492) {
                        case 2:
                            this->vfunc_88(6, 3, 0);
                            break;
                        case 3:
                            this->vfunc_88(6, 4, 0);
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
    func_09ADB770_game_task(this);
    if (this->unk4B7 != 0) {
        func_09ADB770_game_task(this);
        this->unk4B7 = 0;
    }
}
