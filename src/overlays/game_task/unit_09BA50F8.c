/* unit_09BA50F8: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BA50F8_game_task.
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

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(f32, char *, s32);
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09B62E48_game_task(Unk09C18FD0 *, Unk09A652A0 *, s32, s32);
extern void func_09A677F8_game_task(Unk09A652A0 *, s32, s32, s32);
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern s32 func_09A8B690_game_task(Unk09A652A0 *, u32);
extern void func_08812F90(Unk089CBBE4 *, s32, Unk09A652A0 *);
extern u16 func_088147C8(Unk089CBBE4 *);
extern s32 func_09AA5EB0_game_task(Unk09A652A0 *);

static inline s32 is_local(Unk09A652A0 *o) {
    return (s32)(o->unk1E6 == D_089CC438->unk28);
}

void func_09BA50F8_game_task(Unk09A652A0 *o) {
    u16 a;
    s32 d;

    switch (o->unk1D5) {
    case 0:
        o->unk1D5++;
        func_088D5C74(o, 0x57B, 6, 0);
        o->unk1D6 = o->unk60E + 2;
        if (o->unk1D6 >= 5) {
            o->unk1D6 = 5;
        }
        o->unk1D7 = 0;
        o->unk414 = 0;
        o->unk320 = o->unk1F4;
        func_09B62E48_game_task(D_09C18FD0_game_task, o, 0xC, 0);
        func_09A6F4C0_game_task(o, 0, 1, 0);
        o->unk468 = 0x3C;
        break;
    case 1:
        o->unk468 = 2;
        if (func_08864348(44.0f, (char *)o->unk80, 0)) {
            o->unk414++;
            if (--o->unk1D6 <= 0) {
                o->unk1D5++;
                func_088D5C74(o, 0x57C, 0, 0);
                o->unk322 += 3;
                func_09B62E48_game_task(D_09C18FD0_game_task, o, 0xF, 0);
                o->unk111C &= ~0x800;
            } else if (o->unk414 > 0 && o->unk414 < 6 && o->unk1D7 != 0) {
                if ((u8)func_09A8B690_game_task(o, 0x800000) == 1) {
                    o->unk1F4 += 0x2000;
                    o->unk320 = o->unk1F4;
                } else if ((u8)func_09A8B690_game_task(o, 0x200000) == 1) {
                    o->unk1F4 -= 0x2000;
                    o->unk320 = o->unk1F4;
                }
                if (o->unk414 < 3) {
                    func_09A67778_game_task(o, 1, 0x11, 4);
                } else {
                    func_09A67778_game_task(o, 1, 9, 4);
                }
            }
            break;
        }
        if (is_local(o) == 1) {
            if (D_089CC438->unk6ADE4 == 1) {
                if (func_09AA5EB0_game_task(o) > 0) {
                    a = o->unk49C + func_088147C8(D_089CBBE4);
                    d = (u16)(a - o->unk1F4);
                    if (d + 0xC0 < 0x180) {
                        o->unk1F4 = a;
                    } else if (d < 0x8000) {
                        o->unk1F4 += 0xC0;
                    } else {
                        o->unk1F4 -= 0xC0;
                    }
                    o->unk320 = o->unk1F4;
                }
            } else if (*(u32 *)&o->unk480 & 0x800000) {
                o->unk320 += 0xC0;
            } else if (*(u32 *)&o->unk480 & 0x200000) {
                o->unk320 -= 0xC0;
            }
            if (o->unk1120 == 2) {
                o->unk1D7++;
            }
        }
        if ((u8)func_08864348(26.0f, (char *)o->unk80, 0) == 1) {
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0xD, 0);
        }
        if ((u8)func_08864348(52.0f, (char *)o->unk80, 0) == 1) {
            func_09B62E48_game_task(D_09C18FD0_game_task, o, 0xE, 0);
        }
        break;
    case 2:
    default:
        o->unk468 = 2;
        if (func_08864348(38.0f, (char *)o->unk80, 0)) {
            func_08812F90(D_089CBBE4, 1, o);
        }
        if (!(o->unkBC & 1)) {
            func_09A677F8_game_task(o, 0, 6, 0);
        }
        break;
    }
}
