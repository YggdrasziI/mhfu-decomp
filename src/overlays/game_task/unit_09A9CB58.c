/* unit_09A9CB58: 0x09A9CB58-0x09A9CFB0, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A9CB58_game_task.
 */
#include "unk_task.h"
#include "unk_ui.h"
#include "unk_nodes.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A44C5C *D_09A44C5C;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern s16 D_09BB7788_game_task[];
extern s16 D_09BB778A_game_task[];
extern void func_088D5C74(UnkObj_A *, s32, s32, s32);
extern void func_09A6F4C0_game_task(UnkObj_A *obj, s32 arg1, s16 a, s16 b);
extern u8 func_08864348(float, UnkObj_A_80 *, s32);
extern void func_09B63210_game_task(Unk09C18FD0 *, UnkObj_A *, s32, s32);
extern void func_09B65490_game_task(Unk09C18FD0 *, UnkObj_A *, s32, u8);
extern u8 func_088D6A1C(UnkObj_A *, u8);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern void func_09A677F8_game_task(UnkObj_A *, s32, s32, s32);

void func_09A9CB58_game_task(Unk088CE05C *p, s32 mode) {
    s32 kind;
    u8 flag;
    u16 step;
    s32 i;
    s16 *e;
    u8 b;
    float f;

    switch (p->unk1D5) {
    case 0:
        p->unk1D5++;
        if (mode == 0) {
            func_088D5C74((UnkObj_A *)p, 0x191, 2, 0);
        } else {
            func_088D5C74((UnkObj_A *)p, 0x1A1, 2, 0);
        }
        p->unk3F4 = 0;
        func_09A6F4C0_game_task((UnkObj_A *)p, 0, 0, 0);
        return;
    case 1:
        break;
    }
    f = mode != 0 ? 20.0f : 24.0f;
    flag = 0;
    if (func_08864348(f, &p->unk80, 0)) {
        kind = 0;
        b = p->unk460;
        if (b == 0) {
            if (p->unk461 == 1 || p->unk461 == 0x24) {
                kind = 2;
            }
        }
        i = 0;
        if (D_09BB7788_game_task[0] != 0) {
            e = D_09BB7788_game_task;
            do {
                if (p->unk694 == *e) {
                    if (b == 0) {
                        u8 v = p->unk461;
                        if (v == 0x1F || v == 0x20 || (u32)(v - 0x45) < 2) {
                            kind = 2;
                        }
                    }
                    func_09B63210_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, D_09BB778A_game_task[i * 2], kind);
                    break;
                }
                e += 2;
                i++;
            } while (*e != 0);
        }
        if (p->unk694 == 0x39) {
            if (p->unk460 == 0 && p->unk461 == 0x49) {
                kind = 1;
            }
            step = 8;
            if (func_088D6A1C((UnkObj_A *)p, 0x8E) == 1) {
                if ((p->unk322 & 0x300) == 0) {
                    step = 4;
                }
            } else if (func_088D6A1C((UnkObj_A *)p, 0x8F) == 1 && (p->unk322 & 0x100) == 0) {
                step = 4;
            }
            if (p->unk322 % step != 0) {
                flag = 1;
            } else if (func_088D6A1C((UnkObj_A *)p, 0x8C) == 1 && (p->unk322 & 0x300) == 0) {
                flag = 1;
            } else if (func_088D6A1C((UnkObj_A *)p, 0x8D) == 1 && (p->unk322 & 0x100) == 0) {
                flag = 1;
            } else if (func_088D6A1C((UnkObj_A *)p, 0x2E) == 1 && (p->unk322 & 0x100) == 0) {
                flag = 1;
            } else {
                flag = 0;
            }
            if ((u8)flag == 0) {
                if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1) {
                    func_08830728(D_089CBBEC, 1, 5, 0x39);
                }
            }
            func_09B65490_game_task(D_09C18FD0_game_task, (UnkObj_A *)p, (u8)kind, flag);
        }
        if (func_0884FA5C(D_089CC438, 1) == 0 && (u8)flag == 0) {
            func_088D72A4((UnkObj_A *)p, p->unk694, -1, 0);
        }
    }
    if (!(p->unk80.unk10[0].unk2C & 1)) {
        switch (mode) {
        case 0:
            func_09A677F8_game_task((UnkObj_A *)p, 0, 10, 0);
            break;
        case 1:
            func_09A677F8_game_task((UnkObj_A *)p, 0, 2, 0);
            break;
        case 2:
            if ((s32)(p->unk1E6 == D_089CC438->unk28) == 1 && func_0884FA5C(D_089CC438, 1) == 0) {
                p->unk2A4 = 1;
                D_09A44C5C->unk54 |= 2;
            } else {
                func_09A677F8_game_task((UnkObj_A *)p, 0, 2, 0);
            }
            break;
        }
    }
}
