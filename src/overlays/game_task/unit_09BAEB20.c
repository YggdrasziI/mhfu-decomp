/* unit_09BAEB20: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BAEB20_game_task.
 */
#include "unk_nodes.h"
#include "unk_game.h"
#include "unk_objects.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_08865CEC(UnkObj_A *, s16);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern void func_09A67778_game_task(UnkObj_A *, u16, s32, s32);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern void func_09A8BB90_game_task(Unk09A652A0 *);
extern s32 func_09BB0A10_game_task(UnkObj_A *);
extern void func_09BB02C0_game_task(Unk09A652A0 *, s32);
extern s32 func_09BB04E0_game_task(Unk09A652A0 *, s32);

static inline u8 pressed(Unk09A652A0 *p) {
    u32 w = p->unk484;

    if ((s32)((p->unk410 & 8) != 0) == 1 && (w & 0x200)) {
        return 1;
    }
    return 0;
}

/* 1 when the animation frame is between lo and hi. */
static inline s32 in_frames(Unk09A652A0 *p, f32 lo, f32 hi) {
    if (func_08864408(lo, &p->unk80, 0) != 0 && func_08864408(hi, &p->unk80, 0) == 0) {
        return 1;
    }
    return 0;
}

void func_09BAEB20_game_task(Unk09A652A0 *p, s32 kind) {
    switch (p->unk1D5) {
    case 0:
        p->unk410 |= 8;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 1, 0);
        p->unk468 = 0x32;
        p->unk1D6 = 0;
        p->unk1D7 = 0;
        switch (kind) {
        case 0:
        default:
            p->unk1D5 = 2;
            func_088D5C74((UnkObj_A *)p, 0x579, 4, 0);
            func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x51, 0);
            break;
        case 3:
            p->unk1D5 = p->unk1D5 + 1;
            func_088D5C74((UnkObj_A *)p, 0x3EE, 2, 0);
            break;
        case 4:
            p->unk1D5 = p->unk1D5 + 1;
            func_088D5C74((UnkObj_A *)p, 0x596, 4, 0);
            break;
        }
        func_08865CEC((UnkObj_A *)p, 0);
        break;
    case 1:
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            p->unk1D5 = p->unk1D5 + 1;
            if (kind == 3) {
                func_088D5C74((UnkObj_A *)p, 0x579, 0, 0x1A);
                func_08865CEC((UnkObj_A *)p, 0);
                func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x63, 0);
                p->unk111C &= ~0x800;
            } else {
                func_088D5C74((UnkObj_A *)p, 0x579, 0, 0xA);
                func_08865CEC((UnkObj_A *)p, 0);
                func_09B62E48_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, 0x51, 0);
                p->unk111C |= 0x1000;
            }
        }
        break;
    case 2:
    default:
        if ((u8)func_09BB0A10_game_task((UnkObj_A *)p) == 1) {
            break;
        }
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A677F8_game_task((UnkObj_A *)p, 0, 6, 0);
        } else if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
            if ((u8)in_frames(p, 40.0f, 60.0f)) {
                if (p->unk1D6 == 0 && pressed(p)) {
                    p->unk1D6 = 1;
                }
            }
            if (func_08864408(60.0f, &p->unk80, 0) != 0 && p->unk1D6 != 0) {
                func_09A8BB90_game_task(p);
                func_09A67778_game_task((UnkObj_A *)p, 1, 0x16, 4);
            } else if ((u8)in_frames(p, 70.0f, 80.0f)) {
                func_09BB04E0_game_task(p, 0);
            } else if ((u8)in_frames(p, 80.0f, 104.0f)) {
                func_09BB02C0_game_task(p, 0);
            }
        }
        break;
    }
}
