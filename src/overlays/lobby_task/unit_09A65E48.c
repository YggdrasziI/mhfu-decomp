/* unit_09A65E48: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65E48_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk08A62C50 *D_08A62C50;
extern Unk09B22D70 *D_09B22D70_lobby_task;

extern u16 func_0884FB6C(Unk089CC438 *);
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern s16 func_09A66410_lobby_task(Unk09B22D70_DAE0 *);
extern s32 func_0885C6F0(Unk08A62C50 *, u16);
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);
extern s32 func_0881C45C(Unk089CBBEC *, u8 *, u16, u8);

s32 func_09A65E48_lobby_task(Unk09B22D70_DAE0 *o) {
    Unk09B22D70_DAE0_160 *e = &o->unk160[o->unkC];
    u16 pad = func_0884FB6C(D_089CC438);
    s16 n = func_09A66410_lobby_task((Unk09B22D70_DAE0 *)o);

    if (pad & 0x2000) {
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
        if (o->unk4 == 0) {
            return 3;
        }
        if ((u8)func_0885C6F0(D_08A62C50, e->unkC) == 0) {
            if (o->unk4 == 2) {
                o->unk4--;
            }
        }
        o->unk4--;
    } else if (pad & 0x4000) {
        if (e->unk8 == 0) {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
            return 0;
        }
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        return 1;
    } else if (func_0881C2E4(D_089CBBEC, (u8 *)&o->unk5, pad, n) == 0) {
        if (func_0881C45C(D_089CBBEC, (u8 *)&o->unk8, pad, o->unkA) != 0) {
            s32 last = func_09A66410_lobby_task((Unk09B22D70_DAE0 *)o) - 1;
            if (o->unk5 > last) {
                o->unk5 = last;
            }
        } else if (pad & 0x8000) {
            if (e->unk8 != 2) {
                func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0xE);
                if ((u8)func_0885C6F0(D_08A62C50, e->unkC) == 1) {
                    if (++o->unk4 > 2) {
                        o->unk4 = 0;
                    }
                } else if (o->unk4 >= 2) {
                    o->unk4 = 0;
                } else {
                    o->unk4 ^= 1;
                }
            }
        }
    }
    o->unkC = o->unk5 + o->unk8 * 8;
    return 2;
}
