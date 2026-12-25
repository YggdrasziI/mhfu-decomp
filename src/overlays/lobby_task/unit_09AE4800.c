/* unit_09AE4800: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE4800_lobby_task.
 */
#include "unk_box.h"
#include "unk_empty.h"
#include "unk_text.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern Unk08A62C50 *D_08A62C50;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern char D_09B0AE20_lobby_task[];
extern u16 D_09B04DD6_lobby_task;
extern u16 D_09B04DD8_lobby_task;

extern void func_088915B0(Unk08A631A8 *, s16, s16, s8, char *, ...);
extern char *func_08851528(Unk089CC438 *, u16);
extern s32 func_0885C33C(Unk08A62C50 *, u16);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AE49D0_lobby_task(Unk09B22D70_A888 *, s16, s16, s8, u16, s32);

typedef struct { u8 limit; u8 pad[23]; } Item;
extern Item D_0899D19B[];
#define TXT(id) func_09A7B790_lobby_task(D_09B22D70_lobby_task, id)

static inline s8 textColor(u16 count, u8 flag) {
    if (flag == 1) {
        return 5;
    }
    return count != 0xFFFF ? 0 : 10;
}

void func_09AE4800_lobby_task(Unk09B22D70_A888 *o, s16 x, s16 y, u16 count, u16 id, u8 flag) {
    s8 color;
    s32 n;
    s32 x2;

    if (id == 0xFFFF) {
        return;
    }
    color = textColor(count, flag);
    func_088915B0(D_08A631A8, x, y, color, D_09B0AE20_lobby_task, func_08851528(D_089CC438, id));
    if (id == 0) {
        return;
    }
    if (flag == 1) {
        color = 0;
    }
    n = func_0885C33C(D_08A62C50, id);
    switch (D_0899D19B[id].limit) {
    case 0xFF:
        func_088915B0(D_08A631A8, x + 0x70, y, color, D_09B0AE20_lobby_task, TXT(D_09B04DD6_lobby_task));
        break;
    default:
        x2 = x + 0x70;
        func_088915B0(D_08A631A8, x2, y, color, D_09B0AE20_lobby_task, TXT(D_09B04DD8_lobby_task));
        func_09AE49D0_lobby_task(o, (s16)x2 + 7, y, color, id, n);
        break;
    }
}
