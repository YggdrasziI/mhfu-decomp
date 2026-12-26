/* unit_09AEB300: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AEB300_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_objects.h"
#include "unk_player.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern "C" {
extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk08A631A8 *D_08A631A8;
extern Unk09A4F0C4 *D_09A4F0C4;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern s32 D_0893ABBC[];
extern u16 D_089AC896[];
extern u16 D_089AC8A0[];
extern u16 D_089AC8AA;
extern u16 D_09B050EE_lobby_task;
extern char D_09B0B248_lobby_task[];
extern u8 D_09B0B251_lobby_task;
extern u8 D_09B0B252_lobby_task;
extern s16 D_09B0B254_lobby_task;
extern u16 D_09B0B256_lobby_task;
extern char D_09B0B260_lobby_task[];

extern void func_0882FC50(Unk089CBBEC *, char *, char *, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern u8 func_0885CD18(Unk08A62C54 *, u8, u16);
extern void func_08891474(Unk08A631A8 *, s16, s16, char *, ...);
extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern s32 func_088DADD8(UnkObj_A *);
extern Unk088CE05C *func_088DCEBC(Unk09A4F0C4 *, s32);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
void func_09AEB300_lobby_task(Unk09B22D70_A888 *self, u16 *slots);
}

/* Status window: attack, affinity, defence... then the five resistances. */
void func_09AEB300_lobby_task(Unk09B22D70_A888 *self, u16 *slots) {
    s16 val[6];
    Unk088CE05C *p;
    s16 x3;
    char *sep;
    s16 x;
    s16 x2;
    s32 i;
    s16 y;
    s16 *w;
    s16 z;
    u16 *t;
    u16 *u;
    s16 *v;
    s32 j;
    s32 *rate;
    s32 n;

    if (slots[0] == 0xFFFF) {
        D_09B0B252_lobby_task = 10;
    } else {
        D_09B0B252_lobby_task = 5;
    }
    func_0882FC50(D_089CBBEC, D_09B0B248_lobby_task,
                  func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B050EE_lobby_task), 0xFF);
    if (slots[0] == 0xFFFF) {
        return;
    }
    p = (Unk088CE05C *)func_088DCEBC(D_09A4F0C4, D_089CC438->unk28);
    sep = func_0885151C(D_089CC438, D_089AC8AA);
    val[0] = p->unk41E;
    val[1] = p->unk62E / 3;
    rate = &D_0893ABBC[func_0885CD18(D_08A62C54, p->unk4E8.unk1, p->unk4E8.unk2)];
    n = (u16)func_088DADD8(p);
    val[2] = n * *rate / 100;
    val[3] = *(u16 *)((char *)p + 0x422);
    x = D_09B0B254_lobby_task;
    x2 = x + 0x38;
    x3 = x2 + 0xE;
    y = D_09B0B256_lobby_task + D_09B0B251_lobby_task * 2;
    for (t = D_089AC896, i = 0, v = val; i < 4; i++, v++, t++, y += D_09B0B251_lobby_task) {
        func_088915B0(D_08A631A8, x, y, 5, func_0885151C(D_089CC438, *t));
        func_08891474(D_08A631A8, x2, y, sep);
        func_088915B0(D_08A631A8, x3, y, 0, D_09B0B260_lobby_task, *v);
    }
    val[0] = *(f32 *)((char *)p + 0x39C);
    val[1] = *(f32 *)((char *)p + 0x3A0);
    val[2] = *(f32 *)((char *)p + 0x3A4);
    val[3] = *(f32 *)((char *)p + 0x3AC);
    val[4] = *(f32 *)((char *)p + 0x3A8);
    z = D_09B0B256_lobby_task + D_09B0B251_lobby_task * 7;
    for (u = D_089AC8A0, j = 0, w = val; j < 5; j++, w++, u++, z += D_09B0B251_lobby_task) {
        func_088915B0(D_08A631A8, x, z, 5, func_0885151C(D_089CC438, *u));
        func_08891474(D_08A631A8, x2, z, sep);
        func_088915B0(D_08A631A8, x3, z, 0, D_09B0B260_lobby_task, *w);
    }
}
