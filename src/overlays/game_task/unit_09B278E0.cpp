/* unit_09B278E0: 0x09B278E0-0x09B28D00, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09B278E0_game_task.
 */
#include "unk_main.h"
#include "unk_objects.h"
#include "unk_kinds.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09B278E0_game_task: refreshes the state copy at +0x796 from +0x324
 * and dispatches keyed calls per state (effects, sounds, flags at
 * +0x575/+0x276). Offsets are raw. */
#pragma optimize_for_size off

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef float f32;

typedef struct Vec {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern u8 func_08864348(UnkObj_A_80 *, s32, float);
extern u8 func_08864408(UnkObj_A_80 *, s32, float);
extern u16 func_088900C4(Unk08A631A0 *, s32);
extern void func_09C6F5E8(char *, s32, f32);
extern void func_09C8A430(float, char *, s32, s32);
extern void func_09ACD390_game_task(char *, s32, Vec *, f32);
extern void func_09B27860_game_task(void *, s16, u8, f32);
extern void func_09B63C58_game_task(Unk09C18FD0 *, UnkObj_A *, char *, s32);
extern void func_09B65300_game_task(Unk09C18FD0 *, UnkObj_A *, s32);
void func_09B278E0_game_task(char *p);
}

#define KEY(k) func_08864348((UnkObj_A_80 *)(p + 0x80), 0, k)
#define KEY2(k) func_08864408((UnkObj_A_80 *)(p + 0x80), 0, k)
#define SPD(p) (*(f32 *)((p) + 0x220))
#define FX(n) func_09B65300_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, n)
#define SE(f, a, b) func_09C8A430(f, p, a, b)
#define MOT(a, b, f) func_09B27860_game_task(p, a, b, f)
#define KIND (*(u8 *)(p + 0x1E8))

