/* unit_09B60268: 0x09B60268-0x09B607B4, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): two functions, func_09B60268_game_task (virtual tail
 * call at vtable +0x88) and func_09B60288_game_task (no label of its own in
 * the original split). func_09B60288_game_task owns the jump table
 * jtbl_09C0FB78_game_task (0x09C0FB78, 19 words).
 */
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_game.h"

/* func_09B60288_game_task (game_task.ovl, ULES01213)
 *
 * Update step (meaning is a hypothesis): dispatches on the code returned by
 * func_09AC7908_game_task to virtual slot 0x88. VObj and Sub are
 * placeholder types; field names are their offsets.
 */

#pragma exceptions off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern u16 D_09CE4808_game_sub[];
extern u16 D_09CE5008_game_sub[];
extern u16 D_09CE5220_game_sub[];

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern s32 func_09AC9810_game_task(Unk09AC46B0 *p);
extern void func_09AD50E8_game_task(Unk09AC46B0 *p);
extern void func_09AD4FC0_game_task(Unk09AC46B0 *p, u16 a, u16 b);
extern void func_09AD35A8_game_task(Unk09AC46B0 *p);
extern s32 func_09AC7908_game_task(Unk09AC46B0 *p, s32 *out);
extern void func_09ABAEF0_game_task(Unk09AC46B0 *p);
extern void func_09AC9A20_game_task(Unk09AC46B0 *p);
extern void func_09AC9A58_game_task(Unk09AC46B0 *p);
extern void func_09AD8550_game_task(Unk09AC46B0 *p);
extern void func_09AD81B0_game_task(Unk09AC46B0 *p);
extern void func_09AD8278_game_task(Unk09AC46B0 *p);
extern void func_09AD8248_game_task(Unk09AC46B0 *p);
extern void func_09B607B8_game_task(Unk09AC46B0 *p);
}

static inline u16 quest_kind(u8 c) {
    u16 v = D_09CE4808_game_sub[c];
    return (v != 0xFFFF) ? v : c;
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

extern "C" {

void func_09B60268_game_task(Unk089BD034 *p) {
    p->vfunc_88(0, 1, 0);
}

void Unk089BD034::vfunc_7C() {
    Unk089BD034_790 *q = &this->unk790;
    s32 out;
    u16 id;

    if (q->unk1C != 0) {
        q->unk1C--;
    }
    func_09AC9810_game_task(this);
    func_09AD50E8_game_task(this);
    func_09AD4FC0_game_task(this, 0, 1);
    if (this->unk52D != 1 && this->unk4B9 == 1) {
        switch (quest_kind(D_089CC438->unk6AF10)) {
        case 6:
        case 4:
        case 0xB:
            func_09AD35A8_game_task(this);
            break;
        }
    }
    switch ((u8)func_09AC7908_game_task(this, &out)) {
    case 1:
    case 2:
        this->vfunc_88(5, 0, 2);
        break;
    case 5:
        if (this->unk298 == 4 && (this->unk299 == 1 || this->unk299 == 2)) {
            break;
        }
        this->vfunc_88(4, 2, 2);
        break;
    case 6:
        if (this->unk298 == 4 && (this->unk299 == 1 || this->unk299 == 2)) {
            break;
        }
        func_09ABAEF0_game_task(this);
        func_09AC9A20_game_task(this);
        this->vfunc_88(4, 3, 2);
        break;
    case 7:
        this->vfunc_88(6, 0, 2);
        break;
    case 8:
        if (this->unk298 == 4 && (this->unk299 == 1 || this->unk299 == 2)) {
            break;
        }
        func_09AC9A58_game_task(this);
        this->vfunc_88(0, 0xB, 2);
        break;
    case 10:
        switch (this->unk299) {
        case 0xE:
            this->vfunc_88(0, 0xF, 2);
            break;
        default:
            func_09ABAEF0_game_task(this);
            this->vfunc_88(0, 0xC, 2);
            break;
        }
        break;
    case 12:
        if (this->unk57C[0].unk6 & 3) {
            this->vfunc_88(4, 0, 2);
        } else {
            this->vfunc_88(4, 1, 2);
        }
        break;
    case 13:
        this->vfunc_88(4, 1, 2);
        break;
    case 17:
        if (this->unk298 == 4 && (this->unk299 == 4 || this->unk299 == 2)) {
            break;
        }
        func_09AD8550_game_task(this);
        this->vfunc_88(4, 4, 2);
        break;
    case 18:
        func_09AD81B0_game_task(this);
        this->vfunc_88(4, 5, 2);
        break;
    case 0:
    case 3:
    case 4:
    case 9:
    case 11:
    case 14:
    case 15:
    case 16:
        break;
    }
    if (D_089CC438->unk6AF12 == 0x2779 && (u8)func_0884FB38(D_089CC438, 0x140) == 0) {
        if (conv_id(this->unk29A) == 0x60) {
            id = this->unk29A;
            if (id == D_089CC438->unk6AF0E && D_089CC438->unk422 == 1 && this->unk298 != 6) {
                this->vfunc_88(6, 1, 1);
            }
        }
        goto skip;
    }
    func_09AD8278_game_task(this);
skip:
    func_09AD8248_game_task(this);
    func_09B607B8_game_task(this);
    if (this->unk4B7 != 0) {
        func_09B607B8_game_task(this);
        this->unk4B7 = 0;
    }
}

}
