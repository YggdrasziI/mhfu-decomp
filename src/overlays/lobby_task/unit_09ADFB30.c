/* unit_09ADFB30: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09ADFB30_lobby_task.
 */
#include "unk_box.h"
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef signed char s8;
typedef unsigned int u32;
typedef unsigned short u16;
typedef unsigned char u8;

#define U8(p, o) (*(u8 *)((char *)(p) + (o)))
#define U16(p, o) (*(u16 *)((char *)(p) + (o)))
#define SOUND(a, n) func_08883988(D_08A62D8C, a, n, 0, 0, 0, 0, 0, 0)
#define HELP(n) (D_089CBBEC->unk5FC = (n))

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B23690 *D_09B23690_lobby_task;
extern Unk09B23698 *D_09B23698_lobby_task;

extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern char *func_0885CA50(Unk08A62C54 *, Unk089CC438_4C0 *);
extern u8 func_088303E8(Unk089CBBEC *, Unk089CC438_4C0 *, s32, Unk089CC438_4C0 *);
extern s32 func_08850868(Unk089CC438 *, u16);
extern s32 func_09A7C9A8_lobby_task(Unk09B23690 *);
extern void func_09AA1438_lobby_task(Unk09B23698 *);
extern void func_09AA15E8_lobby_task(Unk09B23698 *);
extern void func_09AE7AA8_lobby_task(Unk09B22D70_A888 *, u16 *, u16, s8);
extern void func_09AE8B98_lobby_task(Unk09B22D70_A888 *);
extern void func_09AE9318_lobby_task(Unk09B22D70_A888 *, u8 *, u16, u8, u8);
extern s32 func_09AE9B50_lobby_task(Unk09B22D70_A888 *, s32);
extern u16 func_09AEC4B0_lobby_task(Unk09B22D70_A888 *, u16, u8);

