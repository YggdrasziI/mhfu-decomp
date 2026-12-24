/* unit_09A85A58: 0x09A85A58-0x09A85B38, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A85A58_game_task.
 */
#include "unk_game.h"
#pragma optimize_for_size off

typedef int s32;
typedef short s16;
typedef unsigned char u8;

typedef struct Obj {
    char pad0[0x2E4];
    s16 unk2E4;
    char pad2E6[0x41C - 0x2E6];
    s16 unk41C;
    s16 unk41E;
    char pad420[0x468 - 0x420];
    s16 unk468;
    char pad46A[0x15CB - 0x46A];
    u8 unk15CB;
} Obj;

extern Unk089CC438 *D_089CC438;
extern u8 func_0884FA5C(Unk089CC438 *, s32);
extern void func_09A86FF0_game_task(Obj *);
extern void func_09A85BD8_game_task(Obj *);
extern void func_09A85C98_game_task(Obj *);

s32 func_09A85A58_game_task(Obj *p, s16 d)
{
    if (func_0884FA5C(D_089CC438, 0) == 1 && d < 0) {
        return 1;
    }
    p->unk2E4 += d;
    if (p->unk2E4 <= 0) {
        p->unk2E4 = 0;
    } else if (p->unk2E4 >= p->unk41E) {
        p->unk2E4 = p->unk41E;
    }
    if (p->unk2E4 >= p->unk41C) {
        p->unk41C = p->unk2E4;
    }
    if (p->unk2E4 == 0) {
        p->unk468 = 0;
        func_09A86FF0_game_task(p);
        func_09A85BD8_game_task(p);
        func_09A85C98_game_task(p);
        p->unk15CB = 1;
    }
    return 1;
}
