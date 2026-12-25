/* unit_09BB4F80: module game_task (ULES01213)
 * Bounds (hypothesis): one function, func_09BB4F80_game_task.
 */
#include "unk_objects.h"
#include "unk_camera.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

#define B(p, k) (*(u8 *)((char *)(p) + (k)))
#define SB(p, k) (*(s8 *)((char *)(p) + (k)))

extern Unk089CC438 *D_089CC438;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern void func_09A6F4C0_game_task(Unk09A652A0 *, s32, s16, s16);
extern void func_088D5C74(Unk09A652A0 *, s32, s32, s32);
extern void func_09A8B328_game_task(Unk09A652A0 *, u16, u16);
extern u8 func_08864408(f32, UnkObj_A_80 *, s32);
extern u8 func_08864348(f32, UnkObj_A_80 *, s32);
extern void func_09A67778_game_task(Unk09A652A0 *, u16, s32, s32);
extern u8 func_09BB6A68_game_task(Unk09A652A0 *);
extern void func_09B651F8_game_task(Unk09C18FD0 *, Unk09A652A0 *);
extern u8 func_0884FA5C(char *, s32);
extern s32 func_088D72A4(Unk09A652A0 *, u16, s16, u8);
extern u16 func_088D7AD8(Unk09A652A0 *, u16, u8);
extern void func_088D8000(Unk09A652A0 *);
extern u16 func_088147C8(Unk089CBBE4 *);

void func_09BB4F80_game_task(Unk09A652A0 *p, s32 mode) {
    u8 k;
    u16 a;
    s32 ang;

    if (p->unk564 != 0) {
        p->unk564 = 5;
    }
    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        p->unk1D7 = 0xFF;
        func_09A6F4C0_game_task(p, 0, 1, 0);
        if (mode == 0) {
            func_09A8B328_game_task(p, 0x581, 0x582);
            func_088D5C74(p, 0x580, 0, 0);
        } else {
            func_09A8B328_game_task(p, 0x588, 0x589);
            func_088D5C74(p, 0x587, 0, 0);
        }
        p->unk60E = func_09BB6A68_game_task(p);
        func_09B651F8_game_task(D_09C18FD0_game_task, p);
        p->unk672 = 0;
        k = p->unk5F6;
        if (k != 0xFF) {
            if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
                if (func_0884FA5C((char *)D_089CC438, 1) == 0) {
                    func_088D72A4(p, D_089CC438->unk6AEA6[p->unk5F6].unk0, -1, 0);
                }
                if (k == p->unk686) {
                    if (D_089CC438->unk6AEA6[p->unk686].unk2 <= 0) {
                        p->unk686 = func_088D7AD8(p, 0x18, 2);
                        p->unk646 = D_089CC438->unk6AEA6[p->unk686].unk2;
                        func_088D8000(p);
                    }
                }
            }
            p->unk642 = p->unk646;
            p->unk645 = p->unk67D;
            p->unk644 = p->unk67C;
            p->unk10FF = p->unk5F6;
        }
        break;
    case 1:
    case 2:
    default:
        if (func_08864348(8.0f, &p->unk80, 1)) {
            if (p->unk1D5 == 1) {
                p->unk1D5++;
            }
        }
        if (!(p->unk80.unk10[0].unk2C & 1)) {
            func_09A67778_game_task(p, 1, 7, 5);
        } else if (func_08864408(mode == 0 ? 40.0f : 22.0f, &p->unk80, 0) != 0) {
            if ((p->unk484 & 0x4000) && p->unk55A >= 0x4B) {
                if (*(s32 *)&p->unk480 & 0xF00000) {
                    a = p->unk49C + 0x4000;
                    if (D_089CC438->unk6ADE4 == 1) {
                        a = a - (p->unk1F4 - 0x4000 - func_088147C8(D_089CBBE4));
                    }
                    if (a < 0x5C72) {
                        ang = p->unk1F4 - 0x4000;
                        p->unk1F4 = ang & 0xFFFF;
                        p->unk320 = ang;
                    } else if (a >= 0xA38E) {
                        ang = p->unk1F4 + 0x4000;
                        p->unk1F4 = ang & 0xFFFF;
                        p->unk320 = ang;
                    }
                    func_09A67778_game_task(p, 0, 0x1C, 4);
                } else {
                    func_09A67778_game_task(p, 1, 8, 4);
                }
            } else if (p->unk1124 == 2) {
                func_09A67778_game_task(p, 1, 0xF, 5);
            }
        }
        break;
    }
}
