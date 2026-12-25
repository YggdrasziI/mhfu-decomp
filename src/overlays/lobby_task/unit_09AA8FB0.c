/* unit_09AA8FB0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA8FB0_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04EC0_lobby_task;
extern u16 D_09B04EC4_lobby_task;

extern u8 func_08850C9C(Unk089CC438 *, s32);
extern s32 func_0885DD9C(Unk08A62C54 *, u8 *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AA66D0_lobby_task(Unk09B23698 *);
extern void func_09AA15E8_lobby_task(Unk09B23698 *);
extern void func_09AA16F8_lobby_task(Unk09B23698 *, u8);

void func_09AA8FB0_lobby_task(Unk09B23698 *o) {
    u8 k;

    if ((u8)func_08850C9C(D_089CC438, o->unk1C) == 1) {
        func_09AA66D0_lobby_task(o);
        func_09AA15E8_lobby_task(o);
        o->unk2A = 0;
    } else if ((u8)func_0885DD9C(D_08A62C54, (u8 *)&o->unk5E) == 0) {
        o->unk2A = 1;
    } else {
        *(char **)&o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC0_lobby_task);
        k = *(u8 *)((char *)(o->unk1C * 12) + (s32)(char *)D_089CC438 + 0x549);
        func_09AA16F8_lobby_task(o, k);
        if ((k == 5 || k == 6) && D_089CC438->unk4A0.unk20[0].unk1 != k) {
            *(char **)&o->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EC4_lobby_task);
        }
        o->unk2A = 2;
    }
}
