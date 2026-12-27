/* unit_0883F270: 0x0883F270-0x0883F8B4 (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 *
 * The 0x400 branch is one `&&` guard followed by a shared `return;`: that
 * nested-if-then-return shape keeps, for the whole function, the dead copies
 * of branch-likely slot instructions after each `b` and the unfilled `b`
 * slots of the original. func_088476F4 takes the object pointer read from
 * arg0 + 0x530 as its second argument (it reads $a1).
 */
#include "unk_parts.h"
#include "unk_sound.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef signed char s8;
typedef short s16;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A4F06C *D_09A4F06C;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk08A62D8C *D_08A62D8C;

extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_08828884(Unk089CBBEC *);
extern void func_08823A50(Unk089CBBEC *);
extern void func_0884A72C(Unk089CBBEC *);
extern void func_0884A958(Unk089CBBEC *);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern u16 func_0884FB6C(Unk089CC438 *);
extern u8 func_0882693C(Unk089CBBEC *, s32);
extern u8 func_0883F988(Unk089CBBEC *, UnkObj_A *);
extern void func_0883F8B4(Unk089CBBEC *);
extern u8 func_088567B4(Unk089CC438 *);
extern void func_088567C8(Unk089CC438 *);
extern void func_0885683C(Unk089CC438 *);
extern s32 func_08895FFC(Unk089CBBEC *, u16);
extern s32 func_08828938(Unk089CBBEC *, u16);
extern void func_08848D30(Unk089CBBEC *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_088476F4(Unk089CBBEC *, Unk088CE05C *);
extern void func_08848630(Unk089CBBEC *);
extern void func_08848E04(Unk089CBBEC *, u16);
extern void func_0882A168(Unk089CBBEC *);
extern void func_08825D38(Unk089CBBEC *);
extern void func_08849404(Unk089CBBEC *);
extern void func_0883F9F8(Unk089CBBEC *);
extern void func_0883FAD4(Unk089CBBEC *);
extern void func_0883FD44(Unk089CBBEC *);
extern u8 func_08813E18(Unk089CBBE4 *);

void func_0883F270(Unk089CBBEC *arg0) {
    u16 btn;
    u8 v;
    Unk088CE05C *p;

    if (D_09A4F06C->unk88 != 0) {
        return;
    }
    if (func_0884FA5C(D_089CC438, 1) == 1) {
        func_08828884(arg0);
        arg0->unk52D = 0;
        arg0->unk52E = 0;
        arg0->unk52F = 0;
        arg0->unk57C = 0;
        D_089CC438->unk10 = 0;
        arg0->unk604 = 0;
        func_08823A50(arg0);
        func_0884A72C(arg0);
        func_0884A958(arg0);
        return;
    }
    if (arg0->unk528 & 0x400) {
        func_08823A50(arg0);
        if (func_08865CB8((UnkObj_A *)((u8 *)arg0->unk530), 0, 0x73) == 0 &&
            func_08865CB8((UnkObj_A *)((u8 *)arg0->unk530), 0, 0x4E) == 0 &&
            func_08865CB8((UnkObj_A *)((u8 *)arg0->unk530), 5, 0xC) == 0) {
            arg0->unk528 &= ~0x400;
        }
        return;
    }

    btn = func_0884FB6C(D_089CC438);
    if (arg0->unk528 & 0x20) {
        btn &= 0xFFFE;
    }

    switch (arg0->unk52C) {
    case 0:
        arg0->unk52C++;
        D_089CC438->unk10 = 0;
        arg0->unk560 = *(s16 *)(((u8 *)arg0->unk530) + 0x2E4);
        arg0->unk562 = *(s16 *)(((u8 *)arg0->unk530) + 0x41C);
        break;
    case 1:
        if (arg0->unk560 != *(s16 *)(((u8 *)arg0->unk530) + 0x2E4)) {
            if (arg0->unk560 < *(s16 *)(((u8 *)arg0->unk530) + 0x2E4)) {
                (arg0->unk560)++;
            } else {
                (arg0->unk560)--;
            }
        }
        arg0->unk562 = *(s16 *)(((u8 *)arg0->unk530) + 0x41C);
        arg0->unk528 &= ~2;
        if (arg0->unk596 != *(u16 *)(((u8 *)arg0->unk530) + 0x648)) {
            arg0->unk596 = *(u16 *)(((u8 *)arg0->unk530) + 0x648);
            if (func_0882693C(arg0, *(u16 *)(((u8 *)arg0->unk530) + 0x648)) == 1) {
                arg0->unk598 = 2;
                if (*(u8 *)(((u8 *)arg0->unk530) + 0x674) & 4) {
                    arg0->unk599 = -1;
                } else {
                    arg0->unk599 = 1;
                }
            }
        }
        if (*(u8 *)(((u8 *)arg0->unk530) + 0x5F3) == 1) {
            if (arg0->unk59C != *(u8 *)(((u8 *)arg0->unk530) + 0x686)) {
                arg0->unk59C = *(u8 *)(((u8 *)arg0->unk530) + 0x686);
                if (*(u8 *)(((u8 *)arg0->unk530) + 0x686) != 0xFF) {
                    arg0->unk59A = 2;
                    if (*(u8 *)(((u8 *)arg0->unk530) + 0x674) & 0x10) {
                        arg0->unk59B = -1;
                    } else {
                        arg0->unk59B = 1;
                    }
                }
            }
        }
        arg0->unk528 &= ~1;
        if (func_0883F988(arg0, (UnkObj_A *)((u8 *)arg0->unk530)) == 1) {
            if (arg0->unk579 >= 4) {
                arg0->unk528 |= 1;
            }
            if (arg0->unk579 != 0) {
                (arg0->unk579)--;
            }
        } else {
            arg0->unk579 = 4;
        }
        arg0->unk5DB = 0;
        if ((s32)((*(s32 *)(((u8 *)arg0->unk530) + 0x614) & 1) != 0) == 0) {
            arg0->unk5DB = arg0->unk5DC;
        }
        if (arg0->unk577 != 0) {
            (arg0->unk577)--;
        }
        func_0883F8B4(arg0);
        if (arg0->unk59E > 0) {
            (arg0->unk59E)--;
        }
        if (arg0->unk5A1 > 0) {
            (arg0->unk5A1)--;
        }

        v = D_089CC438->unk2A;
        if ((v & 0xF0) == 0) {
            if (v & 1) {
                if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) == 0 &&
                    func_0884FA5C(D_089CC438, 0) == 0 && func_088567B4(D_089CC438) == 0) {
                    func_088567C8(D_089CC438);
                    D_089CC438->unk2A |= 0x10;
                    arg0->unk11AB = 1;
                    return;
                }
                if (func_088567B4(D_089CC438) == 0) {
                    D_089CC438->unk2A = 0;
                }
            }
            if (func_08895FFC(arg0, btn) != 0) {
                break;
            }
            if (func_08828938(arg0, btn) == 0) {
                switch (arg0->unk52D) {
                case 0:
                    p = arg0->unk530;
                    if (p->unk552 == 0 && (btn & 8)) {
                        func_08848D30(arg0);
                        func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
                        break;
                    }
                    if (arg0->unk52E != 0) {
                        func_088476F4(arg0, p);
                    } else if (arg0->unk554 != 0) {
                        func_08848630(arg0);
                    }
                    arg0->unk52E = (*(s32 *)(((u8 *)arg0->unk530) + 0x614) & 2) != 0;
                    arg0->unk554 = (*(s32 *)(((u8 *)arg0->unk530) + 0x614) & 0x200) != 0;
                    break;
                case 1:
                    func_08848E04(arg0, btn);
                    break;
                }
            }
            func_0882A168(arg0);
        } else {
            if ((v & 0xF) == 0 && (btn & 0x6008)) {
                func_0885683C(D_089CC438);
                D_089CC438->unk2A = 0;
                arg0->unk11AB = 0;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
            func_0882A168(arg0);
        }
        break;
    }

    func_08825D38(arg0);
    func_08849404(arg0);
    func_0883F9F8(arg0);
    func_0883FAD4(arg0);
    func_0883FD44(arg0);
    if (func_08813E18(D_089CBBE4)) {
        arg0->unk528 |= 0x20;
    } else {
        arg0->unk528 &= ~0x20;
    }
    func_08823A50(arg0);
}
