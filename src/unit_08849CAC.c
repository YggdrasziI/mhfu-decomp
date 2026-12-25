/* unit_08849CAC: 0x08849CAC-0x08849D7C (ULES01213)
 *
 * Bounds (hypothesis): 1 function between code still in assembly.
 */
#include "unk_task.h"
#include "unk_text.h"
#include "unk_ui.h"
#include "unk_game.h"

/* func_08849CAC: draws a box at D_0893B090, then a text line from
 * func_0885151C at an x computed by func_08853004. */

typedef int s32;
typedef short s16;
typedef unsigned int u32;
typedef unsigned char u8;
typedef unsigned short u16;

extern Unk09A44C5C *D_09A44C5C;
extern u16 D_089B5560;
extern u16 D_0893B090;
extern u16 D_0893B094;
extern u16 D_0893B09E;
extern u16 D_089AC588[];
extern Unk089CC438 *D_089CC438;
extern Unk08A631A8 *D_08A631A8;
extern char D_0893B650[];

extern char *func_09A63198(Unk09A44C5C *, u16);
extern void func_0882FC50(Unk089CBBEC *, u16 *, char *, s32);
extern char *func_0885151C(Unk089CC438 *, u16);
extern s16 func_08853004(Unk089CC438 *, char *, s16, s16);
extern void func_088920A8(Unk08A631A8 *, s16, s16, char *, ...);

void func_08849CAC(Unk089CBBEC *arg0) {
    char *s;
    s16 x;
    s32 h;

    func_0882FC50(arg0, &D_0893B090, func_09A63198(D_09A44C5C, D_089B5560), 0xFF);
    s = func_0885151C(D_089CC438, D_089AC588[arg0->unk537]);
    h = (u32)D_0893B094 >> 1;
    x = func_08853004(D_089CC438, s, D_0893B090 + h, 0xE);
    func_088920A8(D_08A631A8, x, D_0893B09E + 0x96, D_0893B650, s);
}
