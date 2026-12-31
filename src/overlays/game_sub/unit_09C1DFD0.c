/* unit_09C1DFD0: 0x09C1DFD0-0x09C1E210, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1DFD0_game_sub.
 */
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_game.h"
/* func_09C1DFD0_game_sub (overlay game_sub, ULES01213)
 *
 * For each of the 5 slots whose byte at D_089CC438 + 0x69942 + i is set,
 * formats one line (format D_09B04F44_lobby_task[1], a name from D_09B05300_lobby_task picked through
 * the 0x70-byte record of the slot's s8 index at arg0 + 0xDD + i, and a string
 * from D_089ACEEC) into a 0x80-byte buffer, then joins the n lines with the
 * format D_09CCFFD8..D_09CD0030_game_sub for n and passes the result to
 * func_08830850(D_089CBBEC, ...).
 * Speed setting; the three calls written inline as the arguments of the
 * format call (locals for them rotate the saved registers).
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
extern u16 D_089ACEEC[];
extern char D_09CCFFD8_game_sub[];
extern char D_09CCFFE0_game_sub[];
extern char D_09CD0010_game_sub[];
extern char D_09CD0020_game_sub[];
extern char D_09CD0030_game_sub[];

extern char *func_09A7B790(Unk09B22D70 *, u16);
extern char *func_0885151C(Unk089CC438 *, u16);
extern int sprintf(char *, char *, ...);
extern u8 func_08830850(Unk089CBBEC *, char *);

void func_09C1DFD0_game_sub(Unk09CFB898 *arg0)
{
    char out[0x280];
    char line[5][0x80];
    s32 n;
    s32 i;
    char (*p)[0x80];
    Unk089CC438_696F4 *rec;
    Unk089CC438 *g;

    rec = &D_089CC438->unk4A0.unk69254;
    n = 0;
    i = 0;
    p = line;
    do {
        g = D_089CC438;
        if (g->unk4A0.unk69254.unk24E[i] != 0) {
            sprintf(*p, func_09A7B790(D_09B22D70_lobby_task, D_09B04F44_lobby_task[1]), func_09A7B790(D_09B22D70_lobby_task, D_09B05300_lobby_task[rec->unk8[arg0->unkDD[i]].unk1]), func_0885151C((Unk089CC438 *)g, D_089ACEEC[rec->unk24E[i]]));
            p++;
            n++;
        }
        i++;
    } while (i < 5);
    if (n <= 0) return;
    switch (n) {
    case 1:
        sprintf(out, D_09CCFFD8_game_sub, line[0]);
        break;
    case 2:
        sprintf(out, D_09CCFFE0_game_sub, line[0], line[1]);
        break;
    case 3:
        sprintf(out, D_09CD0010_game_sub, line[0], line[1], line[2]);
        break;
    case 4:
        sprintf(out, D_09CD0020_game_sub, line[0], line[1], line[2], line[3]);
        break;
    case 5:
        sprintf(out, D_09CD0030_game_sub, line[0], line[1], line[2], line[3], line[4]);
        break;
    default:
        return;
    }
    func_08830850(D_089CBBEC, out);
}
