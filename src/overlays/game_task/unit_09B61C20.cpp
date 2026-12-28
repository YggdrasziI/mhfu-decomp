/* unit_09B61C20: func_09B61C20_game_task, overlay game_task.ovl (ULES01213)
 * Per-frame update of a menu record: clamps the counter at +0x472, handles
 * a cancel test (func_0884FA5C), then either the state-1 branch (timers at
 * +0x7F8/+0x7FD, input bits 0x4000/0x2000 of +0x484) or the entry selected
 * by the u16 at +0x470 in the 6-byte table D_089B54B4.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_kinds.h"
#include "unk_task.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"
#include "unk_objects.h"
#include "unk_types_boot.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern "C" {
extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089B5440 D_089B54B4[];
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A44C5C *D_09A44C5C;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_0883095C(Unk089CBBEC *, char *, s32, s32, s32);
extern void func_09B628A0_game_task(Unk089BD130 *);
extern void func_09B61A18_game_task(Unk089BD130 *, s32);
extern s32 func_09B62818_game_task(Unk09AC46B0 *);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);
extern void func_09B62388_game_task(Unk089BD130 *);
}

extern "C" s32 func_09B61C20_game_task(Unk089BD130 *p) {
    Unk089B5440 *e;
    Unk088CE05C *g;

    g = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    e = &D_089B54B4[p->unk470];
    g->unk552 = 5;
    g->unk614 &= ~0x40000;
    if (p->unk472 < 1000) {
        (p->unk472)++;
    } else {
        p->unk472 = 1000;
    }
    if (func_0884FA5C(D_089CC438, 1)) {
        D_089CBBEC->unk5F0 = 0;
        g->unk552 = 0;
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        p->unk790.unk66 = 0;
        return 0;
    }
    switch ((u16)p->unk46E) {
    case 0:
        {
        if (func_0883095C(D_089CBBEC, D_09A44C5C->func_09A63198_game_task(e->unk4),
                                 p->unk472, e->unk3, p->unk790.unk6A) == 0) {
            if (p->unk790.unk68 != 0) {
                (p->unk790.unk68)--;
            }
            if ((g->unk484 & 0x6000) && p->unk790.unk66 == 0 && p->unk790.unk68 == 0) {
                switch (e->unk0) {
                case 0:
                    g->unk552 = 0;
                    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                    break;
                case 3:
                    p->unk790.unk68 = 150;
                    p->unk790.unk6D = 15;
                    p->unk46E = 1;
                    func_09B628A0_game_task(p);
                    D_089CBBEC->unk528 |= 0x400;
                    func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
                    break;
                case 2:
                    if (e->unk1 != 0xFF) {
                        func_09B61A18_game_task(p, e->unk1);
                    } else {
                        g->unk552 = 0;
                        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                    }
                    break;
                }
            }
        } else {
            if ((g->unk484 & 0x6000) && p->unk472 > 10) {
                p->unk472 = 1000;
            }
        }
        }
        break;
    case 1:
        g->unk614 |= 0x40000;
        if (p->unk790.unk68 > 0) {
            (p->unk790.unk68)--;
        } else if (g->unk484 & 0x4000) {
            func_09B61A18_game_task(p, 6);
            func_0883095C(D_089CBBEC, D_09A44C5C->func_09A63198_game_task(e->unk4), 0, 4, 0);
            if (D_089CBBEC->unk528 & 0x400) {
                D_089CBBEC->unk528 &= ~0x400;
            }
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            goto end;
        }
        if (p->unk790.unk6D > 0) {
            (p->unk790.unk6D)--;
        } else if (g->unk484 & 0x2000) {
            func_09B61A18_game_task(p, 6);
            func_0883095C(D_089CBBEC, D_09A44C5C->func_09A63198_game_task(e->unk4), 0, 4, 0);
            if (D_089CBBEC->unk528 & 0x400) {
                D_089CBBEC->unk528 &= ~0x400;
            }
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            goto end;
        }
        if (p->unk790.unk6B == 0) {
            (p->unk790.unk6B)++;
            if (func_09B62818_game_task(p) > 10) {
                func_0881C45C(D_089CBBEC, (u8 *)&p->unk790.unk6C, *(u16 *)&g->unk484,
                              (func_09B62818_game_task(p) - 1) / 10 + 1);
            }
            func_09B62388_game_task(p);
        }
        break;
    }
end:
    p->unk790.unk66 = 0;
    return 0;
}
