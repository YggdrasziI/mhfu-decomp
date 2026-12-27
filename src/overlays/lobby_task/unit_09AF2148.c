/* unit_09AF2148: module lobby_task (ULES01213)
 * Bounds (hypothesis): one function, func_09AF2148_lobby_task.
 */
#include "unk_ui.h"
#include "unk_game.h"

/* Draws the detail window of the selected entry. */

typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;

typedef struct Ent {
    s32 price;
    s32 state;
    Unk089CC438_696FC rec;
} Ent;

typedef struct Menu {
    char pad0[3];
    u8 unk3;
    char pad4[2];
    s8 sel;
    char pad7[0x14 - 7];
    Ent ent[5];
} Menu;

extern Unk089CBBEC *D_089CBBEC;
extern Unk089CC438 *D_089CC438;

extern u8 func_0884FB38(Unk089CC438 *, s32);
extern void func_08833290(Unk089CBBEC *, u16, u16, Unk089CC438_696FC *, s32);
extern void func_0883D6D0(Unk089CBBEC *, u16, u16, Unk089CC438 *);

void func_09AF2148_lobby_task(Menu *arg0) {
    u16 p[2] = {0xF8, 0x18};
    Ent *e;

    e = &arg0->ent[arg0->sel];
    if (arg0->unk3 == 0 && func_0884FB38(D_089CC438, 0x5D) == 1) {
        func_08833290(D_089CBBEC, p[0], p[1], &e->rec, 1);
    } else {
        func_0883D6D0(D_089CBBEC, p[0], p[1], (Unk089CC438 *)&e->rec);
    }
}
