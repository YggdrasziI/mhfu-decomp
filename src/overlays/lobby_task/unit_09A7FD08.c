/* unit_09A7FD08: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A7FD08_lobby_task.
 */
#include "unk_shop.h"
#include "unk_empty.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef int s32;
typedef unsigned int u32;

typedef struct {
    s32 cost;          /* 0x00 */
    char pad04[8];
    u16 id;            /* 0x0C */
    u16 pad0E;
} Entry;

extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CC438 *D_089CC438;
extern Unk08A62C50 *D_08A62C50;
extern Unk089CBBEC *D_089CBBEC;
extern u8 D_0899D19B[][24];
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern u8 func_09A7B100_lobby_task(Unk09B22D70 *, s32);
extern void func_09A7B178_lobby_task(Unk09B22D70 *, s32);
extern s32 func_09A80100_lobby_task(char *, s32);
extern u8 func_09A80130_lobby_task(char *, s32);
extern void func_0884FBA4(Unk089CC438 *, s32);
extern void func_0885C5BC(Unk08A62C50 *, s32);
extern void func_0883D66C(Unk089CBBEC *, s32);
extern u16 func_0885ACA8(Unk08A62C50 *, s32, s16);
extern u16 func_08853ABC(Unk089CC438 *, s32, u16, u16);
extern s32 func_0885AFF8(Unk08A62C50 *, s16);
extern void func_088D893C(s32);

void func_09A7FD08_lobby_task(Unk09B23698 *o) {
    char *obj = (char *)o;
    s32 id = (*(Entry **)(obj + 0x10))[*(s32 *)(obj + 0x40)].id;

    func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 8);
    switch (*(s8 *)(obj + 0x24)) {
    case 0:
        func_0884FBA4(D_089CC438, -(*(s32 *)(obj + 0x44) * (*(Entry **)(obj + 0x10))[*(s32 *)(obj + 0x40)].cost));
        if ((u8)func_09A80100_lobby_task(obj, id) == 1) {
            func_0885C5BC(D_08A62C50, id);
            func_0883D66C(D_089CBBEC, id);
            func_09A7B100_lobby_task(D_09B22D70_lobby_task, 4);
        } else if ((u8)func_09A80130_lobby_task(obj, id) == 1) {
            func_0885C5BC(D_08A62C50, id);
            if ((id & 0xFFFF) == 0x33D) {
                func_09A7B178_lobby_task(D_09B22D70_lobby_task, 5);
            } else if ((id & 0xFFFF) == 0x33E) {
                func_09A7B178_lobby_task(D_09B22D70_lobby_task, 6);
            }
        } else {
            func_0885ACA8(D_08A62C50, id, *(s32 *)(obj + 0x44));
        }
        break;
    case 2:
        func_0884FBA4(D_089CC438, -(*(s32 *)(obj + 0x44) * (*(Entry **)(obj + 0x10))[*(s32 *)(obj + 0x40)].cost));
        func_08853ABC(D_089CC438, id, *(s32 *)(obj + 0x44), 0xFFFF);
        func_09A7B178_lobby_task(D_09B22D70_lobby_task, 0xA);
        break;
    case 1:
        func_0884FBA4(D_089CC438, *(s32 *)(obj + 0x44) * (*(Entry **)(obj + 0x10))[*(s32 *)(obj + 0x40)].cost);
        if (D_0899D19B[id & 0xFFFF][0] == 0xFF) {
            func_0885AFF8(D_08A62C50, *(s32 *)(obj + 0x40));
        } else {
            func_0885ACA8(D_08A62C50, id, -*(s32 *)(obj + 0x44));
        }
        break;
    }
    func_088D893C(*(s32 *)obj);
}
