/* unit_09BA5DA8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA5DA8_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_nodes.h"

typedef int s32;
typedef unsigned int u32;
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef float f32;

extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Unk09A652A0 *, s32, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern s32 func_09A8B690_game_task(Unk09A652A0 *, u32);
extern void func_08812F90(Unk089CBBE4 *, s32, Unk09A652A0 *);
extern void func_09BA6220_game_task(Unk09A652A0 *, s32);

static inline s32 in_frames(Unk09A652A0 *o, f32 lo, f32 hi) {
    s32 r;
    if ((u8)func_08864408(lo, &o->unk80, 0) != 0 && (u8)func_08864408(hi, &o->unk80, 0) == 0) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}

void func_09BA5DA8_game_task(Unk09A652A0 *o, s32 kind) {
    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_09A6F4C0_game_task(o, 0, 1, 0);
        o->unk468 = 0x1C;
        switch (kind) {
        case 0:
            o->unk1D5 = 2;
            func_088D5C74(o, 0x583, 0, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x20, 0);
            o->unk111C &= ~0x800;
            break;
        case 1:
        default:
            func_088D5C74(o, 0x585, 0, 0);
            if ((u8)func_09A8B690_game_task(o, 0x800000) == 1) {
                o->unk320 = o->unk1F4 + 0x1555;
            } else if ((u8)func_09A8B690_game_task(o, 0x200000) == 1) {
                o->unk320 = o->unk1F4 - 0x1555;
            }
            break;
        }
        break;
    case 1:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            o->unk1D5++;
            func_088D5C74(o, 0x583, 0, 0x20);
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0x20, 0);
        }
        break;
    case 2:
    default:
        if (!(o->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task(o, 0, 6, 0);
            break;
        }
        if ((u8)func_08864348(40.0f, &o->unk80, 0) == 1) {
            func_08812F90(D_089CBBE4, 1, o);
        }
        if ((u8)in_frames(o, 102.0f, 132.0f)) {
            func_09BA6220_game_task(o, 0);
        }
        break;
    }
}
