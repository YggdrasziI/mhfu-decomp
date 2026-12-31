/* unit_09C1E368: 0x09C1E368-0x09C1E448, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1E368_game_sub.
 */
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_09C1E368_game_sub (overlay game_sub, ULES01213)
 *
 * Formats the text D_09B04F44_lobby_task[2] with two names of the 0x70-byte record arg1 at
 * D_089CC438 + 0x696F4 (D_09B05300_lobby_task indexed by its byte 9, D_09B04E08_lobby_task by its
 * s8 at 0xB) into a stack buffer and passes it to func_08830850(D_089CBBEC, ...).
 * The first parameter is not read.
 */

typedef signed char s8;
typedef unsigned char u8;
typedef int s32;
typedef unsigned short u16;

extern Unk089CC438 *D_089CC438;
extern Unk089CBBEC *D_089CBBEC;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern u16 D_09B04F44_lobby_task[];
extern u16 D_09B05300_lobby_task[];
extern u16 D_09B04E08_lobby_task[];

extern char *func_09A7B790(Unk09B22D70 *, u16);
extern int sprintf(char *, char *, ...);
extern u8 func_08830850(Unk089CBBEC *, char *);

void func_09C1E368_game_sub(Unk09CFB898 *arg0, u8 arg1)
{
    char buf[0x80];
    Unk089CC438_696F4 *rec;

    rec = &D_089CC438->unk4A0.unk69254;
    sprintf(buf, func_09A7B790(D_09B22D70_lobby_task, D_09B04F44_lobby_task[2]), func_09A7B790(D_09B22D70_lobby_task, D_09B05300_lobby_task[rec->unk8[arg1].unk1]), func_09A7B790(D_09B22D70_lobby_task, D_09B04E08_lobby_task[rec->unk8[arg1].unk3]));
    func_08830850(D_089CBBEC, buf);
}
