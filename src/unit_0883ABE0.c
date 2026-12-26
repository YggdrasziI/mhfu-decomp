/* unit_0883ABE0: 0x0883ABE0-0x0883AE3C (ULES01213)
 *
 * Bounds (hypothesis): 1 function, between unrelated code.
 */
#include "unk_empty.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_net.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A0B544 *D_09A0B544;
extern Unk08A62D8C *D_08A62D8C;
extern Unk08A62C50 *D_08A62C50;
extern u16 D_089ACA8C;
extern Unk089CBBEC *D_089CBBEC;

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
typedef struct { u16 a; s16 b; } E;
extern E *func_0889D7E8(Unk09A0B544 *, Unk09A0B544_57C *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern s32 func_0885AF28(Unk08A62C50 *, u16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_088307BC(Unk089CBBEC *, char *);
extern u8 func_08830728(Unk089CBBEC *, s8, s16, s16);
extern void func_0889D8A8(Unk09A0B544 *, Unk09A0B544_57C *, s32, s32 *);
extern void func_09AAEE70(char *, unsigned short, unsigned short, s32);

void func_0883ABE0(Unk089CBBEC *p, Unk09A0B544_57C *q) {
    E *e;
    Unk088CE05C *w;
    s16 r;

    if (func_088DCEBC(D_09A4F0C4, D_089CC438->unk28)->unk62C > 0) {
        return;
    }
    e = func_0889D7E8(D_09A0B544, q);
    if (e == 0 || q->unk8.unkB7 == 5) {
        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        return;
    }
    r = func_0885AF28(D_08A62C50, e->a);
    if (r <= 0) {
        func_088307BC(D_089CBBEC, func_0885151C(D_089CC438, D_089ACA8C));
        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        w = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        w->unk62C = 0x5A;
        return;
    }
    r = func_0885AF28(D_08A62C50, e->a);
    if (r < e->b) {
        func_08830728(D_089CBBEC, 1, 0xF, e->a);
        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        w = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        w->unk62C = 0x5A;
        return;
    }
    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
    p->unk580 = 0x96;
    w = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    w->unk5CA = e->a;
    w->unk5CC = e->b;
    func_0889D8A8(D_09A0B544, q, 7, 0);
    func_09AAEE70((char *)w, 0, 6, 0);
    p->unk57E = 1;
}
