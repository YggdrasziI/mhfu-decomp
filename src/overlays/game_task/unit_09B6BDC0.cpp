/* unit_09B6BDC0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09B6BDC0_game_task.
 * Owns the pointer(s) to member at 0x09BFE0F0 (virtual, +0x28).
 */
#include "unk_sound.h"
#include "unk_nodes.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;

typedef struct Vec { f32 x, y, z, w; } __attribute__((aligned(16))) Vec;

typedef void (Unk09C18FD0_502C::*PMF)();

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s32 func_08883B54(Unk08A62D8C *, s32, s32, s32, s32, s32, Vec *, s32, s32, s32, u8);
extern s32 func_09B67BE8_game_task(Unk09C18FD0_502C *);
extern void func_09B642D0_game_task(Unk09C18FD0 *, char *, Vec *, s32, u16, u8);
extern void func_09B6C760_game_task(Unk09C18FD0_502C *);
extern void func_09C58C50(s32, s32, u8, Vec *, f32);
extern void func_09C752D0(Vec *, s32, f32);
extern void func_09CB22E8(Vec *, s32, f32);

static inline void set_step(Unk09C18FD0_502C *o) {
    PMF pm = &Unk09C18FD0_502C::vfunc_28;

    if (pm) {
        o->unk78 = pm;
    }
}

#define IS_LOCAL(o) ((o)->unk18 == D_089CC438->unk6AF0E)

void func_09B6BDC0_game_task(Unk09C18FD0_502C *o) {
    if (++*(s16 *)&o->unkC2 >= 0x4B) {
        if (IS_LOCAL(o)) {
            switch (o->unkD) {
            case 0x10:
                func_09C752D0((Vec *)o->unk40, 0x10, 1.5f);
                func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0x14, o->unk18, o->unk8A);
                break;
            case 0x16:
                func_09CB22E8((Vec *)o->unk40, 0xD, 1.5f);
                func_09CB22E8((Vec *)o->unk40, 0xE, 1.5f);
                func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0x21, o->unk18, o->unk8A);
                func_08883B54(D_08A62D8C, 1, 0x93, 0, func_09B67BE8_game_task((Unk09C18FD0_502C *)o), 0, (Vec *)o->unk40, 1, 0, 0, 0);
                break;
            default:
                func_09C752D0((Vec *)o->unk40, 0, 1.0f);
                func_09B642D0_game_task(D_09C18FD0_game_task, ((char *)o->unk10), (Vec *)o->unk40, 0, o->unk18, o->unk8A);
                break;
            }
        }
        set_step(o);
    } else {
        switch (o->unkD) {
        case 4:
        case 0x10:
        default:
            if (*(s16 *)&o->unkC2 < 0x37) {
                if (o->unk8B == 0) {
                    s32 d = 0x37 - *(s16 *)&o->unkC2;

                    if (0.8f * o->unkC4 > d && d > 2) {
                        o->unk8B = 2;
                    }
                } else if (--o->unk8B == 0) {
                    o->unkC4 = 0x37 - *(s16 *)&o->unkC2;
                }
                if (IS_LOCAL(o)) {
                    if (*(s16 *)&o->unkC2 == 1) {
                        func_08883B54(D_08A62D8C, 1, 0x24, 0, func_09B67BE8_game_task((Unk09C18FD0_502C *)o), 0, (Vec *)o->unk40, 1, 0, 0, 0);
                    }
                    if (*(s16 *)&o->unkC2 != 0 && *(s16 *)&o->unkC2 % 15 == 0) {
                        func_08883B54(D_08A62D8C, 1, 0x25, 0, func_09B67BE8_game_task((Unk09C18FD0_502C *)o), 0, (Vec *)o->unk40, 1, 0, 0, 0);
                    }
                    if (*(s16 *)&o->unkC2 & 1) {
                        func_09C58C50(0xC000, 0, 2, (Vec *)o->unk40, 1.0f);
                    }
                }
            }
            break;
        case 0x16:
            if (*(s16 *)&o->unkC2 == 0x3E) {
                if (IS_LOCAL(o)) {
                    func_08883B54(D_08A62D8C, 1, 0x92, 0, func_09B67BE8_game_task((Unk09C18FD0_502C *)o), 0, (Vec *)o->unk40, 1, 0, 0, 0);
                }
            }
            func_09B6C760_game_task(o);
            break;
        }
    }
}

}
