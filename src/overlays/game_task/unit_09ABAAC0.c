/* unit_09ABAAC0: overlay game_task.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09ABAAC0_game_task.
 */
#include "unk_objects.h"
#include "unk_monsters.h"
#include "unk_game.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef short s16;
typedef signed char s8;

extern Unk089CC438 *D_089CC438;
extern Unk09C121B0 *D_09C121B0_game_task;
#include "unk_records.h"

extern UnkRec1D0_A D_09BB89B0_game_task[];
extern u8 *func_09ABAA90_game_task(Unk09AC46B0 *);

void func_09ABAAC0_game_task(Unk09AC46B0 *p) {
    p->unk500 = 0;
    p->unk51C = 0;
    p->unk51E = 0;
    p->unk520 = 0;
    p->unk638 &= ~0x10;
    p->unk511 = 0xFF;
    switch (D_089CC438->unk6AF10) {
    case 0:
    case 1:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[0];
        break;
    case 2:
    case 16:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[1];
        break;
    case 3:
    case 17:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[2];
        break;
    case 4:
    case 18:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[3];
        break;
    case 5:
    case 19:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[4];
        break;
    case 6:
    case 20:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[5];
        break;
    case 7:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[6];
        break;
    case 8:
    case 23:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[7];
        break;
    case 9:
    case 10:
    case 13:
    case 22:
    case 24:
    case 25:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[8];
        break;
    case 11:
    case 21:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[9];
        break;
    case 12:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[10];
        break;
    case 14:
    case 15:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[11];
        break;
    case 26:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[12];
        break;
    case 27:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[13];
        break;
    case 28:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[14];
        break;
    case 29:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[15];
        break;
    case 30:
    case 31:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[16];
        break;
    default:
        p->unk4C8 = (Unk09AC46B0_4C8 *)D_09BB89B0_game_task[p->unk1E8].unk164[8];
        break;
    }
    p->unk4CC = func_09ABAA90_game_task(p);
    *(s8 *)&p->unk534 = -1;
    p->unk535 = -1;
    p->unk53B = -1;
    *(s8 *)&p->unk53A = -1;
    p->unk540 = 0xFFFF;
    p->unk53E = 0xFFFF;
    D_09C121B0_game_task->unk84 = 0;
    p->unk506 = 0;
    p->unk508 = 0;
    p->unk504 = 0;
    p->unk50A = 0;
    p->unk50C = 0;
    p->unk50E = 0;
}
