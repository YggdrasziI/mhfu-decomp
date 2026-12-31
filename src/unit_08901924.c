/* unit_08901924: 0x08901924-0x08901A60 (ULES01213)
 *
 * Bounds (hypothesis): 1 small function between code still in assembly.
 */
#include "unk_cards.h"
#include "unk_lobby.h"
#include "unk_game.h"

typedef signed char s8;
typedef unsigned short u16;
typedef int s32;

extern char D_089B9168;
extern char D_09B056D0_lobby_task;
extern char D_09B05A18_lobby_task;
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern int strcat(s8 *, char *);
extern char *func_09A7B790(Unk09B22D70 *, u16);

void func_08901924(Unk09A5242C *arg0, s8 *arg1, Unk089CC438_4A58_9A *arg2) {
    u16 temp_v1;

    if (arg2 != 0) {
        *arg1 = 0;
        temp_v1 = *(u16 *)arg2;
        if (temp_v1 != 0) {
            strcat(arg1, func_09A7B790(D_09B22D70_lobby_task, ((u16 *)&D_09B056D0_lobby_task)[temp_v1]));
        }
        if (arg2->unk2 != 0) {
            if (*(u16 *)arg2 != 0) {
                strcat(arg1, &D_089B9168);
            }
            strcat(arg1, func_09A7B790(D_09B22D70_lobby_task, ((u16 *)&D_09B05A18_lobby_task)[arg2->unk2]));
        }
        if (arg2->unk4 != 0) {
            if (arg2->unk2 != 0) {
                strcat(arg1, &D_089B9168);
            } else {
                if (*(u16 *)arg2 != 0) {
                    strcat(arg1, &D_089B9168);
                }
            }
            strcat(arg1, func_09A7B790(D_09B22D70_lobby_task, ((u16 *)&D_09B056D0_lobby_task)[arg2->unk4]));
        }
    }
}
