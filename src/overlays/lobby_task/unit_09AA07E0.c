/* unit_09AA07E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA07E0_lobby_task.
 */
#include "unk_equip.h"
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

extern Unk089CC438 *D_089CC438;
extern Unk08A62C54 *D_08A62C54;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B0520C_lobby_task[];
extern u16 D_09B05210_lobby_task;
extern u16 D_09B05218_lobby_task;

extern s32 func_0885E718(Unk08A62C54 *, Unk089CC438_4C0 *);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);

void func_09AA07E0_lobby_task(Unk09B23698 *arg0) {
    Unk09B23698_6C *e = &arg0->unk10[arg0->unk40];
    Unk089CC438_4C0 *rec = &D_089CC438->unk4A0.unkA8[arg0->unk40];

    arg0->unk28 = 0;
    arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B0520C_lobby_task[1]);
    if (e->unk0 == 0) {
        arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05218_lobby_task);
    }
    if (func_0885E718(D_08A62C54, rec) != 0) {
        arg0->unk28 = 1;
        arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B05210_lobby_task);
    }
}