u16 func_09ADFB30_lobby_task(Unk09B22D70_A888 *p, u16 pad) {
    Unk089CC438_4A0 *g = &D_089CC438->unk4A0;
    u8 ok;
    u16 old;
    u16 id;
    u8 flag;
    u8 mask;
    char *cls;
    s32 r;

    switch (p->unk3A) {
    case 0:
        pad = func_09AEC4B0_lobby_task(p, pad, 1);
        if (p->unk5F != 0) {
            return 0;
        }
        HELP(10);
        old = p->unk40[1];
        func_09AE7AA8_lobby_task(p, &p->unk40[1], pad, 1);
        p->unk50 = (Unk089CC438_4C0 *)&g->unkA8[p->unk40[1]];
        p->unk61 = 0;
        ok = 0;
        if (p->unk50->unk0 != 0) {
            p->unk35 = 0;
            p->unk61 = 1;
            ok = 1;
            switch (p->unk50->unk1) {
            case 0:
                id = U16((char *)g, 0x4022);
                break;
            case 1:
                id = U16((char *)g, 0x4024);
                break;
            case 2:
                id = U16((char *)g, 0x4026);
                break;
            case 3:
                id = U16((char *)g, 0x4028);
                break;
            case 4:
                id = U16((char *)g, 0x402A);
                break;
            case 5:
            case 6:
                id = U16((char *)g, 0x4020);
                p->unk35 = 1;
                break;
            }
            if (id != 0xFFFF) {
                p->unk4C = (Unk089CC438_4C0 *)&g->unkA8[id];
            } else {
                p->unk4C = 0;
            }
            if (p->unk4C == p->unk50) {
                if (p->unk35 != 0) {
                    HELP(12);
                    ok = 0;
                    p->unk5A = p->unk40[1];
                }
                p->unk50 = 0;
            } else if (p->unk35 == 0) {
                cls = func_0885CA50(D_08A62C54, p->unk50);
                if (U8((char *)g, 0x13) == 0) {
                    mask = 1;
                } else {
                    mask = 2;
                }
                if ((U8(cls, 4) & mask) == 0) {
                    HELP(14);
                    ok = 0;
                    p->unk5A = p->unk40[1];
                    p->unk61 = 0;
                } else if ((U8(cls, 4) & (u8)(g->unkA8[U16(g, 0x4020)].unk1 == 5 ? 4 : 8)) == 0) {
                    HELP(13);
                    ok = 0;
                    p->unk5A = p->unk40[1];
                    p->unk61 = 0;
                }
            } else if (p->unk4C->unk1 != p->unk50->unk1) {
                p->unk35 = 2;
            }
            p->unk56 = func_088303E8(D_089CBBEC, p->unk50, 0x100, p->unk4C);
            if (p->unk54 >= p->unk56) {
                p->unk54 = p->unk56 - 1;
            }
        } else {
            p->unk4C = 0;
        }
        if (p->unk5D != 0) {
            if (old != p->unk40[1]) {
                if (p->unk61 != 0) {
                    func_09AE8B98_lobby_task(p);
                } else {
                    p->unk64 = 1;
                    p->unk63 = 0;
                }
            }
            if ((pad & 0x4000) == 0) {
                if ((pad & 0xA000) != 0) {
                    p->unk5D = 0;
                    SOUND(0, 0x14);
                } else {
                    func_09AE9318_lobby_task(p, &p->unk63, pad, p->unk64, 1);
                }
                pad = 0;
            }
        } else if ((pad & 0x8000) != 0) {
            p->unk5D = 1;
            if (p->unk61 != 0) {
                func_09AE8B98_lobby_task(p);
            } else {
                p->unk64 = 1;
                p->unk63 = 0;
            }
            pad = 0;
            SOUND(0, 0x11);
        } else {
            flag = 0;
            if (p->unk4C != 0 && p->unk4C->unk0 != 0) {
                flag = 1;
            }
            if (p->unk50 != 0 && p->unk50->unk0 != 0) {
                flag = 1;
            }
            if (flag == 1) {
                func_09AE9318_lobby_task(p, &p->unk54, pad, p->unk56, 1);
            }
        }
        if ((pad & 0x4000) == 0) {
            break;
        }
        pad = 0;
        if (ok != 1) {
            SOUND(0, 0x15);
            break;
        }
        p->unk3A++;
        p->unk5D = 0;
        SOUND(0, 0x13);
        /* fallthrough */
    case 1:
        if (p->unk50 == 0) {
            HELP(0x10);
        } else if (p->unk4C == 0) {
            HELP(0x11);
        } else if (p->unk35 != 2) {
            HELP(0xF);
        } else {
            HELP(0xB);
        }
        if ((pad & 0x2000) != 0) {
            p->unk3A = 0;
            pad = 0;
            SOUND(0, 0x14);
            break;
        }
        func_09AE9318_lobby_task(p, &p->unk54, pad, p->unk56, 1);
        if ((pad & 0x4000) != 0) {
            if (p->unk50 == 0) {
                r = func_09AE9B50_lobby_task(p, p->unk4C->unk1);
            } else {
                r = func_08850868(D_089CC438, p->unk40[1]);
            }
            if ((u8)r == 1) {
                HELP(0x12);
                p->unk54 = 0;
                p->unk3A++;
                p->unk3B = 0;
                SOUND(1, 0x89);
                SOUND(0, 0x13);
                func_09AA1438_lobby_task(D_09B23698_lobby_task);
            } else {
                SOUND(0, 0x15);
            }
        }
        break;
    case 2:
        HELP(0x12);
        switch (p->unk3B) {
        case 0:
            if ((u8)func_09A7C9A8_lobby_task(D_09B23690_lobby_task) == 0) {
                func_09AA15E8_lobby_task(D_09B23698_lobby_task);
                p->unk3B++;
            }
            break;
        case 1:
            p->unk5E = 0xFF;
            p->unk3A = 0;
            break;
        }
        pad = 0;
        break;
    }
    return pad;
}
