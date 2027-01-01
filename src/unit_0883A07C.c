/* unit_0883A07C: 0x0883A07C-0x0883A758 (ULES01213)
 *
 * Bounds (hypothesis): 1 function.
 *
 * Optimized for speed (pointer-stepped copy loops). Records are copied field
 * by field with the 3-halfword tail as one sub-structure assignment.
 *
 * D_0893B3C4 is read as u16 (lhu) by the func_08831338 calls and as s16 (lh)
 * in the sums: a u16 array with (s16) casts in the sums. With an s16 array the
 * conversion to the u16 parameter made the scheduler hoist both %hi loads of
 * the first call (lui v1 / lui v0 instead of v0 twice).
 *
 * D_0893B3C8 is const: the first func_08831338 call then loads it before
 * the stack argument store (sw zero, 0(sp)) and keeps arg0 and 0xFF late,
 * as in the original. The loop reads it through *(u16 *)&D_0893B3C8 so that
 * it is reloaded at each pass (a const read is kept in a saved register
 * across the calls). D_0893AEB8 is const (its loads are free to move above
 * the stack store). The second parameter of func_08831338 is s16 (seh of the
 * table entry in the loop).
 *
 * The loop call reads D_0893B3C4[0] into the s16 local x in a statement of
 * its own (after the table entry k) and passes (u16)x: the load is then
 * evaluated before the stack argument store, as in the original (passed
 * inline, or through a u16 local that is propagated back into the call, it
 * stays below the sw zero, 0(sp)). k is reassigned after the call (without
 * it the entry is kept in a saved register).
 *
 * NonMatching: func_0883A07C 99.93 %. Left (loop call only): the original
 * loads D_0893B3C8 (lui/lhu t1) before the table entry and the x load; ours
 * loads x first and D_0893B3C8 after the 0xFF. Not fixed by: a local for
 * D_0893B3C8 assigned before x (s32 keeps it first but moves sw zero below
 * the index and the t2 copy up, 99.09 %; u16 is propagated), every order of
 * the w/k/x statements and local types, comma expressions, declaration
 * order, const D_0893B3C4 (values kept in saved registers), pointer reads,
 * inline helpers, decomp-permuter.
 */
#include "unk_equip.h"
#include "unk_types_game_sub.h"
#include "unk_types_boot.h"
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;

typedef struct V3 {
    s16 x;
    s16 y;
    s16 z;
} V3;

typedef struct Rec {
    u8 a;
    u8 b;
    u16 c;
    u16 d;
    V3 v;
} Rec;

typedef struct Set {
    u8 unk0[0x20];
    Rec main;
    Rec sub[5];
    u8 unk68;
    char unk69[1];
} Set;

typedef struct Big {
    u8 unk0[0x4C8];
    Set s;
} Big;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B051AE_lobby_task;
extern char D_0893B218;
extern char D_0893B39C;
extern char D_0893B3B0;
extern char D_0893B3D0;
extern u16 D_089AC8C4[];
extern u16 D_089AC8E0;
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C54 *D_08A62C54;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09A4F0C4 *D_09A4F0C4;
extern s16 D_0893B3BC;
extern u16 D_0893B3BE;
extern s32 D_0893B3C0;
extern u16 D_0893B3C4[2];
extern const u16 D_0893B3C8;
extern s16 D_0893B3CA;
extern s16 D_0893B3CC;
extern s16 D_0893B3CE;
extern const s32 D_0893AEB8[];

