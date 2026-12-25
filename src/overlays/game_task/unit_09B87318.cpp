/* unit_09B87318: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B87318_game_task.
 * Owns 2 pointers to virtual member {0, 0x28, 0} (v8), 12 bytes each, 8-aligned:
 * 0x09C03C70, 0x09C03C80.
 */
#include "unk_objects.h"
#include "unk_sound.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off
typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern s32 func_09AF42F8_game_task(Unk09AC46B0 *);
extern void func_09B642D0_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16, s32);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09B87180_game_task(Unk09C18FD0_502C *, UnkObj_A *);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);

static inline void set_pm(Unk09C18FD0_502C *o, PMF pm) {
    if (pm) {
        o->unk78 = pm;
    }
}

static inline u16 cur_id(Unk089CC438 *g) {
    return g->unk6AF0E;
}

void func_09B87318_game_task(Unk09C18FD0_502C *o) {
    char *e = ((char *)o->unk10);
    s32 d;

    switch (o->unk89) {
    case 0:
        if (o->unkD == 1) {
            o->unkA0[0] += 0.1f;
        } else {
            o->unkA0[0] += 0.033333335f;
        }
        if (--*(s16 *)&o->unkC2 <= 0) {
            o->unk89++;
            if (o->unkD == 1) {
                o->unkA0[0] = 3.0f;
            } else {
                o->unkA0[0] = 1.0f;
            }
        }
        if (func_09AF42F8_game_task((Unk09AC46B0 *)e) != 1) {
            set_pm(o, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        break;
    case 1:
        if (*(s16 *)&o->unkC2 >= 60) {
            o->unk89++;
            o->unk8A = 15;
            if (o->unk18 == cur_id(D_089CC438)) {
                func_08883B54(D_08A62D8C, 1, 0x24, 0, o->unkC, 0, (Vec *)o->unk40, 1, 0, 0, 0);
            }
        }
    case 2:
        if (++*(s16 *)&o->unkC2 >= 0x154 || func_09AF42F8_game_task((Unk09AC46B0 *)e) != 1) {
            if (o->unk18 == cur_id(D_089CC438)) {
                func_09C752D0((Vec *)o->unk40, 0, 1.0f);
                if (o->unkD == 1) {
                    func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 2, o->unk18, 0);
                } else {
                    func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0, o->unk18, 0);
                }
            }
            set_pm(o, &Unk09C18FD0_502C::vfunc_28);
            return;
        }
        if (o->unk8B == 0) {
            d = 0x140 - *(s16 *)&o->unkC2;
            if (0.8f * (f32)o->unkC4 > (f32)d && d > 2) {
                o->unk8B = 2;
            }
        } else if (--o->unk8B == 0) {
            o->unkC4 = 0x140 - *(s16 *)&o->unkC2;
        }
        if (o->unk18 == cur_id(D_089CC438)) {
            if (*(s16 *)&o->unkC2 >= 60) {
                if (*(s16 *)&o->unkC2 & 1) {
                    func_09C58C50(0xC000, 0, 2, (Vec *)o->unk40, 1.0f);
                }
                if (--o->unk8A <= 0) {
                    o->unk8A = 15;
                    func_08883B54(D_08A62D8C, 1, 0x25, 0, o->unkC, 0, (Vec *)o->unk40, 1, 0, 0, 0);
                }
            }
        }
        break;
    }
    func_09B87180_game_task((Unk09C18FD0_502C *)o, (UnkObj_A *)e);
}

}
