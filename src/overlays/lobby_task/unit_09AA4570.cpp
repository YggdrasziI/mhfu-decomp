/* unit_09AA4570: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA4570_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern "C" {
typedef struct { u16 id; s16 n; char pad[24]; } Cost;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Cost D_08959F08[];

extern int memset(void *, s32, s32);
extern u8 func_0885EF20(Unk08A62C54 *, Unk089CC438_4C0 *);
extern s32 func_0885F068(Unk08A62C54 *, Unk089CC438_4C0 *);
extern u32 func_0885F194(Unk08A62C54 *, Unk089CC438_4C0 *);
extern char *func_0885C968(Unk08A62C54 *, u8, u16);
extern s32 func_09AA48F8_lobby_task(Unk09B23698 *, u16, s32);
extern u8 func_09A800E0_lobby_task(Unk09B23698 *, u32);

void func_09AA4570_lobby_task(Unk09B23698 *o) {
    s32 slot;
    Unk089CC438_4C0 eq;
    Unk09B23698_6C *e;
    s32 n;
    Cost *c;
    s32 max;
    s8 op;

    e = o->unk4F3C;
    slot = o->unk1C;
    memset(&eq, 0, sizeof(eq));
    memset(o->unk4F3C, 0, sizeof(o->unk4F3C));
    o->unk10 = o->unk4F3C;
    eq = D_089CC438->unk4A0.unkA8[slot];
    n = 0;
    max = func_0885EF20(D_08A62C54, &eq);
    if (max != 0) {
        if ((u8)max > eq.unk4) {
            op = func_0885F068(D_08A62C54, &eq);
            e->unk8 = 0;
            e->unk4 = (char *)func_0885C968(D_08A62C54, eq.unk1, eq.unk2);
            e->unk0 = func_0885F194(D_08A62C54, &eq);
            e->unkA = eq.unk1;
            e->unkC = eq.unk2;
            e->unkE = op;
            c = &D_08959F08[op];
            if ((u8)func_09AA48F8_lobby_task(o, c->id, c->n) == 0) {
                e->unk8 = 1;
            }
            if (func_09A800E0_lobby_task(o, e->unk0) == 0) {
                e->unk8 = 1;
            }
            n++;
        }
    }
    o->unk48 = n;
    o->unk34 = 1;
    o->unk32 = 0;
}
}
