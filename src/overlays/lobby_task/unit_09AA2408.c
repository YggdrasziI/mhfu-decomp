/* unit_09AA2408: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AA2408_lobby_task.
 */
#include "unk_shop.h"
#include "unk_lobby.h"
#include "unk_game.h"
#pragma optimize_for_size off

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;

extern Unk089CC438 *D_089CC438;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04EB0_lobby_task;
extern u16 D_09B04EB2_lobby_task;
extern u16 D_09B04EB4_lobby_task;
extern u16 D_09B04EB6_lobby_task;

extern void *memset(void *, int, unsigned int);
extern char *func_09A7B790_lobby_task(Unk09B22D70 *, u16);
extern void func_09AA16F8_lobby_task(Unk09B23698 *, u8);
extern void func_09AA2558_lobby_task(Unk09B23698 *);
extern s32 func_09AA29B8_lobby_task(Unk09B23698 *);

/* Rebuilds the list at +0x6C for the selected mode. */
void func_09AA2408_lobby_task(Unk09B23698 *arg0) {
    u8 type = 0;

    memset((char *)arg0 + 0x6C, 0, 0x4ED0);
    switch (arg0->unk24) {
    case 0:
        if (arg0->unk25 == 0) {
            arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB0_lobby_task);
        } else {
            arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB2_lobby_task);
        }
        func_09AA2558_lobby_task(arg0);
        type = D_089CC438->unk4A0.unk20[0].unk1;
        break;
    case 1:
        if (arg0->unk25 == 0) {
            arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB4_lobby_task);
        } else {
            arg0->unk8 = func_09A7B790_lobby_task(D_09B22D70_lobby_task, D_09B04EB6_lobby_task);
        }
        type = func_09AA29B8_lobby_task(arg0);
        break;
    }
    if (arg0->unk29 == 4) {
        arg0->unk40 = arg0->unk1C;
        arg0->unk3C = arg0->unk1C % 100;
        arg0->unk3A = arg0->unk1C / 100;
        arg0->unk32 = 0;
    }
    func_09AA16F8_lobby_task(arg0, type);
}
