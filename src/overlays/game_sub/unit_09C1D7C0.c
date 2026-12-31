/* unit_09C1D7C0: 0x09C1D7C0-0x09C1D978, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1D7C0_game_sub.
 */
#include "unk_village.h"
#include "unk_lobby.h"
#include "unk_ui.h"
#include "unk_types_game_sub.h"

/* unit_09C1D7C0: 0x09C1D7C0-0x09C1D978, overlay game_sub.ovl (ULES01213)
 * Bounds (hypothesis): one function, func_09C1D7C0_game_sub.
 */

/* func_09C1D7C0_game_sub: shows the name of the entry selected by +0x80 and
 * +0xD0 of a0 in D_09CCFA30_game_sub, then up to two qualifier texts built
 * from the bytes of that entry. */

typedef signed char s8;
typedef int s32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09CCFA30 D_09CCFA30_game_sub[];
extern u16 D_09B04FF8_lobby_task[];
extern u16 D_09B04F20_lobby_task[];
extern Unk09B22D70 *D_09B22D70_lobby_task;
extern Unk089CBBEC *D_089CBBEC;
extern char D_09CCFFD8_game_sub[];
extern char D_09CCFFE0_game_sub[];
extern char *func_09A7B790(Unk09B22D70 *, u16);
extern u8 func_088307BC(Unk089CBBEC *, char *);
extern u8 func_08830850(Unk089CBBEC *, char *);
extern int sprintf(char *, char *, ...);

void func_09C1D7C0_game_sub(Unk09CFB898 *a0)
{
    char *txt[2];
    char str[0x100];
    Unk09CCFA30_0 *r;
    s32 n;
    s32 k;

    r = &D_09CCFA30_game_sub[a0->unk80].unk0[a0->unkD0];
    n = 0;
    func_088307BC(D_089CBBEC, func_09A7B790(D_09B22D70_lobby_task, D_09B04FF8_lobby_task[r->unk4]));
    if (r->unk0 != 0) {
        k = r->unk0 + 3;
        if (r->unk1 < 0) {
            k += 7;
            if (r->unk0 != 3 && r->unk0 != 4) {
                k = 6;
            }
        }
        txt[n] = func_09A7B790(D_09B22D70_lobby_task, D_09B04F20_lobby_task[k]);
        n++;
    }
    if (r->unk2 != 0) {
        k = r->unk2 + 3;
        if (r->unk3 < 0) {
            k += 7;
            if (r->unk0 != 3 && r->unk0 != 4) {
                k = 6;
            }
        }
        txt[n] = func_09A7B790(D_09B22D70_lobby_task, D_09B04F20_lobby_task[k]);
        n++;
    }
    if (n > 0) {
        if (n == 1) {
            sprintf(str, D_09CCFFD8_game_sub, txt[0]);
        } else if (n == 2) {
            sprintf(str, D_09CCFFE0_game_sub, txt[0], txt[1]);
        }
        func_08830850(D_089CBBEC, str);
    }
}