void func_09B278E0_game_task(char *p) {
    Unk089BCB48_790 *s = &((Unk089BCB48 *)p)->unk790;
    Vec v;
    f32 f;
    f32 sc;

    if (*(u16 *)(p + 0x324) != s->unk6) {
        s->unk6 = *(u16 *)(p + 0x324);
    }
    switch (s->unk6) {
    case 0x3E9:
    case 0x3EA:
    case 0x3EB:
    case 0x3ED:
    case 0x3EE:
    case 0x3EF:
    case 0x3F0:
        break;
    case 0x3F2:
        if (KIND == 0x43 || KIND == 0x57) {
            if (KEY(112.0f)) {
                SE(SPD(p), 0xB, 0x15);
            }
        } else {
            if (KEY(98.0f)) {
                SE(SPD(p), 0x13, 0x15);
            }
        }
        break;
    case 0x3F3:
        if (KEY(8.0f)) {
            MOT(1, 0x28, 2.0f * SPD(p));
            func_09B63C58_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, p + 0x200, 5);
            func_09B63C58_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, p + 0x200, 6);
        }
        if (KIND == 0x43 || KIND == 0x57) {
            if (KEY(190.0f)) {
                MOT(6, 4, 6.0f);
                MOT(0xA, 4, 6.0f);
            }
        }
        break;
    case 0x3F7:
    case 0x3F8:
        break;
    case 0x3F9:
        if (KEY(22.0f)) {
            SE(SPD(p), 0x13, 0x15);
        }
        break;
    case 0x3FA:
        break;
    case 0x3FB:
        if (KEY(14.0f) != 0) {
            switch (KIND) {
            case 0x49:
            case 0x42:
                FX(4);
                break;
            case 0x43:
            case 0x57:
                FX(0x17);
                break;
            case 0x30:
            case 0x56:
                FX(0xD);
                break;
            }
        }
        if (KEY(22.0f)) {
            SE(SPD(p), 2, 0x23);
        }
        break;
    case 0x3FC:
        break;
    case 0x3FD:
        if (KEY(14.0f) != 0) {
            switch (KIND) {
            case 0x49:
            case 0x42:
                FX(6);
                break;
            case 0x43:
            case 0x57:
                FX(0x15);
                break;
            case 0x30:
            case 0x56:
                FX(0xF);
                break;
            }
        }
        if (KEY(20.0f)) {
            SE(SPD(p), 2, 0x23);
        }
        break;
    case 0x3FE:
        break;
    case 0x3FF:
        if (KEY(14.0f) != 0) {
            switch (KIND) {
            case 0x49:
            case 0x42:
                FX(7);
                break;
            case 0x43:
            case 0x57:
                FX(0x16);
                break;
            case 0x30:
            case 0x56:
                FX(0x10);
                break;
            }
        }
        if (KEY(20.0f)) {
            SE(SPD(p), 3, 0x24);
        }
        break;
    case 0x400:
        break;
    case 0x401:
        if (KEY(14.0f) != 0) {
            switch (KIND) {
            case 0x49:
            case 0x42:
                FX(5);
                break;
            case 0x43:
            case 0x57:
                FX(0x18);
                break;
            case 0x30:
            case 0x56:
                FX(0xE);
                break;
            }
        }
        if (KEY(22.0f)) {
            SE(SPD(p), 3, 0x24);
        }
        break;
    case 0x407:
        v.x = 0.0f;
        v.y = 20.0f;
        v.z = 80.0f;
        func_09ACD390_game_task(p, 0x1F, &v, 1.6f);
        break;
    case 0x40A:
        if (KIND == 0x42 || KIND == 0x49) {
            if (KEY(20.0f) != 0 || KEY(92.0f) != 0) {
                MOT(0xC, 7, 6.0f);
            }
            if (KEY(16.0f) != 0) {
                FX(8);
            }
            if (KEY2(120.0f) == 0) {
                *(u8 *)(p + 0x276) = *(u8 *)(p + 0x575) = 2;
            }
            break;
        } else if (KIND == 0x43 || KIND == 0x57) {
            if (KEY(18.0f) != 0) {
                FX(0x13);
            }
            if (KEY(22.0f) != 0) {
                FX(0x14);
            }
            if (KEY(110.0f) != 0) {
                FX(0x1C);
            }
            if (KEY(128.0f) != 0) {
                FX(0x1D);
            }
        }
        if (*(u8 *)(p + 0x298) != 7) {
            f = 2.0f;
            sc = *(f32 *)(p + 0x4B0);
            if (sc != 1.0f) {
                f *= sc;
            }
            if (KEY(f) != 0) {
                MOT(0xC, 7, 6.0f);
            }
        }
        if (KEY(84.0f)) {
            SE(SPD(p), 0xB, 0x18);
        }
        break;
    case 0x40B:
        *(u8 *)(p + 0x276) = *(u8 *)(p + 0x575) = 2;
        if (KIND == 0x42 || KIND == 0x49) {
            if ((D_089CC438->unk1C & 0x7F) == 0) {
                if (func_088900C4(D_08A631A0, 1) & 3) {
                    func_09C6F5E8(p + 0x200, 4, 8.0f * SPD(p));
                }
            }
        }
        break;
    case 0x410:
        if (KIND == 0x43 || KIND == 0x57) {
            if (KEY(72.0f)) {
                SE(SPD(p), 2, 0x23);
            }
            if (KEY(66.0f) != 0) {
                FX(0x19);
            }
        }
        break;
    case 0x411:
        if (KIND == 0x43 || KIND == 0x57) {
            if (KEY(72.0f)) {
                SE(SPD(p), 3, 0x24);
            }
            if (KEY(66.0f) != 0) {
                FX(0x1A);
            }
        }
        break;
    case 0x412:
        if (KEY(44.0f) != 0) {
            if (KIND == 0x43 || KIND == 0x57) {
                FX(0x11);
            } else {
                FX(1);
            }
        }
        if (KIND == 0x43 || KIND == 0x57) {
            if (KEY(48.0f)) {
                SE(SPD(p), 2, 0x16);
            }
            if (KEY(56.0f)) {
                SE(SPD(p), 3, 0x17);
            }
        }
        break;
    case 0x413:
        if (KEY(18.0f) != 0) {
            switch (KIND) {
            case 0x49:
            case 0x42:
                FX(2);
                break;
            case 0x43:
            case 0x57:
                if (*(u8 *)(p + 0x299) != 6) {
                    FX(0x12);
                } else {
                    FX(0x27);
                }
                break;
            case 0x30:
            case 0x56:
                if (*(u8 *)(p + 0x299) != 6) {
                    FX(3);
                } else {
                    FX(0x26);
                }
                break;
            }
        }
        if (KEY(32.0f) != 0) {
            MOT(0xB, 7, 6.0f);
        }
        break;
    case 0x414:
    case 0x415:
    case 0x416:
        break;
    case 0x417:
        if (KEY(76.0f) != 0) {
            FX(0x1E);
        }
        if (KEY(84.0f)) {
            SE(SPD(p), 3, 0x24);
        }
        break;
    case 0x418:
        if (KEY(14.0f)) {
            MOT(0xB, 7, 6.0f);
        }
        if (KEY2(16.0f) == 0) {
            *(u8 *)(p + 0x276) = *(u8 *)(p + 0x575) = 2;
        } else if (KEY2(66.0f) != 0) {
            *(u8 *)(p + 0x276) = *(u8 *)(p + 0x575) = 2;
        }
        if (KIND == 0x43 || KIND == 0x57) {
            if (KEY(18.0f) != 0) {
                FX(0x13);
            }
            if (KEY(22.0f) != 0) {
                FX(0x14);
            }
        }
        break;
    case 0x419:
        if (KEY(76.0f) != 0) {
            FX(0x1F);
        }
        if (KEY(84.0f)) {
            SE(SPD(p), 2, 0x23);
        }
        break;
    case 0x41A:
        if (KIND == 0x43 || KIND == 0x57) {
            if (KEY(50.0f)) {
                SE(0.5f * SPD(p), 0xB, 0x25);
            }
        }
        break;
    case 0x41B:
    case 0x41C:
        break;
    case 0x421:
        if (KEY(34.0f) != 0) {
            MOT(0xB, 7, 6.0f);
        }
        if (KEY(64.0f) != 0) {
            SE(SPD(p), 0xB, 0x15);
        }
        if (KEY2(130.0f) != 0) {
            *(u8 *)(p + 0x276) = *(u8 *)(p + 0x575) = 2;
        }
        break;
    case 0x422:
    case 0x424:
    case 0x425:
        break;
    case 0x427:
        if (KEY(28.0f) != 0) {
            MOT(0xB, 7, 6.0f);
        }
        break;
    case 0x42B:
        f = 2.0f;
        sc = *(f32 *)(p + 0x4B0);
        if (sc != 1.0f) {
            f *= sc;
        }
        if (KEY(f) != 0) {
            SE(SPD(p), 0xB, 0x15);
        }
        break;
    case 0x42C:
        if (KEY(158.0f) != 0) {
            SE(0.9f * SPD(p), 0, 0);
        }
        break;
    case 0x42D:
        if (KEY(66.0f) != 0) {
            MOT(0xC, 7, 6.0f);
        }
        break;
    case 0x42F:
        if (KEY(28.0f) != 0) {
            MOT(0xC, 7, 6.0f);
        }
        break;
    case 0x432:
        if (KIND == 0x30 || KIND == 0x56 || KIND == 0x42 || KIND == 0x49) {
            if (KEY(122.0f) != 0) {
                MOT(0xC, 7, 6.0f);
            }
        }
        break;
    case 0x43C:
        if (KEY(38.0f) == 1 || KEY(88.0f) == 1) {
            MOT(0xB, 7, 6.0f);
        }
        if (KEY(14.0f) != 0 || KEY(54.0f) != 0) {
            FX(0x24);
        }
        break;
    case 0x43D:
        if (KEY(30.0f) != 0) {
            FX(0x25);
        }
        if (KEY(66.0f)) {
            MOT(1, 0x28, 2.0f * SPD(p));
        }
        if (KEY(80.0f)) {
            func_09B63C58_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, p + 0x200, 5);
        }
        break;
    }
}
