/* unit_09D1DF00: module em33 (ULES01213)
 * Bounds (hypothesis): one function, func_09D1DF00_em33.
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_stage.h"
#include "unk_game.h"

/* Update step (meaning is a hypothesis): dispatches on the code returned
 * by func_09AC7908 (jump table jtbl_09D266E8_em33, 19 words) to virtual
 * slot 0x88, then a quest check on D_089CC438 with the id mapping of
 * func_09AFEA90_game_task. C++ for the virtual call.
 * The id-mapping inlines pass the id several times (by value with different
 * widths and by const reference): found by search for the register allocation,
 * a matching device, not evidence of the original source.
 */

#pragma exceptions off
#pragma opt_rebuildconditionals off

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
extern s32 func_09AC9810(Unk09AC46B0 *p);
extern void func_09AD50E8(Unk09AC46B0 *p);
extern void func_09AD4FC0(Unk09AC46B0 *p, s32 a, s32 b);
extern s32 func_09AC7908(Unk09AC46B0 *p, s32 *out);
extern void func_09AC9A20(Unk09AC46B0 *p);
extern void func_09AC9A58(Unk09AC46B0 *p);
extern void func_09ACC930(Unk09AC46B0 *p);
extern void func_09AD8278(Unk09AC46B0 *p);
extern void func_09AD8248(Unk09AC46B0 *p);
extern void func_09D1E278_em33(Unk089BB894 *p);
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

void Unk089BB894::vfunc_7C() {
    s32 out;
    s32 d;

    func_09AC9810(this);
    func_09AD50E8(this);
    func_09AD4FC0(this, 0, 1);
    switch ((u8)func_09AC7908(this, &out)) {
    case 1:
    case 2:
        this->unk1F4 = this->unk360 + 0x8000;
        this->vfunc_88(5, 0, 2);
        break;
    case 6:
        func_09AC9A20(this);
        this->vfunc_88(4, 3, 2);
        break;
    case 8:
        func_09AC9A58(this);
        this->vfunc_88(0, 8, 2);
        break;
    case 10:
        this->unk1F4 = this->unk360 + 0x8000;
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
            break;
        }
        this->unk1F4 = this->unk360 + 0x8000;
        this->vfunc_88(4, 2, 2);
        break;
    case 17:
        func_09ACC930(this);
        break;
    case 0:
    case 3:
    case 4:
    case 5:
    case 7:
    case 9:
    case 11:
    case 14:
    case 15:
    case 16:
    case 18:
        break;
    }
    switch (D_089CC438->unk6AF12) {
    case 0x28A2:
        if ((u8)func_0884FB38(D_089CC438, 0x153) == 0) {
            if (conv_id(this->unk29A) == 0x6D && this->unk29A == D_089CC438->unk6AF0E) {
                if (D_089CC438->unk422 == 1 && this->unk298 != 6) {
                    this->vfunc_88(6, 1, 1);
                }
            }
            goto skip;
        }
        break;
    }
    func_09AD8278(this);
skip:
    func_09AD8248(this);
    func_09D1E278_em33(this);
    if (this->unk4B7 != 0) {
        func_09D1E278_em33(this);
        this->unk4B7 = 0;
    }
}
