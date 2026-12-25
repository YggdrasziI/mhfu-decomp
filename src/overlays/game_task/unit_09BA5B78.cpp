/* unit_09BA5B78: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA5B78_game_task.
 */
#include "unk_objects.h"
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
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Unk09A652A0 *, s32, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_08865CEC(Unk09A652A0 *, s16);
extern void func_09BA6220_game_task(Unk09A652A0 *, s32);

static inline s32 is_local(Unk09A652A0 *o) {
    return (s32)(o->unk1E6 == D_089CC438->unk28);
}

static inline u8 flag_ready(Unk09A652A0 *o) {
    u32 f = *(u32 *)&o->unk480;
    u8 r;
    if ((s32)((o->unk410 & 8) != 0) == 1 && (f & 0x200)) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09BA5B78_game_task(Unk09A652A0 *o) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09A6F4C0_game_task(o, 0, 1, 0);
        func_08865CEC(o, 0);
        func_088D5C74(o, 0x3F2, 2, 0);
        o->unk410 |= 8;
        o->unk614 |= 0x800;
        o->unk468 = 0x3C;
        break;
    case 1:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            o->unk1D5++;
            func_088D5C74(o, 0x57D, 2, 0x2E);
            func_08865CEC(o, 0);
            o->unk614 |= 0x800;
        }
        break;
    case 2:
    default:
        if ((u8)func_08864348(56.0f, &o->unk80, 0) == 1) {
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x22, 0);
            o->unk1D5++;
            o->unk111C &= ~0x800;
        }
    case 3:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(o, 0, 6, 0);
            break;
        }
        if (is_local(o) == 1) {
            if (func_08864408(80.0f, &o->unk80, 0) && flag_ready(o)) {
                o->vfunc_6C(1, 0xE, 0);
                break;
            }
            if (func_08864408(88.0f, &o->unk80, 0) != 0) {
                func_09BA6220_game_task(o, 0);
            }
        }
        break;
    }
}

}
