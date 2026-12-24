/* unit_09A9F0C0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A9F0C0_lobby_task.
 */
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s32 func_0883095C(Unk089CBBEC *, char *, s32, s32, s32);
extern char *func_09A9F420_lobby_task(Unk09B22D70 *, u16);
extern s32 func_09A9F480_lobby_task(Unk09B22D70 *, u16);

s32 func_09A9F0C0_lobby_task(Unk09B22D70 *p, s32 quiet) {
    u16 pad = func_0884FB6C(D_089CC438);
    s32 kind;

    if (p->unk2C.unk8 >= 0) {
        p->unk2C.unk8++;
    }
    *(char **)&p->unk2C.unk4 = func_09A9F420_lobby_task(p, p->unk2C.unk10);
    kind = func_09A9F480_lobby_task(p, p->unk2C.unk10);
    p->unk2C.unkE = func_0883095C(D_089CBBEC, ((char *)p->unk2C.unk4), p->unk2C.unk8, kind, p->unk2C.unkC);
    if (p->unk2C.unkE == 0) {
        if (pad & 0x4000) {
            if (kind == 2) {
                p->unk2C.unk10++;
                p->unk2C.unk8 = 0;
                p->unk2C.unkC = 0;
            } else if (kind == 1) {
                p->unk2C.unk8 = 0;
                if (p->unk2C.unkC != 1) {
                    if (quiet == 0) {
                        func_09A7BA50_lobby_task(p, 0);
                    }
                    return 0;
                }
                if (quiet == 0) {
                    func_09A7BA50_lobby_task(p, 3);
                }
                return 3;
            } else {
                p->unk2C.unk8 = 0;
                if (quiet == 0) {
                    func_09A7BA50_lobby_task(p, 3);
                }
                return 0;
            }
        } else if (pad & 0x2000) {
            if (kind == 2) {
                p->unk2C.unk10++;
                p->unk2C.unk8 = 0;
                p->unk2C.unkC = 0;
            } else if (kind == 1) {
                if (p->unk2C.unkC != 1) {
                    p->unk2C.unkC = 1;
                    func_09A7BA50_lobby_task(p, 3);
                } else {
                    p->unk2C.unk8 = 0;
                    if (quiet == 0) {
                        func_09A7BA50_lobby_task(p, 3);
                    }
                    return 3;
                }
            } else {
                p->unk2C.unk8 = 0;
                if (quiet == 0) {
                    func_09A7BA50_lobby_task(p, 3);
                }
                return 0;
            }
        } else if (kind == 1) {
            if (pad & 0x80) {
                if (p->unk2C.unkC != 0) {
                    func_09A7BA50_lobby_task(p, 1);
                    p->unk2C.unkC = 0;
                }
            } else if (pad & 0x20) {
                if (p->unk2C.unkC != 1) {
                    func_09A7BA50_lobby_task(p, 1);
                    p->unk2C.unkC = 1;
                }
            }
        }
    } else if (pad & 0x6000) {
        p->unk2C.unk8 = -1;
    }
    return 2;
}
