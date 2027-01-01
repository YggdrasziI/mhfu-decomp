/* unit_0883E928: 0x0883E928-0x0883F0CC (ULES01213)
 *
 * State machine on the byte at 0x52F of p, driven by the pad word: one
 * case per state (jump table, 0x08931124-0x08931144, in .data), then a
 * shared tail that counts down the byte at 0x592.
 *
 * func_08823AE4 takes (p, p[0x58D]): its second argument stays in a1
 * from the compare (the callee masks a1 with 0xFF).
 */
#include "unk_empty.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern u8 func_08823AE4(Unk089CBBEC *, u8);
extern s32 func_0885C3DC(Unk08A62C50 *, u16);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern void func_0881C098(Unk089CBBEC *, char *, u16, u8);
extern s16 func_08826734(Unk089CBBEC *, s32);
extern void func_0881C520(Unk089CBBEC *, u16, u16);
extern s32 func_088D839C(UnkObj_A *, s16);
extern s16 func_088D72A4(UnkObj_A *, u16, s16, u8);
extern void func_088D8900(UnkObj_A *);
extern void func_09A7B178(Unk09B22D70 *, s32);
extern u16 func_08853ABC(Unk089CC438 *, u16, u16, u16);

s32 func_0883E928(Unk089CBBEC *p, u16 pad) {
    s8 t;

    switch (p->unk52F) {
    case 0:
        if (p->unk119E != 0) {
            (p->unk119E)--;
        }
        return 0;
    case 1:
        if (p->unk58D == 0xFF) {
            p->unk58D = func_08830728(p, 1, 0, *(s16 *)&p->unk590);
            p->unk592 = -1;
        } else {
            if (p->unk58D == D_089CC438->unk381) {
                p->unk52F = p->unk52F + 1;
                p->unk592 = 4;
                p->unk528 |= 0x100;
                return 1;
            }
            if (func_08823AE4(p, p->unk58D) == 0) {
                p->unk52F++;
                p->unk592 = 0;
                p->unk528 |= 0x100;
                return 1;
            }
            return 1;
        }
        return 0;
    case 2:
        p->unk594 = 0;
        if ((s32)(func_0885C3DC(D_08A62C50, p->unk590) < p->unk593) == 0) {
            p->unk58C = 0;
        } else {
            p->unk58C = 1;
        }
        p->unk528 &= ~0x800;
        p->unk52F++;
    case 3:
        p->unk594 = (p->unk594 + 1) & 0x7F;
        if (p->unk594 < 0x40) {
            p->unk58E = 0x14;
        } else {
            p->unk58E = p->unk590 + 0x18;
        }
        func_0881C098(p, (char *)&p->unk586, pad & 0xA0, 0x18);
        if (pad & 0x4000) {
            switch (p->unk58C) {
            case 0:
                if ((s32)(func_0885C3DC(D_08A62C50, p->unk590) < p->unk593) == 0) {
                    p->unk52F = 7;
                    func_08883988(D_08A62D8C, 1, 0x88, 0, 0, 0, 0, 0, 0);
                    p->unk580 = 6;
                } else {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
                break;
            case 1:
                p->unk58E = 0x15;
                p->unk5DA = 0;
                p->unk52F++;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                break;
            case 2:
                p->unk52F = 6;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
                break;
            }
        } else if (pad & 0x50) {
            if (pad & 0x10) {
                if (p->unk58C == 0) {
                    p->unk58C = 2;
                } else {
                    p->unk58C--;
                }
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            } else if (pad & 0x40) {
                p->unk58C++;
                if (p->unk58C > 2) {
                    p->unk58C = 0;
                }
                func_08883988(D_08A62D8C, 0, 0x17, 0, 0, 0, 0, 0, 0);
            }
        }
        break;
    case 4:
        if (p->unk5DA != 0) {
            if (pad & 0xA000) {
                p->unk5DA = 0;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
            pad &= 0xDFFF;
        } else if (pad & 0x8000) {
            p->unk5DA = 1;
            func_08883988(D_08A62D8C, 0, 9, 0, 0, 0, 0, 0, 0);
        }
        func_0881C098(p, (char *)&p->unk586, pad, 0x18);
        if (pad & 0x4000) {
            p->unk58E = 0x16;
            p->unk5DA = 0;
            p->unk537 = 1;
            p->unk52F++;
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        } else if (pad & 0x2000) {
            p->unk58E = 0x14;
            p->unk594 = 0;
            p->unk52F = 3;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        } else if (p->unk5DA == 0) {
            p->unk58E = 0x15;
        } else {
            p->unk58E = func_08826734(p, p->unk586) + 0x18;
        }
        break;
    case 5:
        p->unk58E = 0x16;
        func_0881C520(p, pad, 0x50);
        if (pad & 0x4000) {
            if (p->unk537 == 0) {
                func_088D839C((UnkObj_A *)((char *)p->unk530), p->unk586);
                func_088D72A4((UnkObj_A *)((char *)p->unk530), p->unk590, p->unk593, 0);
                if ((s32)((D_089CC438->unk6AF14 & 1) != 0) == 1) {
                    func_088D8900((UnkObj_A *)((char *)p->unk530));
                }
                p->unk52F = 6;
                func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            } else {
                p->unk52F = 4;
                func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
            }
        } else if (pad & 0x2000) {
            p->unk52F = 4;
            func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        }
        break;
    case 6:
        p->unk52F = 0;
        p->unk590 = 0;
        if (p->unk52D != 0 && p->unk57D == 0) {
            p->unk5E8 |= 4;
        } else {
            p->unk528 &= ~0x100;
            p->unk5E8 &= ~4;
        }
        return 0;
    case 7:
        p->unk580--;
        if (p->unk580 == 0) {
            func_09A7B178(D_09B22D70_lobby_task, 0x14);
            func_08853ABC(D_089CC438, p->unk590, p->unk593, 0xFFFF);
            p->unk52F = 0;
            p->unk590 = 0;
            if (p->unk52D != 0 && p->unk57D == 0) {
                p->unk5E8 |= 4;
            } else {
                p->unk528 &= ~0x100;
                p->unk5E8 &= ~4;
            }
            return 0;
        }
        break;
    }
    t = p->unk592;
    if (t >= 0) {
        if (t > 0) {
            p->unk592 = t - 1;
        }
        if (p->unk58D != D_089CC438->unk381) {
            p->unk592 = -1;
        }
    }
    return 1;
}
