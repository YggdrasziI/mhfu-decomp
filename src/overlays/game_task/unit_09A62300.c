/* unit_09A62300: 0x09A62300-0x09A62640, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A62300_game_task.
 */
#include "unk_monsters.h"
#include "unk_queue.h"
#include "unk_task.h"
#include "unk_draw.h"
#include "unk_parts.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_player.h"
#include "unk_sound.h"
#include "unk_stage.h"
#include "unk_main.h"
#include "unk_nodes.h"
#include "unk_game.h"

typedef int s32;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A4F06C *D_09A4F06C;
extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk08A62D8C *D_08A62D8C;
extern Unk09A4F060 *D_09A4F060;
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk09D19760 *D_09D19760;
extern Unk08A62C5C *D_08A62C5C;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09C121B0 *D_09C121B0_game_task;
extern Unk08A631A0 *D_08A631A0;
extern Unk089CBBE0 *D_089CBBE0;
extern Unk089CC434 *D_089CC434;

extern void func_09A62640_game_task(Unk09A44C5C *);
extern void func_088CD230(Unk09A4F06C *);
extern void func_088807CC(Unk08A62D8C *, u16);
extern void func_088C349C(Unk09A4F060 *);
extern void func_088C7064(Unk09A4F060 *);
extern void func_088C6A90(Unk09A4F060 *);
extern void func_088C3290(Unk09A4F060 *);
extern void func_088DDF50(Unk09A4F0D0 *, s32);
extern void func_09C2BF00(Unk09D19760 *);
extern void func_09A63090_game_task(Unk09A44C5C *);
extern void func_08866D40(Unk08A62C5C *);
extern void func_088669F4(Unk08A62C5C *);
extern void func_088665A8(Unk08A62C5C *);
extern void func_088DB4D4(Unk09A4F0C4 *);
extern void func_08866CB8(Unk08A62C5C *);
extern void func_08866864(Unk08A62C5C *);
extern void func_088DB534(Unk09A4F0C4 *, u8);
extern void func_088DBE80(Unk09A4F0C4 *);
extern void func_09AB2FF0_game_task(Unk09C121B0 *);
extern void func_088DE458(Unk09A4F0D0 *);
extern void func_088DBB5C(Unk09A4F0C4 *);
extern void func_08867260(Unk08A62C5C *, s32, s32);
extern void func_08882F58(Unk08A62D8C *, s32);
extern void func_08885530(Unk08A62D8C *, s32);
extern void func_088DD91C(Unk09A4F0D0 *);
extern void func_08812264(Unk089CBBE0 *, u8);
extern void func_088832B4(Unk08A62D8C *, s32, s32);

/* 0 when the state word is 0 or 3, else 1 (inline helper, needed for the beqzl/bnel shape). */
static inline s32 h(s32 x)
{
    if (x == 0 || x == 3) return 0;
    return 1;
}

void func_09A62300_game_task(Unk09A44C5C *p)
{
    Unk09A4F0D0 *e;
    s32 i;
    s32 f;

    switch (p->unk34) {
    case 0:
        func_09A62640_game_task(p);
        func_088CD230(D_09A4F06C);
        f = D_089CC01C->unk1C;
        f = h(f);
        if (f == 0) {
            p->unk34 += 1;
        }
        break;
    case 1:
        func_088807CC(D_08A62D8C, D_089CC438->unk6AF0E);
        p->unk34 += 1;
        break;
    case 2:
        func_088C349C(D_09A4F060);
        func_088C7064(D_09A4F060);
        func_088C6A90(D_09A4F060);
        func_088C3290(D_09A4F060);
        func_088DDF50(D_09A4F0D0, 0);
        func_09C2BF00(D_09D19760);
        e = D_09A4F0D0;
        func_088DDF50((Unk09A4F0D0 *)e, 13);
        func_088DDF50((Unk09A4F0D0 *)e, 14);
        func_088DDF50((Unk09A4F0D0 *)e, 15);
        func_09A63090_game_task(p);
        func_088DDF50(D_09A4F0D0, 7);
        func_08866D40(D_08A62C5C);
        func_088669F4(D_08A62C5C);
        func_088665A8(D_08A62C5C);
        if (D_08A62C5C->unk800A4 == 0) {
            func_088DB4D4(D_09A4F0C4);
            func_08866CB8(D_08A62C5C);
            func_08866864(D_08A62C5C);
        } else {
            for (i = 0; i < 4; i++) {
                if (i != D_089CC438->unk28) {
                    func_088DB534(D_09A4F0C4, (u8)i);
                }
            }
        }
        func_088DBE80(D_09A4F0C4);
        func_09AB2FF0_game_task(D_09C121B0_game_task);
        func_088DE458(D_09A4F0D0);
        func_088DBB5C(D_09A4F0C4);
        if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
            if (D_089CC438->unk28 != 0) {
                func_08867260(D_08A62C5C, 0, D_089CC438->unk28);
            }
        }
        func_08882F58(D_08A62D8C, 0);
        func_08885530(D_08A62D8C, 0);
        func_088DD91C(D_09A4F0D0);
        func_08812264(D_089CBBE0, 0x2B);
        D_089CC438->unk422 = 0;
        D_09A4F06C->unk88 = 0;
        D_089CC438->unk6AF14 &= ~0x200;
        p->unk34 += 1;
        break;
    case 3:
        func_088832B4(D_08A62D8C, 0, 0);
        D_089CC434->unk2FBDC = 1;
        p->unk0.unk11 = 1;
        p->unk0.unk18 = 7;
        break;
    }
}
