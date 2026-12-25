/* unit_09A5F280: 0x09A5F280-0x09A5F768, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09A5F280_game_task.
 */
#include "unk_draw.h"
#include "unk_parts.h"
#include "unk_models.h"
#include "unk_files.h"
#include "unk_player.h"
#include "unk_stage.h"
#include "unk_net.h"
#include "unk_main.h"
#include "unk_camera.h"
#include "unk_quest.h"
#include "unk_nodes.h"
#include "unk_game.h"

/* func_09A5F280_game_task, overlay game_task.ovl (ULES01213).
 * The pointer to member is a local initialised from a constant: the compiler
 * emits it in the unit's .data ({0, -1, &C::m}, 12 bytes, original at
 * 0x09BB7310, split by splat as D_09BB7310_game_task + D_09BB7318_game_task).
 * C is a placeholder class; its member resolves to func_09A5F768_game_task.
 */
#pragma optimize_for_size off

typedef int s32;
typedef unsigned int u32;
typedef short s16;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned char u8;
typedef float f32;
typedef struct { u8 cur; u8 n; } Sub;
typedef struct { char b[0xC8]; } Pl;

struct C { void func_09A5F768_game_task(); };
typedef void (C::*PMF)();

extern "C" {
extern Unk09A4F0D0 *D_09A4F0D0;
extern Unk089CBBE4 *D_089CBBE4;
extern Unk089CBFFC *D_089CBFFC;
extern Unk08A62C5C *D_08A62C5C;
extern Unk09D19760 *D_09D19760;
extern Unk09A4F060 *D_09A4F060;
extern Unk09C18FD0 *D_09C18FD0_game_task;
extern Unk089CC438 *D_089CC438;
extern char *D_089CC01C;
extern Unk08A631A0 *D_08A631A0;
extern Unk09A0B544 *D_09A0B544;
extern Unk09A1DAEC *D_09A1DAEC;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk08A62C7C *D_08A62C7C;
extern char *D_089CC434;
extern s32 D_09BB7180_game_task[];

void *memcpy(void *, const void *, unsigned int);
extern void func_088DD8A8(Unk09A4F0D0 *);
extern void func_08812A08(Unk089CBBE4 *);
extern void func_0884B284(Unk089CBFFC *);
extern void func_088664F8(Unk08A62C5C *);
extern void func_09C2BF00(Unk09D19760 *);
extern void func_08866AAC(Unk08A62C5C *, s32, s32);
extern void func_0886678C(Unk08A62C5C *, s32 *);
extern void func_08866C04(Unk08A62C5C *, s32, s32);
extern void func_0886691C(Unk08A62C5C *, s32 *);
extern void func_088C31D0(Unk09A4F060 *);
extern void func_09B62A80_game_task(Unk09C18FD0 *);
extern void func_088520C8(Unk089CC438 *);
extern void func_0884D754(char *, s16, s8, s32);
extern void func_088AB068(Unk09A1DAEC *, char *);
extern void func_088DAFC8(Unk09A4F0C4 *);
extern void func_088698B8(Unk08A62C7C *);
extern void func_08856550(Unk089CC438 *);

void func_09A5F280_game_task(char *arg0) {
    s32 i;
    s32 j;
    Sub *s;
    Unk089CC438 *g;

    *(s32 *)(arg0 + 0x30) = 0;
    *(u16 *)(arg0 + 0x3C) = 0xFFFF;
    *(u8 *)(arg0 + 0x3E) = 0;
    *(s32 *)(arg0 + 0x40) = 0;
    *(u8 *)(arg0 + 0x5D) = 0;
    func_088DD8A8(D_09A4F0D0);
    *(s32 *)(arg0 + 0x4C) = 0;
    func_08812A08(D_089CBBE4);
    func_0884B284(D_089CBFFC);
    func_088664F8(D_08A62C5C);
    func_09C2BF00(D_09D19760);
    if (D_08A62C5C->unk800A4 == 0) {
        func_08866AAC(D_08A62C5C, 0xA6000, 0x6A000);
        func_0886678C(D_08A62C5C, D_09BB7180_game_task);
    }
    func_08866C04(D_08A62C5C, 0, 0);
    func_0886691C(D_08A62C5C, D_09BB7180_game_task);
    func_088C31D0(D_09A4F060);
    func_09B62A80_game_task(D_09C18FD0_game_task);
    func_088520C8(D_089CC438);
    if ((s32)((D_089CC438->unk6AF14 & 8) != 0) == 0) {
        func_0884D754(D_089CC01C, 1, 0, 0);
    }
    if ((s32)((D_08A631A0->unkF7A57C & 1) != 0) != 0) {
        s = (Sub *)(&D_09A0B544->unkBBC);
        func_088AB068(D_09A1DAEC, (char *)s);
        D_089CC438->unk420 = 0;
        D_089CC438->unk28 = D_09A0B544->unkBBC.unk0;
        for (i = 0; s = (Sub *)(&D_09A0B544->unkBBC), i < s->n; i++) {
            D_089CC438->unk30[(u8)i].unk0 = 1;
            memcpy((char *)D_089CC438->unk30[i].unk10, &((Pl *)(D_09A0B544->unkBBC.unk4[0].unk8.unk18))[i], 0x7C);
        }
        for (j = s->n; j < 6; j++) {
            D_089CC438->unk30[j].unk0 = 0;
        }
        D_09A1DAEC->unk176 = 1;
    }
    func_088DAFC8(D_09A4F0C4);
    g = D_089CC438;
    g->unk6AF14 &= ~1;
    g->unk6AF14 |= 0x200;
    func_088698B8(D_08A62C7C);
    *(s32 *)(arg0 + 0x54) = 0;
    D_089CC438->unk419 = 0;
    D_089CC438->unk418 = 0;
    *(u8 *)((char *)D_089CC438 + 0x38F) = 0;
    func_08856550(D_089CC438);
    PMF pm = &C::func_09A5F768_game_task;
    if (pm) {
        *(PMF *)(arg0 + 0x4) = pm;
    }
    *(s32 *)(arg0 + 0x34) = 0;
    *(u8 *)(D_089CC434 + 0x2FBDC) = 0;
}
}
