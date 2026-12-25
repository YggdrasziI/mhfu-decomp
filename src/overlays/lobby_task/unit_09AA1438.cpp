/* unit_09AA1438: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA1438_lobby_task.
 */
#include "unk_shop.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09B23690 *D_09B23690_lobby_task;

extern "C" {
extern void func_08850910(Unk089CC438 *);
extern void func_09A7D290_lobby_task(Unk09B23690 *);
}

/* Copies the six equipped records from +0x4C0 to +0x60. */
extern "C" void func_09AA1438_lobby_task(Unk09B23698 *arg0) {
    func_08850910(D_089CC438);
    D_089CC438->unk30[0].unk30[0] = D_089CC438->unk4A0.unk20[0];
    D_089CC438->unk30[0].unk30[1] = D_089CC438->unk4A0.unk20[1];
    D_089CC438->unk30[0].unk30[2] = D_089CC438->unk4A0.unk20[2];
    D_089CC438->unk30[0].unk30[3] = D_089CC438->unk4A0.unk20[3];
    D_089CC438->unk30[0].unk30[4] = D_089CC438->unk4A0.unk20[4];
    D_089CC438->unk30[0].unk30[5] = D_089CC438->unk4A0.unk20[5];
    func_09A7D290_lobby_task(D_09B23690_lobby_task);
}
