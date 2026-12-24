/* unit_09AE5050: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AE5050_lobby_task.
 */
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk089CC438 *D_089CC438;
extern s32 D_09B0ADB0_lobby_task[];

extern void func_09AE6AC0_lobby_task(char *);
extern void func_09AE7828_lobby_task(char *, s32);
extern s32 func_09AEA558_lobby_task(char *, s32);
extern void func_09AEA080_lobby_task(char *, s32, s32, s32, char *, s32);
extern void func_09AEA9F8_lobby_task(char *, s32, char *, s32, s32, s32, s32);

void func_09AE5050_lobby_task(char *o) {
    s32 flags = 0;
    s32 sel = -1;
    char *p = (char *)&D_089CC438->unk4A0.unk4334[*(u8 *)(o + 0x7F)];

    switch (*(u8 *)(o + 0x3A)) {
    case 0:
        flags |= 1;
        if (*(u16 *)p == 0xFFFF) {
            flags |= 4;
        }
        func_09AE7828_lobby_task(o, 1);
        break;
    case 1:
        sel = *(u8 *)(o + 0x80);
        p = o + 0xA2;
        flags |= 8;
        func_09AEA080_lobby_task(o, D_09B0ADB0_lobby_task[*(u8 *)(o + 0x80)], *(u16 *)(o + 0x82), func_09AEA558_lobby_task(o, D_09B0ADB0_lobby_task[sel]), p, 1);
        func_09AE7828_lobby_task(o, 1);
        break;
    case 2:
        sel = *(u8 *)(o + 0x80);
        p = o + 0xA2;
        flags |= 0xA;
        func_09AE7828_lobby_task(o, 0);
        func_09AEA080_lobby_task(o, D_09B0ADB0_lobby_task[*(u8 *)(o + 0x80)], *(u16 *)(o + 0x82), func_09AEA558_lobby_task(o, D_09B0ADB0_lobby_task[*(u8 *)(o + 0x80)]), p, 0);
        break;
    case 3:
        func_09AE6AC0_lobby_task(o);
        sel = *(u8 *)(o + 0x80);
        p = o + 0xA2;
        flags |= 0xA;
        func_09AEA080_lobby_task(o, D_09B0ADB0_lobby_task[*(u8 *)(o + 0x80)], *(u16 *)(o + 0x82), func_09AEA558_lobby_task(o, D_09B0ADB0_lobby_task[sel]), p, 0);
        break;
    case 4:
        func_09AE6AC0_lobby_task(o);
        break;
    case 6:
        func_09AE6AC0_lobby_task(o);
        break;
    case 5:
        break;
    }
    func_09AEA9F8_lobby_task(o, *(u8 *)(o + 0x54), p, *(u8 *)(o + 0x7F), sel, 0x14, flags);
}
