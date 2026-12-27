/* unit_09B816C0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B816C0_game_task.
 */
#include "unk_lists.h"
#include "unk_objects.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern char D_09C02C68_game_task[];
extern UnkRec28_B *D_09C02638_game_task[];
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern void func_09B814A0_game_task(Unk09C18FD0_502C *);
extern void func_09B81ED0_game_task(Unk09C18FD0_502C *);

static inline void scale(u8 *p, f32 k) {
    s32 v = (s32)(k * (f32)(u32)*p);

    if (v == 0) {
        v = 1;
    } else if (v > 0xFF) {
        v = 0xFF;
    }
    *p = v;
}

static inline void set_pmf(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_24;

    if (pm) {
        *(PMF *)&o->unk78 = pm;
    }
}

void Unk089BD46C::vfunc_20() {
    Unk09C18FD0_502C *o = this;

    func_09B814A0_game_task(o);
    switch (o->unkD) {
    case 0:
    case 2:
    case 0x10:
    case 0x14:
    case 0x16:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x26:
    case 0x29:
    case 0x37:
    case 0x38:
        this->func_09B67638_game_task(4);
        this->func_09B67620_game_task(o->unkD + 1, D_09C02C68_game_task);
        break;
    case 6:
        this->func_09B67638_game_task(0);
        this->func_09B67620_game_task(o->unkD + 1, D_09C02C68_game_task);
        break;
    case 1:
    case 4:
    case 0x12:
    case 0x1c:
    case 0x1d:
    case 0x1f:
    case 0x20:
    case 0x27:
    case 0x28:
    case 0x2a:
    case 0x32:
    case 0x33:
        this->func_09B67638_game_task(0x200);
        this->func_09B674C0_game_task(o->unk10, o->unkD + 1, D_09C02C68_game_task);
        break;
    case 7:
        this->func_09B67638_game_task(4);
        this->func_09B674C0_game_task(o->unk10, o->unkD + 1, D_09C02C68_game_task);
        break;
    case 8:
    case 0xe:
    case 0xf:
        this->func_09B67638_game_task(4);
        this->func_09B674C0_game_task(o->unk10, o->unkD + 1, D_09C02C68_game_task);
        if (func_088D6A1C(o->unk10, 0xB8) == 1) {
            scale(&o->unk2A, 1.5f);
            scale(&o->unk1E, 1.5f);
        } else if (func_088D6A1C(o->unk10, 0xB9) == 1) {
            scale(&o->unk2A, 2.0f);
            scale(&o->unk1E, 2.0f);
        }
        break;
    case 9:
    case 0xa:
    case 0x15:
    case 0x17:
        this->func_09B67638_game_task(0x400);
        this->func_09B67620_game_task(o->unkD + 1, D_09C02C68_game_task);
        break;
    case 0xd:
    case 0x31:
        this->func_09B67638_game_task(0x400);
        this->func_09B674C0_game_task(o->unk10, o->unkD + 1, D_09C02C68_game_task);
        break;
    case 0x1b:
        this->func_09B67638_game_task(0x80);
        this->func_09B674C0_game_task(o->unk10, o->unkD + 1, D_09C02C68_game_task);
        break;
    case 0x24:
        this->func_09B67638_game_task(0x84);
        this->func_09B674C0_game_task(o->unk10, o->unkD + 1, D_09C02C68_game_task);
        break;
    default:
        this->func_09B67638_game_task(0);
        this->func_09B674C0_game_task(o->unk10, o->unkD + 1, D_09C02C68_game_task);
        break;
    }
    func_09B81ED0_game_task(o);
    o->unk34 = D_09C02638_game_task[o->unk26];
    o->unk38 = 0;
    o->unkC2 = 0;
    this->func_09B671B8_game_task();
    set_pmf(o);
}

}
