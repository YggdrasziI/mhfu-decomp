/* unit_09A612E0: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A612E0_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_shop.h"
#include "unk_task.h"
#include "unk_lobby.h"
#include "unk_objects.h"
#include "unk_game.h"

typedef int s32;
typedef short s16;
typedef unsigned short u16;
typedef unsigned char u8;

extern Unk089CC01C *D_089CC01C;
extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk09B23A98 *D_09B23A98_lobby_task;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern char *func_09ADC438_lobby_task(Unk09B23A98 *, u8);
extern u8 func_08865CB8(UnkObj_A *, s32, s32);
extern void func_0884D790(Unk089CC01C *, s16, s32);

static inline u8 flag(char *g, s32 mask) {
    return (*(s32 *)(g + 0x6ADF8) & mask) != 0;
}

s32 func_09A612E0_lobby_task(Unk09B22D70_12B10 *arg0) {
    char *npc;
    s32 id;
    u16 n;
    s32 i;

    if (D_09B22D70_lobby_task->unk1C == 1) {
        return 0;
    }
    arg0->unk9 = 0;
    arg0->unk40[0] = 0;
    arg0->unk40[1] = 1;
    id = 0xEB;
    n = 2;
    for (i = 2; i > 0; i--, id++) {
        if (func_0884FB38(D_089CC438, id) == 1) {
            *(u8 *)((char *)arg0 + n + 0x40) = id - 0xE9;
            n++;
        }
    }
    if (flag((char *)D_089CC438, 0x100) == 1) {
        (arg0->unk40)[n] = 4;
        n++;
    }
    if (flag((char *)D_089CC438, 0x80) == 1) {
        (arg0->unk40)[n] = 5;
        n++;
    }
    if (flag((char *)D_089CC438, 0x2000) == 1) {
        (arg0->unk40)[n] = 7;
        n++;
    }
    arg0->unkA = n;
    npc = func_09ADC438_lobby_task(D_09B23A98_lobby_task, 0x1D);
    if (npc != 0) {
        *(s16 *)(npc + 0x4F2) = 0;
        if (func_08865CB8((UnkObj_A *)npc, 0, 0x90) == 1) {
            arg0->unk12 = 8;
            arg0->unk2 = 1;
            return 1;
        }
    }
    arg0->unk2 = 0;
    arg0->unk3 = 0;
    func_0884D790(D_089CC01C, 0x10, 1);
    return 1;
}
