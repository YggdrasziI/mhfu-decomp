/* unit_09BA47E0: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA47E0_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern "C" {

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Unk09A652A0 *, s32, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_08812F90(Unk089CBBE4 *, s32, Unk09A652A0 *);
extern void func_08865CEC(Unk09A652A0 *, s16);
extern s32 func_09BA6598_game_task(Unk09A652A0 *);
extern void func_09BA6220_game_task(Unk09A652A0 *, s32);

static inline s32 is_local(Unk09A652A0 *o) {
    return (s32)(o->unk1E6 == D_089CC438->unk28);
}

static inline s32 in_frames(Unk09A652A0 *o, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(lo, &o->unk80, 0) != 0 && (u8)func_08864408(hi, &o->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09BA47E0_game_task(Unk09A652A0 *o, s32 kind) {
    switch (o->unk1D5) {
    case 0:
        func_09A6F4C0_game_task(o, 0, 1, 0);
        o->unk414 = 0;
        o->unk1D7 = 0;
        if (kind != 1) {
            o->unk1D5++;
            func_088D5C74(o, 0x57A, 4, 0);
            func_08865CEC(o, 0);
            func_09A6F4C0_game_task(o, 0, 1, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 7, 0);
            o->unk468 = 0x1B;
        } else {
            switch (o->unk1D6) {
            case 0:
                o->unk1D6++;
                func_08865CEC(o, 0);
                func_088D5C74(o, 0x581, 4, 0);
                func_09A6F4C0_game_task(o, 0, 1, 0);
                o->unk410 |= 8;
                break;
            case 1:
            default:
                if (!(o->unk80.unk10[0].unk2C & 1)) {
                    o->unk1D5++;
                    func_088D5C74(o, 0x57A, 0, 0x10);
                    func_08865CEC(o, 0);
                    func_09B62E48_game_task(D_09C18FD0_game_task, o, 7, 0);
                }
                break;
            }
        }
        break;
    case 1:
    default:
        if ((u8)func_09BA6598_game_task(o) == 1) {
            break;
        }
        if (func_08864348(58.0f, &o->unk80, 0)) {
            func_08812F90(D_089CBBE4, 2, o);
        }
        if (is_local(o) == 1) {
            if ((u8)in_frames(o, 30.0f, 88.0f) && o->unk1120 == 2) {
                o->unk414 = 1;
            }
        }
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(o, 0, 6, 0);
            break;
        }
        if (o->unk558 == 0) {
            if ((u8)in_frames(o, 80.0f, 120.0f)) {
                func_09BA6220_game_task(o, 2);
                break;
            }
            if (func_08864408(70.0f, &o->unk80, 0) && o->unk414 != 0) {
                o->vfunc_6C(1, 2, 4);
            }
        }
        break;
    }
}

}
