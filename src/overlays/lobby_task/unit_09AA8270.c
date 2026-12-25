/* unit_09AA8270: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA8270_lobby_task.
 */
#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    char pad0[0x548];
    Unk089CC438_4C0 equip[1];
} Game;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
extern void func_0884FBA4(Unk089CC438 *, s32);
extern u16 func_08853ABC(Unk089CC438 *, s32, u16, u16);
extern void func_09AA83A0_lobby_task(Unk09B23698 *);
extern void func_09AA8440_lobby_task(Unk09B23698 *);
extern void func_09AA84B8_lobby_task(Unk09B23698 *);
extern void func_09AA8FB0_lobby_task(Unk09B23698 *);

void func_09AA8270_lobby_task(Unk09B23698 *o) {
    Unk09B23698_6C *e = &o->unk10[o->unk40];

    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 8);
    func_0884FBA4(D_089CC438, -(e->unk0 * (s32)o->unk44));
    switch (o->unk25) {
    case 0:
        o->unk4C &= ~0x20;
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 16);
        func_09AA83A0_lobby_task(o);
        func_08853ABC(D_089CC438, e->unkC, o->unk44, 0xFFFF);
        func_09A7B178_lobby_task(D_09B22D70_lobby_task, 16);
        o->unk2A = 0;
        break;
    case 1:
        o->unk22 = 0;
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 17);
        func_09AA8440_lobby_task(o);
        func_09AA8FB0_lobby_task(o);
        break;
    case 2:
        o->unk22 = 0;
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 18);
        func_09AA84B8_lobby_task(o);
        func_09AA8FB0_lobby_task(o);
        break;
    }
}
