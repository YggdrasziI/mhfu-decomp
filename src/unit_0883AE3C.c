/* unit_0883AE3C: 0x0883AE3C-0x0883B190 (ULES01213)
 *
 * Bounds (hypothesis): one function, two slot scans then a result message.
 * Speed setting; saved registers set by the declaration order of the locals.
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
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09A0B544 *D_09A0B544;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CBBEC *D_089CBBEC;
extern u16 D_09B05CF0_lobby_task[];

extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern char *func_0889D848(Unk09A0B544 *, Unk09A0B544_57C *);
extern s32 func_08883988(Unk08A62D8C *, s32, s32, s32, s32, s32, s32, s32, u8);
extern u8 func_0884FB38(Unk089CC438 *, s32);
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern u8 func_088307BC(Unk089CBBEC *, char *);
extern s32 memcmp(void *, void *, s32);
extern void memcpy(void *, void *, s32);
extern void func_0889D8A8(Unk09A0B544 *, Unk09A0B544_57C *, s32, s32 *);
extern void func_09AAEE70(char *, unsigned short, unsigned short, s32);

void func_0883AE3C(Unk089CBBEC *a, Unk09A0B544_57C *b) {
    char *key;
    s32 free;
    s32 found;
    Unk089CC438_696FC *p;
    s32 i;
    s32 j;
    Unk088CE05C *g;

    g = func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    if (g->unk62C > 0) {
        return;
    }
    key = func_0889D848(D_09A0B544, b);
    if (key == 0 || b->unk8.unkB7 == 5) {
        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        return;
    }
    if (!func_0884FB38(D_089CC438, 0x25)) {
        func_088307BC(D_089CBBEC, func_09A7B790(D_09B22D70_lobby_task, D_09B05CF0_lobby_task[14]));
        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        g->unk62C = 0x5A;
        return;
    }
    g->unk5D8 = -1;
    free = 0;
    found = 0;
    p = D_089CC438->unk4A0.unk69254.unk8;
    for (i = 0; i < 5; i++, p++) {
        if (p->unk0 != 0) {
            if (memcmp(key, &p->unk60, 0x10) == 0) {
                found = 1;
            }
        }
    }
    p = D_089CC438->unk4A0.unk6974C;
    for (j = 0; j < 13; j++, p++) {
        if (p->unk0 != 0) {
            if (memcmp(key, &p->unk60, 0x10) == 0) {
                found = 1;
            }
        } else if (j >= 3) {
            free = 1;
            if (g->unk5D8 < 0) {
                g->unk5D8 = j;
            }
        }
    }
    if (found) {
        func_088307BC(D_089CBBEC, func_09A7B790(D_09B22D70_lobby_task, D_09B05CF0_lobby_task[12]));
        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        g->unk62C = 0x5A;
        return;
    }
    if (!free) {
        func_088307BC(D_089CBBEC, func_09A7B790(D_09B22D70_lobby_task, D_09B05CF0_lobby_task[11]));
        func_08883988(D_08A62D8C, 0, 0x15, 0, 0, 0, 0, 0, 0);
        g->unk62C = 0x5A;
        return;
    }
    func_08883988(D_08A62D8C, 0, 0x13, 0, 0, 0, 0, 0, 0);
    a->unk580 = 0x96;
    memcpy(g->unk5DC, key, 0x10);
    func_0889D8A8(D_09A0B544, b, 0x11, 0);
    func_09AAEE70((char *)g, 0, 6, 0);
    a->unk57E = 1;
}
