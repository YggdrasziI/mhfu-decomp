/* unit_09B83418: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B83418_game_task.
 * Owns the jump table 0x09C10328 (8 words) and two pointers to virtual
 * members, 12 bytes each, 8-aligned: 0x09C03058 {0, 0x10, 0} (v10) and
 * 0x09C03068 {0, 0x24, 0} (v24).
 */
#include "unk_sound.h"
#include "unk_objects.h"
#include "unk_lists.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef void (Unk09C18FD0_502C::*PMF)();
typedef void (Unk09C18FD0_502C::*PMFNode)(Unk09C18FD0_50A0 *);

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern char *D_09C02ED0_game_task[];
extern char D_09C02F80_game_task[];
extern s16 D_09C02F88_game_task[];
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern Unk09C18FD0_50A0 *func_09B66C68_game_task(Unk09C18FD0 *);
extern void func_09B671B8_game_task(Unk089BD4B0 *);
extern void func_09B672F8_game_task(Unk089BD4B0 *);
extern void func_09B674C0_game_task(Unk089BD4B0 *, UnkObj_A *, s32, char *);
extern s32 func_09B67638_game_task(Unk089BD4B0 *, s32);
extern s32 func_09B67BE8_game_task(Unk089BD4B0 *);
extern void func_09B837B0_game_task(Unk089BD4B0 *);
extern void func_09B846B8_game_task(Unk089BD4B0 *);
extern void func_09CB22E8(Vec *, s32, f32);

static inline void vec_copy(Vec *src, Vec *dst) {
    asm {
        lv.q C000, 0(src)
        sv.q C000, 0(dst)
    }
}

static inline void scale_rate(Unk089BD4B0 *o) {
    u16 v = (u16)(1.5f * (f32)(u32)o->unk1E);

    if (v > 0xFF) {
        v = 0xFF;
    }
    o->unk1E = v;
}

static inline void set_pm(Unk089BD4B0 *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

static inline void set_owner(Unk09C18FD0_50A0 *n, Unk089BD4B0 *o, PMFNode pm) {
    if (o != 0 && pm) {
        n->unk30 = o;
        n->unk34 = pm;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

void Unk089BD4B0::func_09B83418_game_task() {
    this->unk140 = 1;
    this->unkE = 0xFF;
    this->unk14 = 0;
    this->unk16 = 0;
    this->unk68 = 0;
    this->unk70 = 0;
    if (D_09C02F88_game_task[this->unkD] != -1) {
        func_09B674C0_game_task(this, (UnkObj_A *)this->unk10, D_09C02F88_game_task[this->unkD], D_09C02F80_game_task);
    }
    switch (this->unkD) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 6:
    default:
        this->unk34 = 0;
        this->unk38 = (int)D_09C02ED0_game_task[this->unkD];
        func_09B67638_game_task(this, 0x100);
        break;
    case 4:
        this->unk34 = (int)D_09C02ED0_game_task[this->unkD];
        this->unk38 = 0;
        func_09B67638_game_task(this, 0x400);
        this->unk90[1] = 0;
        this->unk140 = 0;
        if (this->unk18 == cur_id(D_089CC438)) {
            func_09CB22E8(&this->unk40, 5, 1.0f);
            func_08883B54(D_08A62D8C, 1, 0x89, 0, func_09B67BE8_game_task(this), 0, &this->unk40, 1, 0, 0, 0);
        }
        func_09B837B0_game_task(this);
        break;
    case 5:
        this->unk34 = (int)D_09C02ED0_game_task[this->unkD];
        this->unk38 = 0;
        func_09B67638_game_task(this, 4);
        func_09B846B8_game_task(this);
        this->unkC4 = 0;
        switch (this->unk8A) {
        case 1:
            scale_rate(this);
            break;
        }
        break;
    case 7:
        this->unk14 = 0;
        this->unk34 = (int)D_09C02ED0_game_task[this->unkD];
        this->unk38 = (int)D_09C02ED0_game_task[0];
        func_09B67638_game_task(this, 0x100);
        break;
    }
    this->unkC2 = 0;
    this->unk84 = func_09B66C68_game_task(D_09C18FD0_game_task);
    if (this->unk84 != 0) {
        set_owner(this->unk84, this, &Unk09C18FD0_502C::vfunc_10);
        vec_copy(&this->unk40, &this->unk84->unk20);
        this->unk84->unk4 &= ~4;
    } else {
        func_09B672F8_game_task(this);
        return;
    }
    func_09B671B8_game_task(this);
    set_pm(this, &Unk09C18FD0_502C::vfunc_24);
}

}
