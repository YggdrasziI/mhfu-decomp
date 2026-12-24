/* unit_09AC1EC0: 0x09AC1EC0-0x09AC2020, overlay game_task.ovl (ULES01213)
 *
 * Bounds (hypothesis): one function, func_09AC1EC0_game_task.
 */
#include "unk_objects.h"
#include "unk_player.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef int s32;

extern Unk09A4F0C4 *D_09A4F0C4;

extern UnkObj_A *func_088DCEBC(Unk09A4F0C4 *, s32);
extern u8 *func_09AB7628_game_task(char *, u8 *, s32, s32);
extern u8 *func_09AB7758_game_task(char *, u8 *);
extern u8 *func_09AB8938_game_task(char *, u8 *, s32);

u8 *func_09AC1EC0_game_task(char *arg0, u8 *arg1) {
    u8 id;
    UnkObj_A *r;

    switch (*arg1++) {
    case 0:
        id = *arg1++;
        if (*(u16 *)(arg0 + 0x50A) == 0xB || *(u16 *)(arg0 + 0x50A) == 1) {
            if (*(u8 *)(arg0 + 0x511) != 0xFF) {
                r = func_088DCEBC(D_09A4F0C4, *(u8 *)(arg0 + 0x511) & 0xF);
                if (r != 0 && id == *(u8 *)&r->unk292) {
                    break;
                }
            }
        }
    loop:
        if (arg1[0] == 0x5A && arg1[1] == 1) goto found;
        if (arg1[0] == 0x5A && arg1[1] == 2) goto found;
        arg1 = func_09AB7628_game_task(arg0, arg1, 0x5A, 2);
        goto loop;
    found:
        arg1 = func_09AB7758_game_task(arg0, arg1);
        if (arg1[0] == 0x5A && arg1[1] == 2) {
            arg1 = func_09AB7758_game_task(arg0, arg1);
        }
        break;
    case 1:
        arg1 = func_09AB8938_game_task(arg0, arg1, 0x5A);
        break;
    case 2:
        break;
    }
    return arg1;
}
