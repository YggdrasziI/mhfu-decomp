/* unit_09BB5340: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB5340_game_task.
 * It owns the jump table jtbl_09C10CD8_game_task (6 words).
 */
#include "unk_objects.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define B(p, k) (*(u8 *)((char *)(p) + (k)))

extern Unk089CC438 *D_089CC438;
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09A8B328_game_task(Unk09A652A0 *, u16, u16);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern u8 func_09BB6A68_game_task(Unk09A652A0 *);
extern void func_09CB1C58(Unk09A652A0 *, s32, f32);
extern void func_09BB6C10_game_task(Unk09A652A0 *);
extern void func_09BB6C40_game_task(Unk09A652A0 *);
extern void func_09BB6C98_game_task(Unk09A652A0 *, s32);
extern void func_09BB67C8_game_task(Unk09A652A0 *, s32);

void func_09BB5340_game_task(Unk09A652A0 *p, s32 mode) {
    if (p->unk564 != 0) {
        p->unk564 = 5;
    }
    p->unk410 |= 8;
    switch (p->unk1D5) {
    case 0:
        switch (mode) {
        case 0:
        case 1:
        case 2:
        default:
            p->unk1D5 = 2;
            func_09A8B328_game_task(p, 0x57E, 0x57F);
            if (mode == 0 || mode == 2) {
                func_088D5C74(p, 0x57D, 0, 0);
                p->unk672 = 0;
                p->unk60E = 0;
                p->unk414 = 0;
                func_09CB1C58(p, 2, 1.0f);
            } else {
                p->unk414 = 0;
                func_088D5C74(p, 0x57D, 0, 0x78);
                func_09BB6C10_game_task(p);
            }
            break;
        case 3:
            p->unk1D5++;
            func_09A8B328_game_task(p, 0x58B, 0x58C);
            func_088D5C74(p, 0x58A, 0, 0);
            p->unk672 = 0;
            p->unk60E = 0;
            p->unk414 = 0;
            func_09CB1C58(p, 2, 1.0f);
            break;
        case 4:
            p->unk1D5++;
            func_088D5C74(p, 0x3F5, 4, 0);
            p->unk672 = 0;
            p->unk60E = 0;
            p->unk414 = 0;
            func_09CB1C58(p, 2, 1.0f);
            break;
        case 5:
            p->unk1D5++;
            p->unk414 = 0;
            func_088D5C74(p, 0x3F4, 0, 0);
            p->unk672 = 0;
            p->unk60E = 0;
            func_09CB1C58(p, 2, 1.0f);
            break;
        }
        p->unk410 |= 8;
        p->unk67C = p->unk67D;
        if (p->unk646 < p->unk67C) {
            p->unk67C = p->unk646;
        }
        func_09A6F4C0_game_task(p, 0, 0, 0);
        break;
    case 1:
        func_09BB6C10_game_task(p);
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            p->unk1D5++;
            func_09A8B328_game_task(p, 0x57E, 0x57F);
            switch (mode) {
            case 5:
            default:
                func_088D5C74(p, 0x57D, 0, 0x1E);
                break;
            case 3:
                func_088D5C74(p, 0x57D, 0, 0x28);
                break;
            case 4:
                func_088D5C74(p, 0x57D, 0, 0xE);
                break;
            }
        }
        break;
    case 2:
    default:
        func_09BB6C10_game_task(p);
        if (func_08864408(40.0f, &p->unk80, 0) != 0) {
            if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
                if (p->unk1124 != 2 || p->unk55A <= 0) {
                    if ((u8)func_09BB6A68_game_task(p) == 0) {
                        func_09BB6C40_game_task(p);
                        func_09A67778_game_task(p, 1, 0xE, 5);
                    } else {
                        func_09BB6C40_game_task(p);
                        func_09A67778_game_task(p, 1, 0, 5);
                    }
                } else {
                    func_09BB6C98_game_task(p, 1);
                    if (p->unk414 > 0) {
                        p->unk414--;
                    }
                    if (p->unk414 <= 0) {
                        func_09BB67C8_game_task(p, 0);
                    }
                }
            } else {
                func_09A8B328_game_task(p, 0x57E, 0x57F);
            }
        }
        break;
    }
}
