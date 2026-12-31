/* unit_0883B190: 0x0883B190-0x0883B3D4 (ULES01213)
 *
 * State handler keyed by the byte at 0x57E; returns the input flags with
 * bit 0x2000 cleared (hypothesis on meaning).
 */
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_lobby.h"
#include "unk_net.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk089CC438 *D_089CC438;
extern Unk09A0B544 *D_09A0B544;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04DF4_lobby_task[];
extern Unk089CBBEC *D_089CBBEC;

extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void *func_0883B3D4(Unk089CBBEC *, s32);
extern char *func_0889D7E8(Unk09A0B544 *, Unk09A0B544_57C *);
extern void func_0883ABE0(Unk089CBBEC *, Unk09A0B544_57C *);
extern void func_0883AE3C(Unk089CBBEC *, Unk09A0B544_57C *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern u8 func_088307BC(Unk089CBBEC *, char *);
extern void func_0883448C(Unk089CBBEC *);

u16 func_0883B190(Unk089CBBEC *p, u16 b) {
    Unk088CE05C *e;
    u8 v;

    switch (p->unk57E) {
    case 0:
        if (func_0881C2E4(p, &p->unk57F, b, 3) == 0) {
            if (b & 0x4000) {
                if (func_088DCEBC(D_09A4F0C4, D_089CC438->unk28)->unk62C <= 0) {
                    if (func_0889D7E8(D_09A0B544, func_0883B3D4(p, p->unk57F)) != 0) {
                        func_0883ABE0(p, func_0883B3D4(p, p->unk57F));
                    } else {
                        func_0883AE3C(p, func_0883B3D4(p, p->unk57F));
                    }
                } else {
                    func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
                }
            } else if (b & 0x2000) {
                return b;
            }
        }
        break;
    case 1:
        e = func_088DCEBC(D_09A4F0C4, 0);
        v = e->unk5C8;
        if (v == 1) {
            p->unk57E = 3;
        } else if (v == 2) {
            p->unk57E = 3;
        } else {
            p->unk580 -= 1;
            if (p->unk580 <= 0) {
                p->unk57E = 2;
            }
        }
        break;
    case 2:
        func_088307BC(D_089CBBEC, func_09A7B790(D_09B22D70_lobby_task, D_09B04DF4_lobby_task[5]));
        p->unk57E = 3;
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        func_0883448C(p);
        break;
    case 3:
        func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
        func_0883448C(p);
        break;
    }
    return b & ~0x2000;
}
