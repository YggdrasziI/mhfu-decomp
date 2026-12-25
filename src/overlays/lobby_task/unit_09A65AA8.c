/* unit_09A65AA8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A65AA8_lobby_task.
 */
#include "unk_lobby_parts.h"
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
extern Unk08A62C50 *D_08A62C50;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23698 *D_09B23698_lobby_task;
extern u16 D_09B05C86_lobby_task;
extern u16 D_09B05C88_lobby_task;

extern void *memset(void *, int, unsigned int);
extern s32 func_08852DF8(Unk089CC438 *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern u16 *func_09A7FCD0_lobby_task(Unk09B23698 *);
extern char *func_08851528(Unk089CC438 *, u16);
extern s32 func_09A65CE8_lobby_task(Unk09B22D70_DAE0 *, u16);
extern s32 func_09A80100_lobby_task(Unk09B23698 *, s32);
extern u8 func_09A80130_lobby_task(Unk09B23698 *, s32);
extern u8 func_0885C5CC(Unk08A62C50 *, u16);
extern u8 func_09A65450_lobby_task(Unk09B22D70_DAE0 *, u32);
extern u8 func_09A65D40_lobby_task(Unk09B22D70_DAE0 *, u16, s8);

void func_09A65AA8_lobby_task(Unk09B22D70_DAE0 *o) {
    u16 *list;
    s32 i;
    s32 n;
    u16 id;
    Unk09B22D70_DAE0_160 *e;
    s32 pages;

    e = o->unk160;
    memset(e, 0, sizeof(o->unk160));
    if ((u8)func_08852DF8(D_089CC438) == 1) {
        o->unk18 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C86_lobby_task);
    } else {
        o->unk18 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05C88_lobby_task);
    }
    list = func_09A7FCD0_lobby_task(D_09B23698_lobby_task);
    n = 0;
    i = 0;
    do {
        id = *list;
        if (id == 0xFFFF) {
            break;
        }
        e->unk4 = func_08851528(D_089CC438, id);
        e->unkA = 0;
        e->unkC = id;
        e->unk0 = func_09A65CE8_lobby_task(o, id);
        if ((u8)func_09A80100_lobby_task(D_09B23698_lobby_task, id) == 1) {
            if (func_0885C5CC(D_08A62C50, id) == 0 && func_09A65450_lobby_task(o, e->unk0) == 1) {
                e->unk8 = 0;
            } else {
                e->unk8 = 1;
            }
        } else if ((u8)func_09A80130_lobby_task(D_09B23698_lobby_task, id) == 1) {
            if (func_0885C5CC(D_08A62C50, id) == 0 && func_09A65450_lobby_task(o, e->unk0) == 1) {
                e->unk8 = 0;
            } else {
                e->unk8 = 1;
            }
        } else if (func_09A65D40_lobby_task(o, id, 1) == 1) {
            e->unk8 = 0;
        } else {
            e->unk8 = 1;
        }
        i++;
        n++;
        e++;
        list++;
    } while (i < 0x4ED);
    o->unk10 = n;
    pages = n / 8;
    if (n % 8 != 0) {
        pages++;
    }
    o->unkA = pages;
}
