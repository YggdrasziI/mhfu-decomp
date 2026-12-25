/* unit_09A68AB8: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09A68AB8_lobby_task.
 */
#include "unk_lobby_parts.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 func_0884FB6C(Unk089CC438 *);
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern void func_09A7BA50_lobby_task(Unk09B22D70 *, s32);
extern Unk089CBBEC *D_089CBBEC;
extern s32 func_0881C2E4(Unk089CBBEC *, u8 *, u16, u8);

void func_09A68AB8_lobby_task(Unk09B22D70_DA88 *p) {
    u16 keys = func_0884FB6C(D_089CC438);

    if (keys & 0x2000) {
        p->unk1 = 0;
        p->unk2 = 0;
        func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 3);
    } else if (keys & 0x4000) {
        if (p->unk11 != p->unk9) {
            p->unk11 = p->unk9;
            p->unk0 = 2;
            p->unk1 = 0;
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 0);
        } else {
            func_09A7BA50_lobby_task(D_09B22D70_lobby_task, 7);
        }
    } else {
        func_0881C2E4(D_089CBBEC, (u8 *)&p->unk9, keys, 2);
    }
}