extern char *func_09A7B790(Unk09B22D70 *, u16);
extern int sprintf(char *, char *, ...);
extern void func_0882FA24(Unk0882F580_1 *, Unk09CD0610 *, char *, s16, s16);
extern void func_0882F580(Unk089CBBEC *, Unk0882F580_1 *, char *, s32, s32, s32);
extern void func_0882FB38(Unk089CBBEC *, Unk0882F580_1 *, u16, u16, s32, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern void func_0882FC50(Unk089CBBEC *, char *, char *, s32);
extern void func_08890E38(Unk08A631A8 *, s8);
extern void func_08890DFC(Unk08A631A8 *, s16, s16);
extern void func_08890DE8(Unk08A631A8 *, u8, u8);
extern void func_088911A0(Unk08A631A8 *, char *);
extern void func_0881B384(Unk089CBBEC *, s16, s16, Rec *);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_0881B7F0(Unk089CBBEC *, char *, Rec *, s32, s16, s16);
extern void func_08831338(Unk089CBBEC *, s16, s16, u16, u16, s32, s32, u8, u8);
extern char *func_0885C968(Unk08A62C54 *, u8, u16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern void func_088D897C(UnkObj_A *);
extern void func_08838894(Unk089CBBEC *, char *, Unk089CC438_4C0 *, s32, s16);

#define COPY(D_, S_) ((D_).a = (S_).a, (D_).b = (S_).b, (D_).c = (S_).c, (D_).d = (S_).d, (D_).v = (S_).v)

void func_0883A07C(Unk089CBBEC *arg0, s32 arg1, char *arg2) {
    Unk0882F580_1 box;
    s32 j;
    s32 m;
    s32 n;
    char text[0x40];
    Rec saved;
    Rec subs[5];
    Set *set;
    Set *cur;
    Big *dst;
    char *fmt;
    s32 i;
    s32 k;
    s16 x;

    set = (Set *)(arg2 + 0x20);
    sprintf(text, &D_0893B218, func_09A7B790(D_09B22D70_lobby_task, D_09B051AE_lobby_task));
    func_0882FA24(&box, (Unk09CD0610 *)&D_0893B39C, text, 0, 0);
    switch (arg1) {
    case 1:
        box.unk14 = 0;
        box.unk6 = 0x90;
        break;
    }
    func_0882F580(arg0, &box, text, -1, 0xFF, 1);
    func_0882FB38(arg0, &box, arg1, 2, 0, 0);
    func_0882FC50(arg0, &D_0893B3B0, func_0885151C(D_089CC438, D_089AC8C4[arg1]), 0xFF);
    switch (arg1) {
    case 0:
        func_08890E38(D_08A631A8, 0);
        x = box.unkC + box.unk8 * 4;
        func_08890DFC(D_08A631A8, x, (u16)box.unkE);
        func_08890DE8(D_08A631A8, 0x10, 0xE);
        func_088911A0(D_08A631A8, arg2 + 8);
        func_08890DE8(D_08A631A8, 0xE, 0xE);
        func_0881B384(arg0, x, (u16)box.unkE + (u16)box.unk10, &set->main);
        func_08891474(D_08A631A8, x, (u16)box.unkE + (u16)box.unk10 * 2, &D_0893B3D0, set->unk68 + 1);
        func_0881B7F0(arg0, set->unk69, &set->main, D_0893B3BC, D_0893B3BE + D_0893B3C0, D_0893B3C0);
        break;
    case 1:
        func_08831338(arg0, set->main.b, set->main.c, D_0893B3C4[0], D_0893B3C4[1], D_0893B3C8, D_0893B3C8, 0xFF, 0);
        func_088920A8(D_08A631A8, (s16)D_0893B3C4[0] + D_0893B3CC, (s16)D_0893B3C4[1] + D_0893B3CE, func_0885151C(D_089CC438, D_089AC8E0),
                      func_0885C968(D_08A62C54, set->main.b, set->main.c));
        for (i = 0; i < 5; i++) {
            k = D_0893AEB8[i];
            x = D_0893B3C4[0];
            func_08831338(arg0, k, set->sub[k].c, (u16)x, D_0893B3CA * (i + 1) + (s16)D_0893B3C4[1],
                          *(u16 *)&D_0893B3C8, *(u16 *)&D_0893B3C8, 0xFF, 0);
            k = D_0893AEB8[i];
            func_088920A8(D_08A631A8, (s16)D_0893B3C4[0] + D_0893B3CC, (s16)D_0893B3C4[1] + D_0893B3CE + D_0893B3CA * (i + 1), func_0885151C(D_089CC438, D_089AC8E0),
                          func_0885C968(D_08A62C54, k, set->sub[k].c));
        }
        cur = (Set *)&D_089CC438->unk4A0;
        dst = (Big *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
        COPY(saved, cur->main);
        for (j = 0; j < 5; j++) {
            COPY(subs[j], cur->sub[j]);
        }
        COPY(dst->s.main, set->main);
        COPY(cur->main, dst->s.main);
        for (m = 0; m < 5; m++) {
            COPY(dst->s.sub[m], set->sub[m]);
            COPY(cur->sub[m], dst->s.sub[m]);
        }
        func_088D897C((UnkObj_A *)dst);
        func_08838894(D_089CBBEC, (char *)dst, 0, D_0893B3BC, D_0893B3BE + D_0893B3C0);
        COPY(dst->s.main, saved);
        COPY(cur->main, dst->s.main);
        for (n = 0; n < 5; n++) {
            COPY(dst->s.sub[n], subs[n]);
            COPY(cur->sub[n], dst->s.sub[n]);
        }
        func_088D897C((UnkObj_A *)dst);
        break;
    }
}
