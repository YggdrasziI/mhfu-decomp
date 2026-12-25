/* unit_09B61C20: func_09B61C20_game_task, overlay game_task.ovl (ULES01213)
 * Per-frame update of a menu record: clamps the counter at +0x472, handles
 * a cancel test (func_0884FA5C), then either the state-1 branch (timers at
 * +0x7F8/+0x7FD, input bits 0x4000/0x2000 of +0x484) or the entry selected
 * by the u16 at +0x470 in the 6-byte table D_089B54B4.
 * Offsets are raw; bounds are a hypothesis.
 */
#include "unk_task.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern u8 D_089B54B4[];
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A44C5C *D_09A44C5C;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern char *func_09A63198_game_task(Unk09A44C5C *, u16);
extern s32 func_0883095C(Unk089CBBEC *, char *, s32, s32, s32);
extern void func_09B628A0_game_task(char *);
extern void func_09B61A18_game_task(char *, s32);
extern s32 func_09B62818_game_task(char *);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);
extern void func_09B62388_game_task(char *);

#pragma optimize_for_size off

s32 func_09B61C20_game_task(char *p) {
    u8 *e;
    char *g;

    g = (char *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    e = D_089B54B4 + *(u16 *)(p + 0x470) * 6;
    g[0x552] = 5;
    *(s32 *)(g + 0x614) &= ~0x40000;
    if (*(u16 *)(p + 0x472) < 1000) {
        (*(u16 *)(p + 0x472))++;
    } else {
        *(u16 *)(p + 0x472) = 1000;
    }
    if (func_0884FA5C(D_089CC438, 1)) {
        ((char *)D_089CBBEC)[0x5F0] = 0;
        g[0x552] = 0;
        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
        p[0x7F6] = 0;
        return 0;
    }
    switch (*(u16 *)(p + 0x46E)) {
    case 0:
        {
        if (func_0883095C(D_089CBBEC, func_09A63198_game_task(D_09A44C5C, *(u16 *)(e + 4)),
                                 *(u16 *)(p + 0x472), e[3], *(u8 *)(p + 0x7FA)) == 0) {
            if (*(s16 *)(p + 0x7F8) != 0) {
                (*(s16 *)(p + 0x7F8))--;
            }
            if ((*(s32 *)(g + 0x484) & 0x6000) && *(u8 *)(p + 0x7F6) == 0 && *(s16 *)(p + 0x7F8) == 0) {
                switch (e[0]) {
                case 0:
                    g[0x552] = 0;
                    func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                    break;
                case 3:
                    *(s16 *)(p + 0x7F8) = 150;
                    p[0x7FD] = 15;
                    *(u16 *)(p + 0x46E) = 1;
                    func_09B628A0_game_task(p);
                    D_089CBBEC->unk528 |= 0x400;
                    func_08883988(D_08A62D8C, 0, 0x11, 0, 0, 0, 0, 0, 0);
                    break;
                case 2:
                    if (e[1] != 0xFF) {
                        func_09B61A18_game_task(p, e[1]);
                    } else {
                        g[0x552] = 0;
                        func_08883988(D_08A62D8C, 0, 0x14, 0, 0, 0, 0, 0, 0);
                    }
                    break;
                }
            }
        } else {
            if ((*(s32 *)(g + 0x484) & 0x6000) && *(u16 *)(p + 0x472) > 10) {
                *(u16 *)(p + 0x472) = 1000;
            }
        }
        }
        break;
    case 1:
        *(s32 *)(g + 0x614) |= 0x40000;
        if (*(s16 *)(p + 0x7F8) > 0) {
            (*(s16 *)(p + 0x7F8))--;
        } else if (*(s32 *)(g + 0x484) & 0x4000) {
            func_09B61A18_game_task(p, 6);
            func_0883095C(D_089CBBEC, func_09A63198_game_task(D_09A44C5C, *(u16 *)(e + 4)), 0, 4, 0);
            if (D_089CBBEC->unk528 & 0x400) {
                D_089CBBEC->unk528 &= ~0x400;
            }
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            goto end;
        }
        if (*(u8 *)(p + 0x7FD) > 0) {
            (*(u8 *)(p + 0x7FD))--;
        } else if (*(s32 *)(g + 0x484) & 0x2000) {
            func_09B61A18_game_task(p, 6);
            func_0883095C(D_089CBBEC, func_09A63198_game_task(D_09A44C5C, *(u16 *)(e + 4)), 0, 4, 0);
            if (D_089CBBEC->unk528 & 0x400) {
                D_089CBBEC->unk528 &= ~0x400;
            }
            func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
            goto end;
        }
        if (*(u8 *)(p + 0x7FB) == 0) {
            (*(u8 *)(p + 0x7FB))++;
            if (func_09B62818_game_task(p) > 10) {
                func_0881C45C(D_089CBBEC, (u8 *)(p + 0x7FC), *(u16 *)(g + 0x484),
                              (func_09B62818_game_task(p) - 1) / 10 + 1);
            }
            func_09B62388_game_task(p);
        }
        break;
    }
end:
    p[0x7F6] = 0;
    return 0;
}
